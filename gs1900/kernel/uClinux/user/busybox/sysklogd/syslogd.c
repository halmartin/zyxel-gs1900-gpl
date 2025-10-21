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
#include <sys/socket.h>
#include <sys/types.h>
#include <sys/time.h>
#include <sys/un.h>
#include <sys/param.h>
#include <../../turnkey/config/autoconf.h>
#include <common/sys_log.h>

#include <net/if.h>
#include <netinet/in.h>
#include <sys/ioctl.h>

#include "busybox.h"
#include "syslogd.h"

/* SYSLOG_NAMES defined to pull some extra junk from syslog.h */
#define SYSLOG_NAMES
#include <sys/syslog.h>
#include <sys/uio.h>

#ifdef CONFIG_USER_FLATFSD_FLATFSD
	#define DEFAULT_CONFIG_FILE "/etc/syslogd.conf"
#else
	#define DEFAULT_CONFIG_FILE "/etc/syslogd.conf"
#endif

#define DEFAULT_PID_FILE SYS_LOG_DAEMON_PID_FILE

/* Path to the unix socket */
static char lfile[MAXPATHLEN];
static char system_name[64 + 1];

#define MAXLINE             1024	/* maximum line length */
#define SYS_LOG_JUNK_MSG    "dont remove"
#define SYS_LOG_SYSTEM_NAME "<UPDATE-SYSNAME>"             /* VSZA-309, don't change it. */

/* Global config handle */
static syslogd_config_t *syslogd_config;
static int reload_config = 0;
static int got_quit = 0;
static int load_config(syslogd_config_t *config, int argc, char *argv[]);

extern int log_remote_add(int pri, const char *msg, time_t tt);
extern int log_remote_init(syslogd_config_t *config);
extern void log_remote_exit(void);

void log_message_time(int pri, const char *msg, time_t tt)
{
	char buf[1024];
	char times[64];
	struct tm *tm;
	syslogd_target_t *target;
#ifdef CONFIG_FEATURE_REMOTE_LOG
	int remote = TRUE;
	int fd;
	unsigned int ip = 0;
	char ipstr[16];
	struct ifreq ifr;
#endif

	/* get time */
	tm = localtime(&tt);
	strftime(times, 64, "%b %d %Y %T" , tm);

#ifdef CONFIG_FEATURE_REMOTE_LOG
	if (log_remote_add(pri, msg, tt) == 0)
		remote = FALSE;

	if (remote)
	{
		/* get IP */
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
		}	

		sprintf(ipstr, "%d.%d.%d.%d",
				(ip & 0xFF000000) >> 24, (ip & 0x00FF0000) >> 16,
				(ip & 0x0000FF00) >> 8, ip & 0x000000FF);
	}
#endif

	debug_printf("About to send message to all targets. res=%s, iso_time=%s msg=%s", res, iso_time, msg);

	/* PENGUIN: logging message into global buffer */

	for (target = syslogd_config->target; target; target = target->next)
	{
		target->msgnum++;

		if (!((1 << LOG_PRI(pri)) & target->level))
		{
			debug_printf("skipping message at pri %d when target level is %d\n", LOG_PRI(pri), target->level);
			continue;
		}

		debug_printf("Accepting message at pri %d when target level is %d\n", LOG_PRI(pri), target->level);

		debug_printf("message: %s", msg);

		switch (target->target) {
			case SYSLOG_TARGET_LOCAL:
			case SYSLOG_TARGET_LOCAL_FLASH:
				snprintf(buf, sizeof(buf), "%u;%s;%s\n", LOG_PRI(pri), times, msg);
				debug_printf("Logging to local ram target %s\n", buf);
				log_local_message((syslogd_local_config_t *)target->priv, buf);
				break;

			case SYSLOG_TARGET_LOCAL_CONSOLE:
				snprintf(buf, sizeof(buf), "*%s: %s\n", times, msg);
				debug_printf("Logging to local ram target %s\n", buf);
				log_local_message((syslogd_local_config_t *)target->priv, buf);
				break;
#ifdef CONFIG_FEATURE_REMOTE_LOG
			case SYSLOG_TARGET_REMOTE:
				if (remote)
				{
					pri &= 0x7;
					pri |= ((syslogd_remote_config_t *)target->priv)->facility << 3;
					if (strlen(system_name))
					    snprintf(buf, sizeof(buf), "<%u> %s %s %s", pri, times, system_name, msg);
					else
					    snprintf(buf, sizeof(buf), "<%u> %s %s %s", pri, times, ipstr, msg);
					debug_printf("Logging to remote target = %s\n", buf);
					log_remote_message((syslogd_remote_config_t *)target->priv, buf);
				}
				break;
#endif
#ifdef CONFIG_USER_SMTP_SMTPCLIENT
			case SYSLOG_TARGET_EMAIL:
				debug_printf("Logging to email target");
				log_email_message((syslogd_email_config_t *)target->priv, buf);
				break;
#endif
			default:
				debug_printf("Skipping unknown target");
				break;
		}
	}

	debug_printf("done message");
}

int syslog_name_to_pri(const char *name)
{
	CODE *c_pri;

	for (c_pri = prioritynames; c_pri->c_name; c_pri++) {
		if (strcmp(c_pri->c_name, name) == 0) {
			return c_pri->c_val;
		}
	}

	return -1;
}

/* Format should include trailing newline */
void syslog_local_message(const char *format, ...)
{
	char buf[256];

	va_list args;
	va_start(args, format);

	debug_printf("syslog_local_message: format=%s, syslogd_config=%p, local=%p", format, syslogd_config, &syslogd_config->local);

	vsnprintf(buf, sizeof(buf) - 1, format, args);

	debug_printf("syslog_local_message: done vsnprintf()");

	log_local_message(syslogd_config->local, buf);
	va_end(args);
}

/* RTK modification - sync system time with timezone and daylight saving */
static int rtk_systime_get(time_t *pTime)
{
    static FILE *fp = NULL;
    time_t timep;

    time(pTime);

    fp = fopen(LOG_SYSTIME_FILE, "r+");

    if (fp != NULL)
    {
        if (1 == fread(&timep, sizeof(time_t), 1, fp))
            *pTime = timep;

        fclose(fp);
    }

    return 0;
}

static void rtk_sysname_get(void)
{
    FILE *fp = NULL;

    memset(system_name, 0, sizeof(system_name));

    fp = fopen("/tmp/hostname", "r");

    if (fp != NULL)
    {
        fread(system_name, sizeof(system_name) - 1, 1, fp);
        fclose(fp);
    }
}

void syslog_message(int pri, char *msg)
{
	struct timeval tv;
	char  timestamp[8];
	time_t epoch_time;
	char *tmp = NULL;
	time_t timep;

	/* Count messages repeats */
	//static int repeats = 0;
	//static int old_pri = 0;
	//static char old_msg[MAXLINE + 1];

/*
	gettimeofday(&tv,NULL);

	if (strlen(msg) < 16 || msg[3] != ' ' || msg[6] != ' ' ||
			msg[9] != ':' || msg[12] != ':' || msg[15] != ' ') {
		timestamp = ctime(&(tv.tv_sec)) + 4;
		timestamp[15] = '\0';
	} else {
		timestamp = msg;
		timestamp[15] = '\0';
		msg += 16;
	}
*/
	/* Our system only use user(1) and kernel(0) two types facility.
		Discard any syslog message from other service.*/
	if((pri >> 3) > 1)
		return;

	gettimeofday(&tv,NULL);
	time(&epoch_time);
	sprintf(timestamp, "%d", epoch_time);

#if 0
	/* remove the timestamp present in the msg but make sure it has 'kernel:'
	 * or 'syslog:' tag
	 */
	if (NULL != strstr(msg, "kernel:"))
	{
		msg = strstr(msg, ":"); /* "Jan  1 00:00:14 xxxxxxxxxx" */
		msg = strstr(msg + 1, ":"); /* "00:14 xxxxxxxxxx" */
		msg = msg + 4;
	}

	if (NULL != strstr(msg, "syslog:"))
	{
		msg = strstr(msg, ":"); /* "Jan  1 00:00:14 xxxxxxxxxx" */
		msg = strstr(msg + 1, ":"); /* "00:14 xxxxxxxxxx" */
		msg = msg + 4;
	}

	/* Now, is this a duplicate? */
    if (!syslogd_config->repeat && pri == old_pri && strcmp(msg, old_msg) == 0) {
		/* Yes, so remember it but don't log it */
		repeats++;
		return;
	} else {
		/* No */
		if (repeats) {
			/* Not a repeat, but we previously had repeats, so output a message */
			snprintf(old_msg, sizeof(old_msg), "last message repeated %d time(s)", repeats);
			logOneMessage(old_pri, old_msg, timestamp, &tv);
			repeats = 0;
		}

		/* Remember the previous message */
		old_pri = pri;
		strncpy(old_msg, msg, sizeof(old_msg));
		old_msg[MAXLINE] = 0;
	}

#else
	tmp = strstr(msg, "kernel:");
	if (NULL != tmp)
	{
		msg = tmp + strlen("kernel: ");
		pri = LOG_PRI(pri);
	}

	tmp = strstr(msg, "syslog:");
	if (NULL != tmp)
		msg = tmp + strlen("syslog: ");
#endif

	/* skip junk */
	if (strcmp(msg, SYS_LOG_JUNK_MSG) == 0)
		return;

	/* VSZA-309, check system name update */
	if (strncmp(msg, SYS_LOG_SYSTEM_NAME, strlen(SYS_LOG_SYSTEM_NAME)) == 0)
	{
	    rtk_sysname_get();
	    return;
	}

	debug_printf("About to logOneMessage: pri=%d, msg=%s", pri, msg);

	/* Log this message */
	rtk_systime_get(&timep);
	log_message_time(pri, msg, timep);
}

static void quit_signal(int sig)
{
	syslog_message(LOG_SYSLOG | LOG_INFO, "syslogd: System log daemon exiting.");
	unlink(lfile);
#ifdef CONFIG_FEATURE_IPC_SYSLOG
	ipcsyslog_cleanup();
#endif

	got_quit = 1;
}

static void reload_signal(int sig)
{
	//syslog_message(LOG_SYSLOG | LOG_INFO, "syslogd: Reloading configuration...");
	debug_printf("syslogd: Reloading configuration...");

	reload_config = 1;

	signal(SIGHUP, reload_signal);
}

/* This must be a #define, since when CONFIG_DEBUG and BUFFERS_GO_IN_BSS are
 * enabled, we otherwise get a "storage size isn't constant error. */
static int serveConnection (char* tmpbuf, int n_read)
{
	int	pri_set = 0;
	char  *p = tmpbuf;

	/* SOCK_DGRAM messages do not have the terminating NUL,  add it */
	if (n_read > 0)
		tmpbuf[n_read] = '\0';

	while (p < tmpbuf + n_read) {

		int		   pri = (LOG_USER | LOG_NOTICE);
		char		  line[ MAXLINE + 1 ];
		char		 *q = line;

		while (q < &line[ sizeof (line) - 1 ]) {
			if (!pri_set && *p == '<') {
			/* Parse the magic priority number. */
				pri = 0;
				p++;
				while (isdigit(*p)) {
					pri = 10 * pri + (*p - '0');
					p++;
				}
				if (pri & ~(LOG_FACMASK | LOG_PRIMASK)){
					pri = (LOG_USER | LOG_NOTICE);
				}
				pri_set = 1;
			} else if (*p == '\0') {
				pri_set = 0;
				*q = *p++;
				break;
			} else if (*p == '\n') {
				*q++ = ' ';
			} else if (iscntrl(*p) && (*p < 0177)) {
				*q++ = '^';
				*q++ = *p ^ 0100;
			} else {
				*q++ = *p;
			}
			p++;
		}
		*q = '\0';
		p++;
		/* Now log it */
		if (q > line)
			syslog_message (pri, line);
	}
	return n_read;
}

static void doSyslogd(int argc, char *argv[]) __attribute__ ((noreturn));
static void doSyslogd(int argc, char *argv[])
{
	struct sockaddr_un sunx;
	socklen_t addrLength;

	int sock_fd;
	fd_set fds;

    log_remote_init(syslogd_config);

    memset(system_name, 0, sizeof(system_name));

	/* Set up signal handlers. */
	signal(SIGINT, quit_signal);
	signal(SIGTERM, quit_signal);
	signal(SIGQUIT, quit_signal);
	signal(SIGHUP, reload_signal);
	signal(SIGCHLD, SIG_IGN);
#ifdef SIGCLD
	signal(SIGCLD, SIG_IGN);
#endif

	debug_printf("init local");
	init_local_targets(syslogd_config);
#ifdef CONFIG_FEATURE_REMOTE_LOG
	debug_printf("init remote");
	init_remote_targets(syslogd_config);
#endif
#ifdef CONFIG_USER_SMTP_SMTPCLIENT
	debug_printf("init email");
	init_email_targets(syslogd_config);
#endif

	/* Create the syslog file so realpath() can work. */
	if (realpath(_PATH_LOG, lfile) != NULL) {
		unlink(lfile);
	}

	debug_printf("done realpath");

	memset(&sunx, 0, sizeof(sunx));
	sunx.sun_family = AF_UNIX;
	strncpy(sunx.sun_path, lfile, sizeof(sunx.sun_path));
	if ((sock_fd = socket(AF_UNIX, SOCK_DGRAM, 0)) < 0) {
		log_remote_exit();
		bb_perror_msg_and_die("Couldn't get file descriptor for socket "
						   _PATH_LOG);
	}

	debug_printf("created socket");

	addrLength = sizeof(sunx.sun_family) + strlen(sunx.sun_path);
	if (bind(sock_fd, (struct sockaddr *) &sunx, addrLength) < 0) {
		log_remote_exit();
		bb_perror_msg_and_die("Could not connect to socket " _PATH_LOG);
	}

	debug_printf("did bind");

	if (chmod(lfile, 0666) < 0) {
		log_remote_exit();
		bb_perror_msg_and_die("Could not set permission on " _PATH_LOG);
	}
#ifdef CONFIG_FEATURE_IPC_SYSLOG
	if (syslogd_config->local->circular_logging) {
		ipcsyslog_init();
		debug_printf("created circular log");
	}
#endif

	debug_printf("about to log startup message");

	//syslog_message(LOG_SYSLOG | LOG_INFO, "syslogd started: " BB_BANNER);

	while (!got_quit) {
		debug_printf("wait for message");

		FD_ZERO(&fds);
		FD_SET(sock_fd, &fds);

		if (reload_config) {
			char *p;

			shutdown_local_targets(syslogd_config);
#ifdef CONFIG_FEATURE_REMOTE_LOG
			shutdown_remote_targets(syslogd_config);
#endif
#ifdef CONFIG_USER_SMTP_SMTPCLIENT
			shutdown_email_targets(syslogd_config);
#endif
			syslogd_discard_config(syslogd_config);
			load_config(syslogd_config, argc, argv);
			/*
			 * Get hostname again.
			 */
			gethostname(syslogd_config->local_hostname, sizeof(syslogd_config->local_hostname));
			if ((p = strchr(syslogd_config->local_hostname, '.'))) {
				*p = '\0';
			}

			/* remote buffer */
			log_remote_exit();
			log_remote_init(syslogd_config);

			reload_config = 0;
			//syslog_message(LOG_SYSLOG | LOG_INFO, "syslogd: configuration reloaded");
			debug_printf("syslogd: configuration reloaded");
		}

		if (select(sock_fd + 1, &fds, NULL, NULL, 0) < 0) {
			if (errno == EINTR) {
				/* alarm may have happened. */
				continue;
			}
		    log_remote_exit();
			bb_perror_msg_and_die("select error");
		}

		if (FD_ISSET(sock_fd, &fds)) {
			int i;

			RESERVE_CONFIG_BUFFER(tmpbuf, MAXLINE + 1);

			memset(tmpbuf, '\0', MAXLINE + 1);
			if ((i = recv(sock_fd, tmpbuf, MAXLINE, 0)) > 0) {
				serveConnection(tmpbuf, i);
			} else {
				bb_perror_msg_and_die("UNIX socket error");
			}
			RELEASE_CONFIG_BUFFER(tmpbuf);
		}				/* FD_ISSET() */
	}					/* for main loop */

	log_remote_exit();
}

static int load_config(syslogd_config_t *config, int argc, char *argv[])
{
	int doFork = TRUE;
	int opt;

	debug_printf("Loading config from %s to initialise", DEFAULT_CONFIG_FILE);

	/* Load the default config file */
	syslogd_load_config(DEFAULT_CONFIG_FILE, config);

	debug_printf("Loaded from default config file, parsing args");

	/* do normal option parsing */
	while ((opt = getopt(argc, argv, "f:m:nO:s:b:R:D:LC::")) > 0) {

		debug_printf("opt=%c optarg=%s", opt, optarg);

		switch (opt) {
		case 'm':
			config->local->markinterval = atoi(optarg) * 60;
			break;
		case 'n':
			doFork = FALSE;
			break;
		case 'f':
			/* Note: All previous command line settings will be lost */
			debug_printf("loading config from %s", optarg);
			syslogd_discard_config(config);
			syslogd_load_config(optarg, config);
			break;
		case 'O':
			config->local->logfile = strdup(optarg);
			break;
#ifdef CONFIG_FEATURE_ROTATE_LOGFILE
		case 's':
			config->local->maxsize = atoi(optarg);
			break;
		case 'b':
			config->local->numfiles = atoi(optarg);
			if( config->local->numfiles > 99 ) config->local->numfiles = 99;
			break;
#endif
#ifdef CONFIG_FEATURE_REMOTE_LOG
		case 'R':
			{
				char *p;

				syslogd_target_t *target;
				syslogd_remote_config_t *remote;

				target = malloc(sizeof(syslogd_target_t) + sizeof(syslogd_remote_config_t));
				remote = (syslogd_remote_config_t *)(target + sizeof(syslogd_target_t));

				memset(remote, 0, sizeof(syslogd_remote_config_t));

				target->target = SYSLOG_TARGET_REMOTE;
				target->level = 0;/*1 << LOG_DEBUG;*/
				target->msgnum = 0;
				target->priv = remote;
				remote->port = 514;

				target->next = config->target;
			    config->target = target;

				remote->host = bb_xstrdup(optarg);
				if ((p = strchr(remote->host, ':'))) {
					remote->port = atoi(p + 1);
					*p = '\0';
				}
			}
			break;
		case 'D':
			config->delay = atoi(optarg);
			break;
#endif
#ifdef CONFIG_FEATURE_IPC_SYSLOG
		case 'C':
			if (optarg) {
				int buf_size = atoi(optarg);
				if (buf_size >= 4) {
					//shm_size = buf_size * 1024;
				}
			}
			syslogd_config->local->circular_logging = TRUE;
			break;
#endif
		default:
			bb_show_usage();
		}
	}

	return doFork;
}

extern int syslogd_main(int argc, char **argv)
{
#ifdef CONFIG_SYS_SYSLOG
	int doFork;
	char *p;


	syslogd_config_t config;

	doFork = load_config(&config, argc, argv);

	/* And create a global to reference it */
	syslogd_config = &config;

	/* Store away localhost's name before the fork */
	gethostname(syslogd_config->local_hostname, sizeof(syslogd_config->local_hostname));
	if ((p = strchr(syslogd_config->local_hostname, '.'))) {
		*p = '\0';
	}

	umask(0);

	debug_printf("doFork=%d", doFork);

	if (doFork == TRUE) {
#if defined(__uClinux__)
		vfork_daemon_rexec(0, 1, argc, argv, "-n");
#else /* __uClinux__ */
		if(daemon(0, 1) < 0)
			bb_perror_msg_and_die("daemon");
#endif /* __uClinux__ */
	}

	syslogd_write_pid(DEFAULT_PID_FILE);
	doSyslogd(argc, argv);
#endif
	return EXIT_SUCCESS;
}

#ifdef DEBUG_TO_FILE
void debug_printf(const char *format, ...)
{
	static FILE *fh;

	va_list args;
	va_start(args, format);

	if (!fh) {
		fh = fopen("/tmp/syslogd.out", "a");
		fprintf(fh, "--------------------------------\n");
	}
	vfprintf(fh, format, args);
	va_end(args);
	fputc('\n', fh);
	fflush(fh);
}
#endif

/*
Local Variables
c-file-style: "linux"
c-basic-offset: 4
tab-width: 4
End:
*/
