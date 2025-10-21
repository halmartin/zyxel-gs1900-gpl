/* vi: set sw=4 ts=4: */
/*
 * Mini syslogd implementation for busybox
 *
 * Copyright (C) 1999-2003 by Erik Andersen <andersen@codepoet.org>
 *
 * Copyright (C) 2000 by Karl M. Hegbloom <karlheg@debian.org>
 *
 * "circular buffer" Copyright (C) 2001 by Gennady Feldman <gfeldman@gena01.com>
 *
 * Maintainer: Gennady Feldman <gfeldman@gena01.com> as of Mar 12, 2001
 *
 * This program is free software; you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation; either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the GNU
 * General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program; if not, write to the Free Software
 * Foundation, Inc., 59 Temple Place, Suite 330, Boston, MA 02111-1307 USA
 *
 */

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <errno.h>
#include <fcntl.h>
#include <netdb.h>
#include <paths.h>
#include <signal.h>
#include <stdarg.h>
#include <time.h>
#include <string.h>
#include <unistd.h>
#include <sys/ipc.h>
#include <sys/sem.h>
#include <sys/shm.h>
#include <sys/time.h>
#include <sys/types.h>
#include <sys/ioctl.h>
#include <sys/socket.h>
#include <sys/syslog.h>
#include <config/autoconf.h>
#include <net/if.h>
#include <netinet/in.h>
#include <semaphore.h>
#include <sys/param.h>

#include "busybox.h"
#include "syslogd.h"

#define MIN_ERRMSG_INTERVAL		300

#define SHM_KEY_CODE			'l'
#define SHM_KEY_PATH			"/var/run/syslogbuf"
#define MSG_QUEUE_SIZE			256

typedef struct {
	struct sockaddr_storage ssremote;		/* sockaddr representing hostname, port */
} remote_info_t;

/* udp socket for logging to remote host */
static int remote_socket = -1;
#ifdef CONFIG_FEATURE_IPV6
static int remote_socket6 = -1;
#endif

/* Global config handle */
static syslogd_config_t *syslogd_config;

typedef struct syslog_remote_msg_s
{
	time_t	time;		/* timestamp */
	int		pri;		/* priority */
	char	msg[1024];	/* message */
} syslog_remote_msg_t;

typedef struct syslog_remote_queue_s
{
	unsigned dead;
	unsigned head;
	unsigned tail;
	unsigned msgs;
	syslog_remote_msg_t queue[MSG_QUEUE_SIZE];
} syslog_remote_queue_t;

static int g_signal = 0;

static int g_shmid = -1;
static int g_semid = -1;
static syslog_remote_queue_t *g_remote_queue = NULL;

static inline int msg_remote_queue_empty(void)
{
	return g_remote_queue->msgs == 0;
}

static inline int msg_remote_queue_full(void)
{
	return g_remote_queue->msgs == MSG_QUEUE_SIZE;
}

static inline int msg_remote_queue_lock(void)
{
	static struct sembuf lock = { 0, -1, 0 };

	return semop(g_semid, &lock, SEM_UNDO);
}

static inline int msg_remote_queue_unlock(void)
{
	static struct sembuf unlock = { 0, 1, 0 };

	return semop(g_semid, &unlock, SEM_UNDO);
}

static int msg_remote_queue_add(syslog_remote_msg_t *msg)
{
	syslog_remote_msg_t *r = NULL;

	if (msg_remote_queue_full())
	{
		debug_printf("%s() - remote queue is full, return error\n", __FUNCTION__);
		return -1;
	}

	msg_remote_queue_lock();

	r = &g_remote_queue->queue[g_remote_queue->tail];

	memcpy(r, msg, sizeof(syslog_remote_msg_t));
	if (r->msg[0] != '\0')
	{
		g_remote_queue->tail++;
		g_remote_queue->tail %= MSG_QUEUE_SIZE;
		g_remote_queue->msgs++;
	}

	msg_remote_queue_unlock();

	return 0;
}

static int msg_remote_queue_del(syslog_remote_msg_t *msg)
{
	syslog_remote_msg_t *r = NULL;

	if (msg_remote_queue_empty())
	{
		debug_printf("%s() - remote queue is empty", __FUNCTION__);
		return 0;
	}

	msg_remote_queue_lock();

	r = &g_remote_queue->queue[g_remote_queue->head++];
	g_remote_queue->msgs--;

	memcpy(msg, r, sizeof(syslog_remote_msg_t));

	memset(r, 0, sizeof(syslog_remote_msg_t));

	g_remote_queue->head %= MSG_QUEUE_SIZE;

	msg_remote_queue_unlock();

	return 0;
}

static int msg_remote_queue_flush(unsigned num)
{
	int fd;
	int pri;
	unsigned n;
	unsigned ip;
	char times[64];
	struct tm *tm;
	char buf[1024];
	struct ifreq ifr;
	syslogd_remote_config_t *remote;
	syslog_remote_msg_t r;
	syslogd_target_t *target;
	FILE *fp = NULL;
	char hostname[64 + 1];

	/*
	 * IP (IPv4) addess
	 */
	ip = 0;
	memset(hostname, 0, sizeof(hostname));

	fp = fopen("/tmp/hostname", "r");
	if (fp != NULL)
    {
        fread(hostname, sizeof(hostname) - 1, 1, fp);
        fclose(fp);
    }

	if (0 == strlen(hostname))
	{
        fd = socket(PF_INET, SOCK_DGRAM, 0);

        if (fd >= 0)
        {
            strcpy(ifr.ifr_name, "eth0");

            if (ioctl(fd, SIOCGIFFLAGS, &ifr) >= 0)
            {
                if (ifr.ifr_flags & (IFF_UP | IFF_RUNNING))
                {
                    ifr.ifr_addr.sa_family = AF_INET;
                    if (ioctl(fd, SIOCGIFADDR, &ifr) == 0)
                        ip = htonl(((struct sockaddr_in *)&ifr.ifr_addr)->sin_addr.s_addr);
                }
            }

            close(fd);

            sprintf(hostname, "%d.%d.%d.%d",
                    (ip & 0xFF000000) >> 24, (ip & 0x00FF0000) >> 16,
                    (ip & 0x0000FF00) >> 8, ip & 0x000000FF);
        }
	}

	if (g_remote_queue->msgs)
	{
		/* sending arp for each target */
		for (target = syslogd_config->target; target; target = target->next)
		{
			if (SYSLOG_TARGET_REMOTE != target->target)
				continue;

			remote = (syslogd_remote_config_t *)target->priv;

			if (remote->host)
			{

			}
		}
	}

	n = num < g_remote_queue->msgs ? num : g_remote_queue->msgs;

	debug_printf("%s() - try flushing first %u msgs in queue\n", __FUNCTION__, n);

	while (n-- > 0)
	{
		if (msg_remote_queue_empty())
		{
			debug_printf("%s() - remote queue is empty", __FUNCTION);
			break;
		}

		memset(&r, 0, sizeof(syslog_remote_msg_t));

		msg_remote_queue_del(&r);

		if (r.msg[0] == '\0')
			continue;

		/* Time */
		tm = localtime(&r.time);
		strftime(times, 64, "%b %d %Y %T" , tm);

		for (target = syslogd_config->target; target; target = target->next)
		{
			if (SYSLOG_TARGET_REMOTE != target->target)
				continue;

			pri = r.pri;
			target->msgnum++;

			if (!((1 << LOG_PRI(pri)) & target->level))
			{
				debug_printf("skipping message at pri %d when target level is %d\n",
							 LOG_PRI(pri), target->level);
				continue;
			}

			debug_printf("Accepting message at pri %d when target level is %d\n",
			 			 LOG_PRI(pri), target->level);
			debug_printf("message: %s", msg);

			pri &= 0x7;
			pri |= ((syslogd_remote_config_t *)target->priv)->facility << 3;

			snprintf(buf, sizeof(buf), "<%u> %s %s %s", pri, times, hostname, r.msg);
			debug_printf("Logging to remote target = %s\n", buf);

			log_remote_message((syslogd_remote_config_t *)target->priv, buf);
		}

		/* FIXME: Delay for the first N messages lost while arp resolving.
		 * While the arp resolving, the first N messages would be lost.
		 */
		usleep(10000);
	}

	return 0;
}

static void msg_remote_sig_handler(int sig)
{
	g_signal = sig;
	g_remote_queue->dead = 1;
	debug_printf("%s() - signal: %u", __FUNCTION__, g_signal);
}

static int log_remote_thread(void)
{
	static time_t tt = 0;
	unsigned delay = syslogd_config->delay;
	time_t t;

	signal(SIGTERM, msg_remote_sig_handler);

	t = time(NULL);

	while (1)
	{
		tt = time(NULL);

		if (tt > t + delay ||
			g_signal || g_remote_queue->dead)
		{
			g_remote_queue->dead = 1;
			break;
		}

		usleep(2000000);
	}

	if (!msg_remote_queue_empty())
		msg_remote_queue_flush(MSG_QUEUE_SIZE);

	return 0;
}

int log_remote_add(int pri, const char *msg, time_t tt)
{
	key_t key;
	syslog_remote_msg_t r;

	if (!g_remote_queue)
	{
		if (!access(SHM_KEY_PATH, F_OK))
		{
			key = ftok(SHM_KEY_PATH, SHM_KEY_CODE);

			g_shmid = shmget(key, sizeof(syslog_remote_queue_t), 0666);
			g_semid = semget(key, 1, 0666);
		
			if (g_shmid >= 0 && g_semid >= 0)
				g_remote_queue = (syslog_remote_queue_t *)shmat(g_shmid, NULL, 0);
		}
	}

	if (!g_remote_queue)
		return -1;

	if (g_remote_queue->dead)
	{
		shmdt(g_remote_queue);
		g_remote_queue = NULL;
		return -1;
	}

	r.time = tt;
	r.pri = pri;
	strncpy(r.msg, msg, sizeof(r.msg));

	if (msg_remote_queue_full())
		msg_remote_queue_flush(1);

	msg_remote_queue_add(&r);

	return 0;
}

void log_remote_exit(void)
{
	/* remove shm */
	if (g_remote_queue)
	{
		debug_printf("%s() - detach shared memory\n", __FUNCTION__);
		g_remote_queue->dead = 1;
		shmdt(g_remote_queue);
		g_remote_queue = NULL;
	}
}

int log_remote_init(syslogd_config_t *config)
{
	int fd;
	pid_t pid;
	key_t key;

	if (!config->delay)
		return 0;

	syslogd_config = config;

	/*
	 * parent and child initialization
	 */
	/* create shared memory key */
	if (creat(SHM_KEY_PATH, 0666) < 0)
		bb_perror_msg_and_die("create remote shm file");

	key = ftok(SHM_KEY_PATH, SHM_KEY_CODE);

	/* create mutex for shared memory */
	if ((g_semid = semget(key, 1, 0666)) == -1)
	{
		g_semid = semget(key, 1, IPC_CREAT | 0666);

		if (g_semid < 0)
			bb_perror_msg_and_die("remote sem mutex");
	}

	/* create shared memory */
	if ((g_shmid = shmget(key, sizeof(syslog_remote_queue_t), 0666)) == -1)
	{
		g_shmid = shmget(key, sizeof(syslog_remote_queue_t), IPC_CREAT | 0666);

		if (g_shmid < 0)
		{
			semctl(g_semid, 1, IPC_RMID, NULL);
			bb_perror_msg_and_die("remote shmget");
		}

		g_remote_queue = (syslog_remote_queue_t *)shmat(g_shmid, NULL, 0);

		if ((char *)g_remote_queue == (char *)-1)
		{
			shmctl(g_shmid, IPC_RMID, NULL);
			semctl(g_semid, 1, IPC_RMID, NULL);
			bb_perror_msg_and_die("remote shmat");
		}

		g_remote_queue->head = 0;
		g_remote_queue->tail = 0;
		g_remote_queue->msgs = 0;

		memset(g_remote_queue->queue, MSG_QUEUE_SIZE, 0);
	}

	/* FIXME: thread, instead of process */
	pid = fork();

	/* fork error */
	if (pid < 0)
	{
		shmdt(g_remote_queue);
		shmctl(g_shmid, IPC_RMID, NULL);
		semctl(g_semid, 1, IPC_RMID, NULL);
		bb_perror_msg_and_die("remote child process");
	}

	/* parent initialization */
	if (pid > 0)
	{
		/* detatch the shm and attach it on adding */
		shmdt(g_remote_queue);
		g_remote_queue = NULL;

		return pid;
	}

	/* child initializaton */
	if (pid == 0)
	{
		setsid();

		chdir("/");

		if ((fd = open(_PATH_DEVNULL, O_RDWR, 0)) != -1)
		{
			dup2(fd, STDIN_FILENO);
			dup2(fd, STDOUT_FILENO);
			dup2(fd, STDERR_FILENO);

			if (fd > 2)
				close(fd);
		}

		/* worker */
		log_remote_thread();

		/* exit */
		debug_printf("remote - child exit\n");

		unlink(SHM_KEY_PATH);

		/* detach messages buffer */
		shmdt(g_remote_queue);

		/* remove shared memory and mutex */
		shmctl(g_shmid, IPC_RMID, NULL);
		semctl(g_semid, 1, IPC_RMID, NULL);

		exit(0);
	}

	return 0;
}

static __inline size_t sysdep_sa_len (const struct sockaddr_storage *ss)
{
	size_t size = 0;

	switch (ss->ss_family) {
	case AF_INET:
		size = sizeof(struct sockaddr_in);
		break;
	case AF_INET6:
		size = sizeof(struct sockaddr_in6);
		break;
	default:
		size = sizeof(struct sockaddr_in);
		break;
	}

	return size;
}

void init_remote_targets(syslogd_config_t *config)
{
}

void shutdown_remote_targets(syslogd_config_t *config)
{
}

void log_remote_message(syslogd_remote_config_t *remote, const char *msg)
{
	int sockfd = -1;
	remote_info_t *info;

	debug_printf("log_remote_message(remote=%p, msg=%s)", remote, msg);
	debug_printf("host=%s", remote->host);

	if (remote_socket == -1) {
		remote_socket = socket(AF_INET, SOCK_DGRAM, 0);
		if (remote_socket < 0) {
			bb_perror_msg("syslogd: cannot create socket");
		}
	}

#ifdef CONFIG_FEATURE_IPV6
	if (remote_socket6 == -1) {
		remote_socket6 = socket(AF_INET6, SOCK_DGRAM, 0);
		if (remote_socket6 < 0) {
			bb_perror_msg("syslogd: cannot create socket6");
		}
	}
#endif

	if (!remote->priv) {
		struct addrinfo req;
		struct addrinfo *res = NULL;
#ifdef CONFIG_FEATURE_IPV6
		struct sockaddr_in6 *sa_in6 = NULL;
#endif
		struct sockaddr_in *sa_in = NULL;

		if (remote->host) {
			debug_printf("Getting ip address for server: %s", remote->host);

			memset(&req, 0, sizeof req);

#ifdef CONFIG_FEATURE_IPV6
			req.ai_family = AF_UNSPEC;
#else
			req.ai_family = AF_INET;
#endif
			req.ai_socktype = SOCK_DGRAM;

			if (0 != getaddrinfo(remote->host, NULL, &req, &res))
				debug_printf("Got host result by getaddrinfo failed");
		}

		if (!res || !res->ai_addr) {
			if (res)
				freeaddrinfo(res);
			return;
		}

		debug_printf("Allocating priv");

		remote->priv = info = malloc(sizeof(*info));

		memset(&info->ssremote, 0, sizeof(info->ssremote));

		sa_in = (struct sockaddr_in *)&info->ssremote;
#ifdef CONFIG_FEATURE_IPV6
		sa_in6 = (struct sockaddr_in6 *)&info->ssremote;
#endif

		debug_printf("Creating socket");

		debug_printf("Setting up ssremote");

#ifdef CONFIG_FEATURE_IPV6
		if (res->ai_family == AF_INET6) {
			memcpy(sa_in6, res->ai_addr, res->ai_addrlen);
			sa_in6->sin6_port = htons(remote->port);
			sa_in6->sin6_family = res->ai_family;
		}
		else
#endif
		{
			memcpy(sa_in, res->ai_addr, res->ai_addrlen);
			sa_in->sin_port = htons(remote->port);
			sa_in->sin_family = AF_INET;
		}

		freeaddrinfo(res);
	}
	else {
		info = (remote_info_t *)remote->priv;
	}

#ifdef CONFIG_FEATURE_IPV6
	sockfd = (info->ssremote.ss_family == AF_INET) ? remote_socket : remote_socket6;
#else
	sockfd = remote_socket;
#endif

	for (;;) {
		if (-1 == sendto(sockfd, msg, strlen(msg), 0, (struct sockaddr *)&info->ssremote, sysdep_sa_len(&info->ssremote))) {
			time_t now;
			static time_t last_message_time = 0;

			debug_printf("sendto failed: %s (%d)", strerror(errno), errno);

			if (errno == EINTR) {
				continue;
			}

			/*
			 * Throttle these messages so that we don't get one after
			 * every message if the network is down
			 */
			now = time(0);
			if (now - last_message_time > MIN_ERRMSG_INTERVAL) {
				debug_printf("syslogd: cannot write to remote file handle on %s (%d)\n",
					remote->host, remote->port);

				debug_printf("host=%s", remote->host);
				debug_printf("port=%d", remote->port);

				syslog_local_message("syslogd: cannot write to remote file handle on %s (%d)\n",
					remote->host, remote->port);
				last_message_time = now;
			}
		}
		break;
	}
}
