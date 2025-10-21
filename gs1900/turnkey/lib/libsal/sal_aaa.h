/*
 * Copyright (C) 2009 Realtek Semiconductor Corp.
 * All Rights Reserved.
 *
 * This program is the proprietary software of Realtek Semiconductor
 * Corporation and/or its licensors, and only be used, duplicated,
 * modified or distributed under the authorized license from Realtek.
 *
 * ANY USE OF THE SOFTWARE OTHER THAN AS AUTHORIZED UNDER
 * THIS LICENSE OR COPYRIGHT LAW IS PROHIBITED.
 *
 * $Revision: 15392 $
 * $Date: 2011-01-17 10:23:20 +0800 (Mon, 17 Jan 2011) $
 *
 * Purpose : SAL AAA (Authentication, Authorization, Accounting)
 *
 * Feature : SAL AAA (Authentication, Authorization, Accounting)
 *
 */
#ifndef __SAL_AAA_H__
#define __SAL_AAA_H__

/*
 * Include Files
 */
#include <libsal/sal_type.h>
#ifdef CONFIG_SYS_LIB_TACPLUS
#include <libtacplus/libtacplus.h>
#endif
#ifdef CONFIG_SYS_LIB_RADIUS
#include <libradius/radlib.h>
#endif

/*
 * Symbol Definition
 */
#define SYS_AAA_TACPLUS_TTY_PORT            "tty10"
#define SYS_AAA_AUTH_METHOD_STR_NONE        "none"
#define SYS_AAA_AUTH_METHOD_STR_LOCAL       "local"
#define SYS_AAA_AUTH_METHOD_STR_ENABLE      "enable"
#define SYS_AAA_AUTH_METHOD_STR_TACPLUS     "tacacs+"
#define SYS_AAA_AUTH_METHOD_STR_RADIUS      "radius"
#define SYS_AAA_DFLT_AUTHEN_LOGIN_LIST      "default"
#define SYS_AAA_DFLT_AUTHEN_ENABLE_LIST     "default"
#define SYS_AAA_DFLT_AUTHOR_EXEC_LIST       "default"
#define SYS_AAA_DFLT_AUTHOR_CMDS_LIST       "default"
#define SYS_AAA_DFLT_ACC_EXEC_LIST          "default"
#define SYS_AAA_DFLT_ACCT_SYS_LIST          "default"

#define SYS_AAA_ACC_METHOD_STR_TACPLUS          "tacacs+"
#define SYS_AAA_ACC_METHOD_STR_RADIUS           "radius"
#define SYS_AAA_DFLT_ACC_LIST                   "default"
#define SYS_AAA_ACC_RECORDTYPE_STARTSTOP_STR    "start-stop"
#define SYS_AAA_ACC_RECORDTYPE_STOPONLY_STR     "stop-only"
#define SYS_AAA_ACC_RECORDTYPE_NONE_STR         "none"
#define SYS_AAA_ACC_METHOD_STR_NONE             "none"

#define SYS_AAA_TACPLUS_SRV_DFLT_PORT       49
#define SYS_AAA_TACPLUS_SRV_DFLT_TIMEOUT    5
#define SYS_AAA_TACPLUS_SRV_DFLT_PRIO       1
#define SYS_AAA_TACPLUS_SRV_PRIO_AUTO_SEL	(-1)

#define SYS_AAA_ACCTEXEC_FILE_PREFIX            "/var/aaa/acctexec_"
#define SYS_AAA_ACCTEXEC_DISCCAUSE_FILE_PREFIX  "/var/aaa/acctexec_dc_"
#define SYS_AAA_ACCTEXEC_FORCE_STOP_FLAG        "/var/aaa/acctexec_force_stop"
#define SYS_AAA_ACCTEXEC_STAT_DIR               "/var/aaa/acctstat"
#define SYS_AAA_ACCTEXEC_STAT_FILE_PREFIX       "exec_"

#define SYS_AAA_ACCTCMDS_FILE_PREFIX            "/var/aaa/acctcmd_"

#define AAA_MIDDLE_STR_LENGTH               16
#define AAA_LITTLE_STR_LENGTH               8

typedef enum sys_aaa_type_e
{
    SYS_AAA_TYPE_AUTHEN = 0,
    SYS_AAA_TYPE_AUTHOR,
    SYS_AAA_TYPE_ACCUNT,
    SYS_AAA_TYPE_END
} sys_aaa_type_t;

typedef enum sys_auth_type_e
{
    SYS_AUTH_TYPE_EMPTY = 0,
    SYS_AUTH_TYPE_NONE,
    SYS_AUTH_TYPE_LOCAL,
    SYS_AUTH_TYPE_LINE,
    SYS_AUTH_TYPE_ENABLE,
    SYS_AUTH_TYPE_RADIUS,
    SYS_AUTH_TYPE_TACPLUS,
    SYS_AUTH_TYPE_END
} sys_auth_type_t;


typedef enum sys_access_type_e
{
    SYS_ACCESS_CLI_CONSOLE = 0,
    SYS_ACCESS_CLI_TELNET,
    SYS_ACCESS_CLI_SSH,
    SYS_ACCESS_WEB_HTTP,
    SYS_ACCESS_WEB_HTTPS,
    SYS_ACCESS_END
} sys_access_type_t;

typedef enum sys_authList_type_e
{
    SYS_AUTHLIST_TYPE_NONE = 0,
    SYS_AUTHLIST_TYPE_AUTHEN_LOGIN,
    SYS_AUTHLIST_TYPE_AUTHEN_ENABLE,
    SYS_AUTHLIST_TYPE_AUTHOR_EXEC,
    SYS_AUTHLIST_TYPE_AUTHOR_COMMANDS,
    SYS_AUTHLIST_TYPE_END
} sys_authList_type_t;

typedef struct sys_aaa_authList_s
{
    char                name[SYS_AAA_AUTHLIST_NAME_LEN];
    sys_auth_type_t     typePrio[SYS_AAA_AUTHTYPE_PRIO_MAX];
    sys_authList_type_t authListType;
} sys_aaa_authList_t;

typedef struct sys_aaa_tacplus_s
{
    char srvHost[SYS_HOSTNAME_LEN + 1];
    uint32 srvPort;
    int32  priority;
    char   key[SYS_AAA_KEY_LEN];
    uint32 timeout;
    uint32 singleConnection;

    uint8  keyUseDft;
    uint8  timeoutUseDft;
} sys_aaa_tacplus_t;

typedef struct sys_aaa_radius_s
{
    uint32 srvIp;
    uint32 srvPort;
    int32  priority;
    char   key[SYS_AAA_KEY_LEN];
} sys_aaa_radius_t;

typedef enum sys_acctList_type_e
{
    SYS_ACCTLIST_TYPE_NONE = 0,
    SYS_ACCTLIST_TYPE_EXEC,
    SYS_ACCTLIST_TYPE_CMD,
    SYS_ACCTLIST_TYPE_SYSTEM,
    //SYS_ACCTLIST_TYPE_CONNNECTION,
    //SYS_ACCTLIST_TYPE_NETWORK,
    //SYS_ACCTLIST_TYPE_DOT1X,
    SYS_ACCTLIST_TYPE_END
} sys_acctList_type_t;

typedef enum sys_acctMethod_type_e
{
    SYS_ACCT_TYPE_NONE = 0,
    SYS_ACCT_TYPE_RADIUS,
    SYS_ACCT_TYPE_TACPLUS,
    SYS_ACCT_TYPE_END
} sys_acctMethod_type_t;

typedef enum sys_acctRecord_type_e
{
    SYS_ACCT_RECORD_NONE = 0,
    SYS_ACCT_RECORD_START_STOP,
    SYS_ACCT_RECORD_STOP_ONLY,
    SYS_ACCT_RECORD_END
} sys_acctRecord_type_t;

typedef enum sys_acctRecord_act_e
{
    SYS_ACCT_RECORD_ACT_START = 0,
    SYS_ACCT_RECORD_ACT_STOP,
    SYS_ACCT_RECORD_ACT_UPDATE,
    SYS_ACCT_RECORD_ACT_DROP,
    SYS_ACCT_RECORD_ACT_END
} sys_acctRecord_act_t;

typedef enum sys_acct_service_e
{
    SYS_ACCT_SERVICE_NONE = 0,
    SYS_ACCT_SERVICE_NETWORK = 0,
    SYS_ACCT_SERVICE_EXEC,
    SYS_ACCT_SERVICE_CMD,
    SYS_ACCT_SERVICE_CONNECTION,
    SYS_ACCT_SERVICE_RESOURCE,
    SYS_ACCT_SERVICE_END
} sys_acct_service_t;

typedef struct sys_aaa_acct_conn_s
{
    sys_enable_t enable;
    int32        task_id;
    char         *method;
} sys_aaa_acct_conn_t;


typedef struct sys_aaa_acctUpdate_s
{
    sys_enable_t enable;
    int32        update_time;
} sys_aaa_acctUpdate_t;


typedef struct sys_aaa_acctList_s
{
    char                  name[SYS_AAA_ACCLIST_NAME_LEN];
    sys_acctRecord_type_t typeRecord;
    sys_acctMethod_type_t typeMethodPrio[SYS_AAA_ACCTYPE_PRIO_MAX];
    sys_acctList_type_t   acctListType;
    uint8                 priv; // For commands accounting
} sys_aaa_acctList_t;

typedef struct sys_aaa_acctInfo_s
{
    uint32 task_id;
    uint8  accessType;
    uint32 elapsed_time;
    uint8  recordAct;
    uint8  priv;
    char   *userName;
    char   *host;
    char   *cmd;
    uint8  discCause;
    uint8  event;
    uint8  reason;
    uint8  rlReason;
} sys_aaa_acctInfo_t;

typedef enum sys_aaa_acctInfo_discCause_e
{
    SYS_ACCTINFO_DISCCAUSE_NONE = 0,
    SYS_ACCTINFO_DISCCAUSE_USER_REQUEST,
    SYS_ACCTINFO_DISCCAUSE_LOST_CARRIER,
    SYS_ACCTINFO_DISCCAUSE_LOST_SERVICE,
    SYS_ACCTINFO_DISCCAUSE_IDLE_TIMEOUT,
    SYS_ACCTINFO_DISCCAUSE_SESSION_TIMEOUT,
    SYS_ACCTINFO_DISCCAUSE_ADMIN_RESET,
    SYS_ACCTINFO_DISCCAUSE_ADMIN_REBOOT,
    SYS_ACCTINFO_DISCCAUSE_PORT_ERROR,
    SYS_ACCTINFO_DISCCAUSE_NAS_ERROR,
    SYS_ACCTINFO_DISCCAUSE_NAS_REQUEST,
    SYS_ACCTINFO_DISCCAUSE_NAS_REBOOT,
    SYS_ACCTINFO_DISCCAUSE_PORT_UNNEEDED,
    SYS_ACCTINFO_DISCCAUSE_PORT_PREEMPTED,
    SYS_ACCTINFO_DISCCAUSE_PORT_SUSPENDED,
    SYS_ACCTINFO_DISCCAUSE_SERVICE_UNAVAILABLE,
    SYS_ACCTINFO_DISCCAUSE_CALLBACK,
    SYS_ACCTINFO_DISCCAUSE_USER_ERROR,
    SYS_ACCTINFO_DISCCAUSE_HOST_REQUEST,
    SYS_ACCTINFO_DISCCAUSE_END
} sys_aaa_acctInfo_discCause_t;

typedef enum sys_aaa_acctInfo_event_e
{
    SYS_ACCTINFO_EVENT_NONE = 0,
    SYS_ACCTINFO_EVENT_SYSACCT,
    SYS_ACCTINFO_EVENT_END
} sys_aaa_acctInfo_event_t;

typedef enum sys_aaa_acctInfo_reason_e
{
    SYS_ACCTINFO_REASON_NONE = 0,
    SYS_ACCTINFO_REASON_RELOAD,
    SYS_ACCTINFO_REASON_SHUTDOWN,
    SYS_ACCTINFO_REASON_END
} sys_aaa_acctInfo_reason_t;

typedef enum sys_aaa_acctInfo_reloadReason_e
{
    SYS_ACCTINFO_RLREASON_NONE = 0,
    SYS_ACCTINFO_RLREASON_POWER_ON,
    SYS_ACCTINFO_RLREASON_RELOAD_CMD,
    SYS_ACCTINFO_RLREASON_END
} sys_aaa_acctInfo_reloadReason_t;

typedef struct sys_aaa_acctStat_s
{
    uint32 cnt[SYS_ACCT_RECORD_ACT_END];
} sys_aaa_acctStat_t;



/*
 * Data Declaration
 */
extern const sys_text_t text_aaa_auth_method[];


/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      sal_aaa_authList_set
 * Description:
 *      Set authentication list for login or enable
 * Input:
 *      pAuthenListName - authentication list name
 *      pTypePrio       - authentication list type priority array
 *      authListType    - auth list type
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_AAA_AUTHLIST_FULL
 * Note:
 *      None
 */
extern int32 sal_aaa_authList_set(
    char                *pAuthListName,
    sys_auth_type_t     *pTypePrio,
    sys_authList_type_t authListType);

/* Function Name:
 *      sal_aaa_authList_getByIdx
 * Description:
 *      Get authentication list by index
 * Input:
 *      index           - auth list index
 * Output:
 *      pAuthenListName - authentication list name
 *      pTypePrio       - authentication list type priority array
 *      pAuthListType   - auth list type
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_aaa_authList_getByIdx(
    int32               index,
    char                *pAuthListName,
    sys_auth_type_t     *pTypePrio,
    sys_authList_type_t *pAuthListType);

/* Function Name:
 *      sal_aaa_authList_del
 * Description:
 *      Delete authentication list of specific list name
 * Input:
 *      pAuthenListName - authentication list name
 *      authListType    - auth list type
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_AAA_AUTHLIST_NOT_EXIST
 * Note:
 *      None
 */
extern int32 sal_aaa_authList_del(char *pAuthListName, sys_authList_type_t authListType);

/* Function Name:
 *      sal_aaa_authList_get
 * Description:
 *      Get authentication list
 * Input:
 *      authListName - auth list name
 *      authListType - auth list type
 * Output:
 *      pTypePrio    - auth list type priority array
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_aaa_authListTypePrio_get(
    char                *authListName,
    sys_authList_type_t authListType,
    sys_auth_type_t     *pTypePrio);

/* Function Name:
 *      sal_aaa_loginAuthList_set
 * Description:
 *      Set authentication list for each login access type
 * Input:
 *      type            - access type
 *      pAuthenListName - authentication list name
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_AAA_AUTHLIST_NOT_EXIST
 * Note:
 *      None
 */
extern int32 sal_aaa_loginAuthList_set(sys_access_type_t type, char *pAuthListName);

/* Function Name:
 *      sal_aaa_loginAuthListName_get
 * Description:
 *      Get authentication list name for specific login access type
 * Input:
 *      type          - access type
 * Output:
 *      pAuthListName - authentication list name
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_aaa_loginAuthListName_get(sys_access_type_t type, char *pAuthListName);

/* Function Name:
 *      sal_aaa_loginAuthTypePrio_get
 * Description:
 *      Get authentication type priority array for login
 * Input:
 *      type      - access type
 * Output:
 *      pTypePrio - authentication list type priority array
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_aaa_loginAuthTypePrio_get(sys_access_type_t type, sys_auth_type_t *pTypePrio);

/* Function Name:
 *      sal_aaa_enableAuthList_set
 * Description:
 *      Set authentication list for each enable access type
 * Input:
 *      type            - access type
 *      pAuthenListName - authentication list name
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_AAA_AUTHLIST_NOT_EXIST
 * Note:
 *      None
 */
extern int32 sal_aaa_enableAuthList_set(sys_access_type_t type, char *pAuthListName);

/* Function Name:
 *      sal_aaa_enableAuthListName_get
 * Description:
 *      Get authentication list name for specific enable access type
 * Input:
 *      type          - access type
 * Output:
 *      pAuthListName - authentication list name
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_aaa_enableAuthListName_get(sys_access_type_t type, char *pAuthListName);

/* Function Name:
 *      sal_aaa_enableAuthTypePrio_get
 * Description:
 *      Get authentication type priority array for enable
 * Input:
 *      type      - access type
 * Output:
 *      pTypePrio - authentication list type priority array
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_aaa_enableAuthTypePrio_get(sys_access_type_t type, sys_auth_type_t *pTypePrio);


/* Function Name:
 *      sal_aaa_localLoginUsername_authen
 * Description:
 *      Authentication from local username/password database
 * Input:
 *      username     - username for authentication
 * Output:
 *      pLocalUsrIdx - authenticated local user account index
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_AAA_USERNAME_INVALID
 * Note:
 *      None
 */
extern int32 sal_aaa_localLoginUsername_authen(char *username, uint32 *pLocalUsrIdx);

/* Function Name:
 *      sal_aaa_localLoginPassword_authen
 * Description:
 *      Authentication from local username/password database
 * Input:
 *      localUsrIdx - local user info index
 *      password    - password for authentication
 * Output:
 *      pPriv       - authenticated local user privileged level
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_AAA_PASSWORD_INVALID
 * Note:
 *      None
 */
extern int32 sal_aaa_localLoginPassword_authen(uint32 localUsrIdx, char *password, int32 *pPriv);

/* Function Name:
 *      sal_aaa_localEnablePassword_authen
 * Description:
 *      Authentication from local enable password database
 * Input:
 *      priv     - user privileged level
 *      password - password for authentication
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_AAA_PASSWORD_INVALID
 * Note:
 *      None
 */
extern int32 sal_aaa_localEnablePassword_authen(int32 priv, char *password);


#ifdef CONFIG_SYS_LIB_TACPLUS

/* Function Name:
 *      sal_aaa_tacplusSrv_dftParam_set
 * Description:
 *      Set tacacs+ server default parameters
 * Input:
 *      tacplusSrv - tacacs plus server default parameters
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_TCPUDP_PORT
 * Note:
 *      None
 */
extern int32 sal_aaa_tacplusSrv_dftParam_set(sys_aaa_tacplus_t tacplusSrv);

/* Function Name:
 *      sal_aaa_tacplusSrv_dftParam_get
 * Description:
 *      Set tacacs+ server default parameter
 * Input:
 *      pTacplusSrv  - tacacs plus server default parameter
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_aaa_tacplusSrv_dftParam_get(sys_aaa_tacplus_t *pTacplusSrv);

/* Function Name:
 *      sal_aaa_tacplusSrv_set
 * Description:
 *      Set tacacs+ server information
 * Input:
 *      index      - server index (-1 means auto select)
 *      tacplusSrv - tacacs plus server information
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_TCPUDP_PORT
 * Note:
 *      None
 */
extern int32 sal_aaa_tacplusSrv_set(int32 index, sys_aaa_tacplus_t tacplusSrv);

/* Function Name:
 *      sal_aaa_tacplusSrv_get
 * Description:
 *      Get tacacs+ server information
 * Input:
 *      index       - server index
 * Output:
 *      pTacplusSrv - tacacs+ server information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_aaa_tacplusSrv_get(uint32 index, sys_aaa_tacplus_t *pTacplusSrv);

/* Function Name:
 *      sal_aaa_tacplusSrv_del
 * Description:
 *      Delete tacacs+ server information
 * Input:
 *      index - tacacs+ server index
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_aaa_tacplusSrv_del(uint32 index);

/* Function Name:
 *      sal_aaa_tacplusSession_init
 * Description:
 *      Initial tacacs+ server tcp connection session
 * Input:
 *      None
 * Output:
 *      ppTacplusSession - pointer of tacacs+ tcp session
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_AAA_TACPLUS_SRV_EMPTY
 *      SYS_ERR_AAA_TACPLUS_SRV_ERR
 * Note:
 *      None
 */
extern int32 sal_aaa_tacplusSession_init(struct session **ppTacplusSession);

/* Function Name:
 *      sal_aaa_tacplusSession_close
 * Description:
 *      close tacacs+ server tcp connection session
 * Input:
 *      pTacplusSession - pointer of tacacs+ tcp session
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_aaa_tacplusSession_close(struct session *pTacplusSession);

/* Function Name:
 *      sal_aaa_tacplusLoginUsername_authen
 * Description:
 *      Authentication from tacacs+ server
 * Input:
 *      pTacplusSession - pointer of tacacs+ tcp session
 *      username        - username for authentication
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_AAA_TACPLUS_SRV_ERR
 *      SYS_ERR_AAA_USERNAME_INVALID
 * Note:
 *      None
 */
extern int32 sal_aaa_tacplusLoginUsername_authen(
    struct session *pTacplusSession,
    char           *username);

/* Function Name:
 *      sal_aaa_tacplusLoginPassword_authen
 * Description:
 *      Authentication from tacacs+ server
 * Input:
 *      pTacplusSession - pointer of tacacs+ tcp session
 *      password        - password for authentication
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_AAA_TACPLUS_SRV_ERR
 *      SYS_ERR_AAA_PASSWORD_INVALID
 * Note:
 *      None
 */
extern int32 sal_aaa_tacplusLoginPassword_authen(
    struct session *pTacplusSession,
    char           *password);


#endif


#ifdef CONFIG_SYS_LIB_RADIUS

/* Function Name:
 *      sal_aaa_radiusServerRank_get
 * Description:
 *      get radius index by piority rank
 * Input:
 *      rank - server weight rank
 * Output:
 *      pServerIndex - server index
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_aaa_radiusServerRank_get(int32 rank, int32 *pServerIndex);

/* Function Name:
 *      sal_aaa_radiusLoginUsername_authen
 * Description:
 *      Authentication from radius server
 * Input:
 *      user          - username for authentication
 *      passwd        - password for authentication
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_AAA_TACPLUS_SRV_ERR
 *      SYS_ERR_AAA_USERNAME_INVALID
 * Note:
 *      None
 */
extern int32 sal_aaa_radiusLoginUsername_authen(char *user, char *passwd);


#endif


#endif /*__SAL_AAA_H__*/

