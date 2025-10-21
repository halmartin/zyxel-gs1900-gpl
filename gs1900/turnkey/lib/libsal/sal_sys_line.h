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
 * $Revision: 16374 $
 * $Date: 2011-03-21 15:43:28 +0800 (Mon, 21 Mar 2011) $
 *
 * Purpose : Definition of SYS user APIs and its data type
 *
 * Feature : SYS feature
 *
 */
#ifndef __SAL_SYS_LINE_H__
#define __SAL_SYS_LINE_H__

/*
 * Include Files
 */
#include <libsal/sal_aaa.h>

/*
 * Symbol Definition
 */
#define HTTP_PID_FILE               "/var/run/boa.pid"
#define HTTPS_PID_FILE              "/var/run/boa_https.pid"
#define SYS_CONSOLE_CLI_PID_FILE    "/var/run/consoleCli.pid"
#define SYS_LINEINFO_DIR            "/tmp/lineinfo"
#define ETC_INETD_CONFIG_FILE       "/etc/inetd.conf"

typedef struct sys_line_session_s
{
    int32  pid;
    uint32 time;
    char   user[SYS_USERNAME_LEN];
    char   host[SYS_HOSTNAME_LEN + 1];
} sys_line_session_t;

typedef struct sys_cliRetrySilent_s
{
    uint32 retryNum;
    uint32 silentTime;
} sys_cliRetrySilent_t;

typedef enum sys_line_cliType_e
{
    SYS_LINE_CLI_CONSOLE = 0,
    SYS_LINE_CLI_TELNET,
    SYS_LINE_CLI_SSH,
    SYS_LINE_CLI_END
} sys_line_cliType_t;

typedef struct sys_line_cli_s
{
#ifdef CONFIG_SYS_UI_CLI_CONSOLE_BAUDRATE
    uint32 consoleBaudrate;
#endif

#ifdef CONFIG_SYS_UI_CLI_SESSION_TIMEOUT
    /* Session Timeout */
    uint32 sessionTime; /* minutes */
#endif

#ifdef CONFIG_SYS_UI_CLI_PASSRETRY_SILENT
    sys_cliRetrySilent_t retrySilent;
#endif

    uint32 historyCnt;

    char   password[SYS_PASSWORD_LEN];
} sys_line_cli_t;

typedef enum sys_line_webType_e
{
    SYS_LINE_WEB_HTTP = 0,
    SYS_LINE_WEB_HTTPS,
    SYS_LINE_WEB_END
} sys_line_webType_t;

typedef struct sys_line_web_s
{
#ifdef CONFIG_SYS_UI_WEB_SESSION_TIMEOUT
    /* Session Timeout */
    uint32 sessionTime; /* minutes */
#endif
} sys_line_web_t;

typedef enum sys_conf_syncAction_e
{
    SYS_CONF_SYNC_STARTUP,
    SYS_CONF_SYNC_BACKUP,
    SYS_CONF_SYNC_MIRROR,
    SYS_CONF_SYNC_ALL,
    SYS_CONF_SYNC_END
} sys_conf_syncAction_t;

 /*
 * Data Declaration
 */
extern const sys_text_t text_access_type[];
extern const sys_text_t text_line_cli[];
extern const sys_text_t text_line_web[];

/*
 * Macro Definition
 */

 /*
 * Function Declaration
 */

/* Function Name:
 *      sal_sys_lineSession_set
 * Description:
 *      Set line session information
 * Input:
 *      type    - line access type
 *      session - session information
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_sys_lineSession_set(sys_access_type_t type, sys_line_session_t session);

/* Function Name:
 *      sal_sys_lineSession_get
 * Description:
 *      Get line session information
 * Input:
 *      type     - line access type
 *      idx      - info index
 *      pSession - pinter of session information
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_lineSession_get(sys_access_type_t type, uint32 idx, sys_line_session_t *pSession);

/* Function Name:
 *      sal_sys_lineSessionCnt_ret
 * Description:
 *      Return session counts of specific line type
 * Input:
 *      type    - line access type
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern uint32 sal_sys_lineSessionCnt_ret(sys_access_type_t type);

/* Function Name:
 *      sal_sys_lineSessionInfo_clear
 * Description:
 *      Clear line session information temp files
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_sys_lineSessionInfo_clear(void);

/* Function Name:
 *      sal_sys_cliHistory_count_set
 * Description:
 *      Set Cli history count
 * Input:
 *      count - max count of cli history
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_sys_cliHistory_count_set(sys_line_cliType_t type, uint32 count);

/* Function Name:
 *      sal_sys_cliHistory_count_get
 * Description:
 *      Get - Cli history count
 * Input:
 *      None
 * Output:
 *      pCount - max count of cli history
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_cliHistory_count_get(sys_line_cliType_t type, uint32 *pCount);

#ifdef CONFIG_SYS_UI_CLI_CONSOLE_BAUDRATE
/* Function Name:
 *      sal_sys_consoleBaudrate_set
 * Description:
 *      Set console baudrate
 * Input:
 *      baudrate - console baudrate
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_sys_consoleBaudrate_set(uint32 baudrate);

/* Function Name:
 *      sal_sys_consoleBaudrate_get
 * Description:
 *      Get console baudrate
 * Input:
 *      None
 * Output:
 *      pBaudrate - pointer of console baudrate
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_consoleBaudrate_get(uint32 *pBaudrate);

/* Function Name:
 *      sal_sys_bdinfoBaudrate_set
 * Description:
 *      Set baudrate information to bdinfo environment partition
 * Input:
 *      name  - SYSINFO variable name
 *      value - SYSINFO variable value
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_DEV_OPEN
 *      SYS_ERR_DEV_READ
 *      SYS_ERR_DEV_WRITE
 *      SYS_ERR_IOCTL
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_bdinfoBaudrate_set(uint32 baudrate);
#endif

#ifdef CONFIG_SYS_APP_TELNETD
/* Function Name:
 *      sal_sys_telnetdEnable_set
 * Description:
 *      Set telnet daemon enable/disable
 * Input:
 *      enable - enable/disable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *
 */
extern int32 sal_sys_telnetdEnable_set(sys_enable_t enable);

/* Function Name:
 *      sal_sys_telnetdEnable_get
 * Description:
 *      Get telnet daemon enable/disable
 * Input:
 *      None
 * Output:
 *      pEnable - telnet daemon enable/disable
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_telnetdEnable_get(sys_enable_t *pEnable);
#endif

#ifdef CONFIG_SYS_APP_HTTPD
/* Function Name:
 *      sal_sys_httpEnable_set
 * Description:
 *      Set http enable/disable
 * Input:
 *      enable - http enable/disable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_sys_httpEnable_set(sys_enable_t enable);

/* Function Name:
 *      sal_sys_httpEnable_get
 * Description:
 *      Get http enable/disable
 * Input:
 *      None
 * Output:
 *      pEnable - http enable/disable
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_httpEnable_get(sys_enable_t *pEnable);
#endif

#ifdef CONFIG_USER_BOA_WITH_SSL
/* Function Name:
 *      sal_sys_httpsEnable_set
 * Description:
 *      Set https enable/disable
 * Input:
 *      enable - https enable/disable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *
 */
extern int32 sal_sys_httpsEnable_set(sys_enable_t enable);

/* Function Name:
 *      sal_sys_httpsEnable_get
 * Description:
 *      Get https enable/disable
 * Input:
 *      None
 * Output:
 *      pEnable - https enable/disable
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_httpsEnable_get(sys_enable_t *pEnable);
#endif

/* Function Name:
 *      sal_sys_inetdConfig_set
 * Description:
 *      Create inetd configuration file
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
extern int32 sal_sys_inetdConfig_set(void);


/* Function Name:
 *      sal_inetd_restart
 * Description:
 *      restart the inetd service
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
extern int32 sal_inetd_restart(void);

#ifdef CONFIG_SYS_UI_CLI_SESSION_TIMEOUT
/* Function Name:
 *      sal_sys_cliSessionTimeout_set
 * Description:
 *      CLI session timeout
 * Input:
 *      timeout - CLI session timeout interval
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_sys_cliSessionTimeout_set(sys_line_cliType_t type, uint32 timeout);

/* Function Name:
 *      sal_sys_cliSessionTimeout_get
 * Description:
 *      CLI session timeout
 * Input:
 *      None
 * Output:
 *      pTimeout - CLI session timeout interval
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_cliSessionTimeout_get(sys_line_cliType_t type, uint32 *pTimeout);
#endif /* CONFIG_SYS_UI_CLI_SESSION_TIMEOUT */

#ifdef CONFIG_SYS_UI_WEB_SESSION_TIMEOUT
/* Function Name:
 *      sal_sys_webSessionTimeout_set
 * Description:
 *      WEB session timeout
 * Input:
 *      timeout - WEB session timeout interval
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_sys_webSessionTimeout_set(sys_line_webType_t type, uint32 timeout);

/* Function Name:
 *      sal_sys_webSessionTimeout_get
 * Description:
 *      WEB session timeout
 * Input:
 *      None
 * Output:
 *      pTimeout - WEB session timeout interval
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_webSessionTimeout_get(sys_line_webType_t type, uint32 *pTimeout);
#endif /* CONFIG_SYS_UI_WEB_SESSION_TIMEOUT */

#ifdef CONFIG_SYS_UI_CLI_PASSRETRY_SILENT
/* Function Name:
 *      sal_sys_cliRetrySilent_set
 * Description:
 *      Set CLI login password retry count and silent time
 * Input:
 *      retrySilent - login password retry count and silent time
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_sys_cliRetrySilent_set(sys_line_cliType_t type, sys_cliRetrySilent_t retrySilent);

/* Function Name:
 *      sal_sys_cliRetrySilent_get
 * Description:
 *      Get CLI login password retry count and silent time
 * Input:
 *      None
 * Output:
 *      pRetrySilent - login password retry count and silent time
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_cliRetrySilent_get(sys_line_cliType_t type, sys_cliRetrySilent_t *pRetrySilent);
#endif /* CONFIG_SYS_UI_CLI_PASSRETRY_SILENT */

#endif /* __SAL_SYS_LINE_H__ */

