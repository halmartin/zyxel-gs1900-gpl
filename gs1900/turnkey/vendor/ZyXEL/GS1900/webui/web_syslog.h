/*
 * Copyright (C) 2010 Realtek Semiconductor Corp.
 * All Rights Reserved.
 *
 * This program is the proprietary software of Realtek Semiconductor
 * Corporation and/or its licensors, and only be used, duplicated,
 * modified or distributed under the authorized license from Realtek.
 *
 * ANY USE OF THE SOFTWARE OTHER THAN AS AUTHORIZED UNDER
 * THIS LICENSE OR COPYRIGHT LAW IS PROHIBITED.
 *
 * $Revision: 10918 $
 * $Date: 2010-07-14 11:22:34 +0800 (Wed, 14 Jul 2010) $
 *
 * Purpose : Syslog Web Page
 *
 * Feature : Syslog Web Page
 *
 */
#ifndef _WEB_LOG_H_
#define _WEB_LOG_H_

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
typedef enum web_syslog_cmd_e
{
    WEB_LOG_SETTING_GET = (WEB_MOD_SYSLOG * WEB_CORE_MODCMD_TOTAL),
    WEB_LOG_SETTING_POST,
    WEB_LOG_LOCAL_GET,
    WEB_LOG_LOCAL_POST,
    WEB_LOG_LOCAL_ADD_GET,
    WEB_LOG_LOCAL_EDIT_GET,
    WEB_LOG_REMOTE_GET,
    WEB_LOG_REMOTE_POST,
    WEB_LOG_REMOTE_ADD_GET,
    WEB_LOG_REMOTE_EDIT_GET,
    WEB_LOG_STATUS_POST,
    WEB_LOG_DELETE_POST,
    WEB_LOG_VIEW_GET,
    WEB_LOG_VIEW_EDIT,
    WEB_LOG_PAGE_GET,
    WEB_LOG_FILTER_POST,
    WEB_LOG_REFRESH_POST,
    WEB_LOG_FILE_DEL,
    WEB_LOG_END,
}web_syslog_cmd_t;

#define LOGGING_SERVICE     "LOGGING_SERVICE"

#define LOCAL_TARGET        "LOCAL_TARGET"
#define LOCAL_SEVERITY      "LOCAL_SEVERITY"

#define REMOTE_IP           "REMOTE_IP"
#define REMOTE_PORT         "REMOTE_PORT"
#define REMOTE_SEVERITY     "REMOTE_SEVERITY"
#define REMOTE_FACILITY     "REMOTE_FACILITY"

#define TARGET              "TARGET"
#define STATUS              "STATUS"

#define VIEW_TARGET         "VIEW_TARGET"
#define VIEW_SEVERITY       "VIEW_SEVERITY"
#define VIEW_CATEGORY       "VIEW_CATEGORY"

#define VIEW_TARGET_URL     "VIEW_TARGET_URL"
#define VIEW_SEVERITY_URL   "VIEW_SEVERITY_URL"
#define VIEW_CATEGORY_URL   "VIEW_CATEGORY_URL"

#define LOG_COUNT           "LOG_COUNT"
#define LOG_PAGE            "LOG_PAGE"
#define LOG_PER_PAGE        100


/*
 * Data Declaration
 */
extern WEB_FUNCTION_WRAPPER_T syslogWrapper;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
extern int32 web_log_setting_get(void);
extern int32 web_log_setting_post(void);
extern int32 web_log_local_get(void);
extern int32 web_log_local_post(void);
extern int32 web_log_local_add_get(void);
extern int32 web_log_local_edit_get(void);
extern int32 web_log_remote_get(void);
extern int32 web_log_remote_post(void);
extern int32 web_log_remote_edit_get(void);
extern int32 web_log_remote_add_get(void);
extern int32 web_log_status_post(void);
extern int32 web_log_delete_post(void);
extern int32 web_log_view_get(void);
extern int32 web_log_page_get(void);
extern int32 web_log_filter_post(void);
extern int32 web_log_file_del(void);
extern int32 web_log_refresh_post(void);
#endif
