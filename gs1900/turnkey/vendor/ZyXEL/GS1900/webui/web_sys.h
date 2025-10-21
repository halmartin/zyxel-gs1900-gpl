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
 * $Revision: 16314 $
 * $Date: 2011-03-16 19:52:18 +0800 (Wed, 16 Mar 2011) $
 *
 * Purpose : System Web Page
 *
 * Feature : System Web Page
 *
 */
#ifndef _WEB_SYS_H_
#define _WEB_SYS_H_

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
typedef enum web_sys_cmd_e
{
    WEB_SYS_INFO_GET = (WEB_MOD_SYS * WEB_CORE_MODCMD_TOTAL),
    WEB_SYS_INFO_POST,
    WEB_SYS_MONITOR_INFO_GET,
    WEB_SYS_MONITOR_IPV4_GET,
    WEB_SYS_IPV4_GET,
    WEB_SYS_IPV4_POST,
    WEB_SYS_IPV6_GET,
    WEB_SYS_MONITOR_IPV6_GET,
    WEB_SYS_IPV6_POST,
    WEB_SYS_ENABLE_PASSWD_GET,
    WEB_SYS_ENABLE_PASSWD_EDIT,
    WEB_SYS_ENABLE_PASSWD_POST,
    WEB_SYS_ENABLE_PASSWDDEL_POST,
    WEB_SYS_LOCALUSER_GET,
    WEB_SYS_LOCALUSER_EDIT,
    WEB_SYS_LOCALUSER_POST,
    WEB_SYS_LOCALUSERDEL_POST,
    WEB_SYS_MONITOR_LOCALUSER_GET,
    WEB_SYS_PING_GET,
    WEB_SYS_PING_POST,
    WEB_SYS_PING6_GET,
    WEB_SYS_PING6_POST,
    WEB_SYS_TRACE_ROUTE_GET,
    WEB_SYS_TRACE_ROUTE_POST,
    WEB_SYS_ACCESS_CONSOLE_GET,
    WEB_SYS_ACCESS_CONSOLE_POST,
    WEB_SYS_ACCESS_TELNET_GET,
    WEB_SYS_ACCESS_TELNET_POST,
    WEB_SYS_ACCESS_TELNET_DISCONN_POST,
    WEB_SYS_ACCESS_SSH_GET,
    WEB_SYS_ACCESS_SSH_POST,
    WEB_SYS_ACCESS_SSH_DISCONN_POST,
    WEB_SYS_ACCESS_HTTP_GET,
    WEB_SYS_ACCESS_HTTP_POST,
    WEB_SYS_ACCESS_HTTPS_GET,
    WEB_SYS_ACCESS_HTTPS_POST,
    WEB_SYS_ACCESS_TELNET_GET,
    WEB_SYS_ACCESS_TELNET_POST,
    WEB_SYS_ACCESS_SSH_GET,
    WEB_SYS_ACCESS_SSH_POST,
    WEB_SYS_MONITOR_HTTP_GET,
    WEB_SYS_MONITOR_HTTPS_GET,
    WEB_SYS_MULTI_LANG_GET,
    WEB_SYS_MULTI_LANG_POST,
    WEB_SYS_PASSWD_STRENGTH_GET,
    WEB_SYS_PASSWD_STRENGTH_POST,
    WEB_SYS_TIME_GET,
    WEB_SYS_TIME_POST,
    WEB_SYS_TIME_SNTP_GET,
    WEB_SYS_TIME_SNTP_POST,
#ifdef CONFIG_SYS_TASK_SCHED
    WEB_SYS_TIMERANGE_GET,
    WEB_SYS_TIMERANGE_PAGE_GET,
    WEB_SYS_TIMERANGE_EDIT_GET,
    WEB_SYS_TIMERANGE_EDIT_POST,
    WEB_SYS_TIMERANGE_ABSOLUTE_EDIT_GET,
    WEB_SYS_TIMERANGE_ABSOLUTE_EDIT_POST,
    WEB_SYS_TIMERANGE_PERIODIC_EDIT_GET,
    WEB_SYS_TIMERANGE_PERIODIC_ADD_GET,
    WEB_SYS_TIMERANGE_PERIODIC_ADD_POST,
    WEB_SYS_TIMERANGE_DEL_POST,
    WEB_SYS_TIMERANGE_PERIODIC_DEL_POST,
#endif
    WEB_SYS_END,
}web_sys_cmd_t;

#define WEB_SYS_PING_TEST_TMP_FILE      "/tmp/pingtest_tmp"
#define WEB_SYS_TRACE_ROUTE_TMP_FILE    "/tmp/traceroute_tmp"

typedef struct timezone_s
{
    char    text[64];
    int32   difftime;
} timezone_t;

/*
 * Data Declaration
 */
extern WEB_FUNCTION_WRAPPER_T sysWrapper;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      web_sys_info_get
 * Description:
 *      Show system information
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_sys_info_get(void);

/* Function Name:
 *      web_sys_info_post
 * Description:
 *      Setup system information
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_info_post(void);


/*
 * Function Declaration
 */
/* Function Name:
 *      web_sys_monitor_info_get
 * Description:
 *      Show system information
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_sys_monitor_info_get(void);

/*
 * Function Declaration
 */
/* Function Name:
 *      web_sys_monitor_ipv4_get
 * Description:
 *      Show ipv4 information
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_sys_monitor_ipv4_get(void);

/* Function Name:
 *      web_sys_ipv4_get
 * Description:
 *      Show IP setting page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_sys_ipv4_get(void);

/* Function Name:
 *      web_sys_ipv4_post
 * Description:
 *      Setup IP address settings
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_ipv4_post(void);

/*
 * Function Declaration
 */
/* Function Name:
 *      web_sys_monitor_ipv6_get
 * Description:
 *      Show ipv6 information
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_sys_monitor_ipv6_get(void);

/* Function Name:
 *      web_sys_ipv6_get
 * Description:
 *      Show IP v6 setting page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_sys_ipv6_get(void);

/* Function Name:
 *      web_sys_ipv6_post
 * Description:
 *      Setup IP v6 address settings
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_ipv6_post(void);

/* Function Name:
 *      web_sys_ping6_get
 * Description:
 *      Show ping6 page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_sys_ping6_get(void);

/* Function Name:
 *      web_sys_ping6_post
 * Description:
 *      Setup ping6 settings
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_ping6_post(void);

/* Function Name:
 *      web_sys_trace_route_get
 * Description:
 *      Show trace route page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_sys_trace_route_get(void);

/* Function Name:
 *      web_sys_trace_route_post
 * Description:
 *      Setup trace route
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_trace_route_post(void);

/* Function Name:
 *      web_sys_ping_get
 * Description:
 *      Show ping page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_sys_ping_get(void);

/* Function Name:
 *      web_sys_ping_post
 * Description:
 *      Setup ping settings
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_ping_post(void);

/* Function Name:
 *      web_sys_enablePasswd_get
 * Description:
 *      Show local enable password web page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_enablePasswd_get(void);


/* Function Name:
 *      web_sys_enablePasswd_edit
 * Description:
 *      Edit local enable password web page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_enablePasswd_edit(void);

/* Function Name:
 *      web_sys_enablePasswd_post
 * Description:
 *      Set Enable Password
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_enablePasswd_post(void);

/* Function Name:
 *      web_sys_enablePasswdDel_post
 * Description:
 *      Delete enable password
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_enablePasswdDel_post(void);

/* Function Name:
 *      web_sys_localUser_get
 * Description:
 *      Show local user web page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_localUser_get(void);

/* Function Name:
 *      web_monitor_sys_localUser_get
 * Description:
 *      Show local user web page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_monitor_localUser_get(void);

/* Function Name:
 *      web_sys_localUser_edit
 * Description:
 *      Edit local user web page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_localUser_edit(void);

/* Function Name:
 *      web_sys_localUser_post
 * Description:
 *      Add local user
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_localUser_post(void);

/* Function Name:
 *      web_sys_localUserDel_post
 * Description:
 *      Delete local user
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_localUserDel_post(void);

/* Function Name:
 *      web_sys_accessConsole_get
 * Description:
 *      Show access console web page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_accessConsole_get(void);

/* Function Name:
 *      web_sys_accessConsole_post
 * Description:
 *      Setup access console settings
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_accessConsole_post(void);

/* Function Name:
 *      web_sys_accessTelnet_get
 * Description:
 *      Show access telnet web page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_accessTelnet_get(void);

/* Function Name:
 *      web_sys_accessTelnet_post
 * Description:
 *      Setup access telnet settings
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_accessTelnet_post(void);

/* Function Name:
 *      web_sys_accessTelnetDisconn_post
 * Description:
 *      Disconnect all telnet sessions
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_accessTelnetDisconn_post(void);

/* Function Name:
 *      web_sys_accessSsh_get
 * Description:
 *      Show access ssh web page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_accessSsh_get(void);

/* Function Name:
 *      web_sys_accessSsh_post
 * Description:
 *      Setup access ssh settings
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_accessSsh_post(void);

/* Function Name:
 *      web_sys_accessSshDisconn_post
 * Description:
 *      Disconnect all SSH sessions
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_accessSshDisconn_post(void);

/* Function Name:
 *      web_sys_accessHttp_get
 * Description:
 *      Show access http web page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_accessHttp_get(void);

/* Function Name:
 *      web_sys_monitor_accessHttp_get
 * Description:
 *      Monitor access http web page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_monitor_accessHttp_get(void);

/* Function Name:
 *      web_sys_accessHttp_post
 * Description:
 *      Setup access http settings
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_accessHttp_post(void);

/* Function Name:
 *      web_sys_accessHttps_get
 * Description:
 *      Show access https web page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_accessHttps_get(void);

/* Function Name:
 *      web_aaa_accessHttps_post
 * Description:
 *      Setup access https settings
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_accessHttps_post(void);

/* Function Name:
 *      web_sys_monitor_accessHttps_get
 * Description:
 *      Monitor access https web page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_monitor_accessHttps_get(void);

/* Function Name:
 *      web_sys_multiLang_get
 * Description:
 *      Show system web multiple language
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_multiLang_get(void);

/* Function Name:
 *      web_sys_multiLang_post
 * Description:
 *      Setup system web multiple language
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_multiLang_post(void);

/* Function Name:
 *      web_sys_passwdStrength_get
 * Description:
 *      Show password strength web page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_sys_passwdStrength_get(void);

/* Function Name:
 *      web_sys_passwdStrength_post
 * Description:
 *      Setup password strength
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_passwdStrength_post(void);

/* Function Name:
 *      web_sys_time_get
 * Description:
 *      Show time settings
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_time_get(void);

/* Function Name:
 *      web_sys_time_post
 * Description:
 *      Setup sys time settings
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_time_post(void);

/* Function Name:
 *      web_sys_sntp_get
 * Description:
 *      Show sntp settings
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_sntp_get(void);

/* Function Name:
 *      web_sys_sntp_post
 * Description:
 *      Setup sntp settings
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 web_sys_sntp_post(void);

#ifdef CONFIG_SYS_TASK_SCHED
extern int32 web_sys_timeRange_get(void);
extern int32 web_sys_timeRange_page_get(void);
extern int32 web_sys_timeRange_edit_get(void);
extern int32 web_sys_timeRange_edit_post(void);
extern int32 web_sys_timeRange_del_post(void);
extern int32 web_sys_timeRange_periodic_del_post(void);

extern int32 web_sys_periodicRange_get(void);
extern int32 web_sys_periodicRange_page_get(void);
extern int32 web_sys_timeRange_absolute_edit_get(void);
extern int32 web_sys_timeRange_absolute_edit_post(void);
extern int32 web_sys_timeRange_periodic_edit_get(void);
extern int32 web_sys_timeRange_periodic_add_get(void);
extern int32 web_sys_timeRange_periodic_add_post(void);
extern int32 web_sys_periodicRange_del_post(void);
#endif
#endif /* _WEB_SYS_H_ */
