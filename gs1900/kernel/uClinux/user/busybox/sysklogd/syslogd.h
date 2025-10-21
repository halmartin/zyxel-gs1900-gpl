#ifndef _SYSLOGD_H
#define _SYSLOGD_H

#include "syslogd_config.h"

/*#define DEBUG_TO_FILE*/
/*#define DEBUG_TO_STDERR*/

#define __LOG_FILE          "/var/log/ram.log"
#define __LOG_FILE_FLASH    "/var/log/flash.log"

#define LOG_SYSTIME_FILE    "/tmp/currentTime"

#ifdef DEBUG_TO_FILE
	void debug_printf(const char *format, ...) __attribute__ ((format (printf, 1, 2)));
#elif defined DEBUG_TO_STDERR
	#define debug_printf(FMT...) fprintf(stderr, FMT), fputc('\n', stderr)
#else
	#define debug_printf(FMT...)
#endif

extern void shutdown_local_targets(syslogd_config_t *config);
extern void init_local_targets(syslogd_config_t *config);
extern void log_local_message(syslogd_local_config_t *local, const char *msg);

extern void init_remote_targets(syslogd_config_t *config);
extern void shutdown_remote_targets(syslogd_config_t *config);
extern void log_remote_message(syslogd_remote_config_t *remote, const char *msg);

extern void init_email_targets(syslogd_config_t *config);
extern void shutdown_email_targets(syslogd_config_t *config);
extern void log_email_message(syslogd_email_config_t *email, const char *msg);

extern void syslog_local_message(const char *format, ...)
			__attribute__ ((format (printf, 1, 2)));
extern void syslog_message(int pri, char *msg);
extern int syslog_name_to_pri(const char *name);

#endif
