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
 * $Revision: 14822 $
 * $Date: 2010-12-15 13:41:24 +0800 (Wed, 15 Dec 2010) $
 *
 * Purpose : SAL SNMP
 *
 * Feature : SAL SNMP
 *
 */
#ifndef __SAL_SNMP_H__
#define __SAL_SNMP_H__
/*
 * Include Files
 */
#include <libsal/sal_port.h>
#include <rsd/rsd_snmp.h>

/*
 * Symbol Definition
 */

#define SNMP_NOTIFY_MAX_BUF         128

#define MAX_SNMP_TRAP_STRLEN        512
#define MAX_SNMPV3_TRAP_HEAD_LEN    256

#define SNMP_STAT_MAX_STATS     56  /*NETSNMP_STAT_MAX_STATS,   snmp_api.h*/
#define SNMP_STAT_SNMPOUTTRAPS  37  /*STAT_SNMPOUTTRAPS,   snmp_api.h*/

#define SNMP_CONF_FILE              "/etc/snmp/snmpd.conf"  /* as SNMPCONFPATH */
#define SNMP_CONF_VAR_FILE          "/var/net-snmp/snmpd.conf"
#define SNMP_SYS_STARTTIME_KEEP  60

#define SYS_SNMP_SECGROUP_NUM_MAX      (SYS_SNMP_COMMUNITY_NUM_MAX * 2 + SYS_SNMP_USER_NUM_MAX)
#define SYS_SNMP_ACCESS_NUM_MAX      (SYS_SNMP_COMMUNITY_NUM_MAX * 2 + SYS_SNMP_GROUP_NUM_MAX)

#define SNMP_ACCESS_GROUP_PREFIX  "NS_group_"


#define SNMP_FIVE_MIN_ARRY     60
#define SNMP_UTILZ_POLL_TIME  5     //5 sec

#define SNMP_AUTH_MD5_DIGEST_LEN    16
#define SNMP_AUTH_MD5_DIGEST_HEX_STR_LEN (SNMP_AUTH_MD5_DIGEST_LEN * 2)
#define SNMP_AUTH_SHA1_DIGEST_LEN   20
#define SNMP_AUTH_SHA1_DIGEST_HEX_STR_LEN (SNMP_AUTH_SHA1_DIGEST_LEN * 2)

/*
 * Data Declaration
 */
extern const char *gviewTypeStr[];
extern const char *gsecModel[];
extern const char *gsecLevel[];
extern const char *gprefix[];
extern const char *gtrapStr[];
extern const char *gtrapType[];
extern const char *gtrapVersion[];
extern const char *gaccess[];
extern const char *gsslType[];
extern const char *snmpv3_ssl_type[];
extern const char *gsecCfModel[];


typedef enum sal_snmp_community_access_e
{
    SNMP_COMMUNITY_ACCESS_READ_ONLY = 0,
    SNMP_COMMUNITY_ACCESS_READ_WRITE,
    SNMP_COMMUNITY_ACCESS_END
} sal_snmp_community_access_t;

typedef enum sal_snmp_comMode_e
{
    SNMP_COM_MODE_BASIC,
    SNMP_COM_MODE_ADV,
    SNMP_COM_MODE_END
}sal_snmp_comMode_t;

typedef enum sal_snmp_ssl_type_e
{
    SNMP_SSL_TYPE_NONE = 0,
    SNMP_SSL_TYPE_MD5,
    SNMP_SSL_TYPE_SHA,
    SNMP_SSL_TYPE_DES,
    SNMP_SSL_TYPE_END
} sal_snmp_ssl_type_t;

typedef enum sal_snmp_v3priv_e
{
    SNMP_SSL_NOAUTH_NOPRIV = 0,
    SNMP_SSL_AUTH_NOPRIV,
    SNMP_SSL_AUTH_PRIV,
    SNMP_SSL_PRIV_END
} sal_snmp_v3priv_t;

typedef enum sal_snmp_trapClass_e
{
    SNMP_TRAP_CLASS_AUTHENTICATE,
    SNMP_TRAP_CLASS_LINKUPDOWN,
    SNMP_TRAP_CLASS_BOOTUP_WARM,
    SNMP_TRAP_CLASS_BOOTUP_COOL,
    SNMP_TRAP_CLASS_PORT_SEC,
    SNMP_TRAP_CLASS_END
} sal_snmp_trapClass_t;

typedef enum sal_snmp_trapCode_e
{
    SNMP_TRAP_CODE_COLD_START,
    SNMP_TRAP_CODE_WARM_START,
    SNMP_TRAP_CODE_LINKDOWN,
    SNMP_TRAP_CODE_LINKUP,
    SNMP_TRAP_CODE_AUTH_FAILD,
    SNMP_TRAP_CODE_PORT_SECURITY,

    SNMP_TRAP_CODE_POE_PORT_ONOFF,
    SNMP_TRAP_CODE_POE_MAINPOWER_USAGE,
    SNMP_TRAP_CODE_POE_FANSTS_CHG,
    SNMP_TRAP_CODE_POE_TPTSTS_CHG,
    SNMP_TRAP_CODE_END
} sal_snmp_trapCode_t;

typedef enum sal_snmp_trapType_e
{
    SNMP_TRAP_V1,
    SNMP_TRAP_V2,
    SNMP_INFORM_V2,
    SNMP_TRAP_V3,
    SNMP_INFORM_V3,
    SNMP_TRAP_END
} sal_snmp_trapType_t;

typedef enum sal_snmp_secmodel_e
{
    SNMP_SECMODEL_V1,
    SNMP_SECMODEL_V2C,
    SNMP_SECMODEL_USM,
    SNMP_SECMODEL_END
} sal_snmp_secmode_t;

typedef enum sal_snmp_reload_e
{
    SNMP_RELOAD_AUTO,
    SNMP_RELOAD_MANUAL,
    SNMP_RELOAD_END
} sal_snmp_reload_t;


typedef enum sal_snmp_viewtype_e
{
    SNMP_VIEWTYPE_INCLUDE = 1,
    SNMP_VIEWTYPE_EXCLUDE,
    SNMP_VIEWTYPE_END
} sal_snmp_viewtype_t;

typedef enum sal_snmp_seclevel_e
{
    SNMP_SECLEVEL_NOAUTHNOPRIV,
    SNMP_SECLEVEL_AUTHNOPRIV,
    SNMP_SECLEVEL_AUTHPRIV,
    SNMP_SECLEVEL_END
} sal_snmp_seclevel_t;

typedef enum sal_snmp_prefix_e
{
    SNMP_PREFIX_EXACT,
    SNMP_PREFIX_PREFIX,
    SNMP_PREFIX_END
} sal_snmp_prefix_t;

typedef enum sal_snmp_sslType_e
{
    SNMP_SSLTYPE_NONE,
    SNMP_SSLTYPE_MD5 ,
    SNMP_SSLTYPE_SHA,
    SNMP_SSLTYPE_DES,
    SNMP_SSLTYPE_END
} sal_snmp_sslType_t;

typedef enum sal_snmp_configMode_e
{
    SNMP_CONFIG_MANUAL,
    SNMP_CONFIG_AUTO,
    SNMP_CONFIG_END
} sal_snmp_configMode_t;



typedef struct sal_snmp_target_s
{
    char   name[SNMP_USER_NAME_LEN + 1];
    char   server[SYS_HOSTNAME_LEN+1];
    sal_snmp_secmode_t   secModel;
    sal_snmp_trapType_t   trapType;
    sal_snmp_seclevel_t    secLevel;
    uint16  portNum;
    uint16  retries;
    uint16  timeout;
} sal_snmp_target_t;

typedef struct sal_snmp_remoteEngine_s
{
    char   server[SYS_HOSTNAME_LEN+1];
    char   engineId[SYS_SNMP_ENGINEID_LEN+1];
}sal_snmp_remoteEngine_t;


typedef struct sal_snmp_oid_s
{
    uint32 len;
    uint32 id[SYS_SNMP_VIEW_TREE_OID_LEN+1];
} sal_snmp_oid_t;

typedef struct sal_snmp_view_s
{
    char viewName[SNMP_VIEW_NAME_LEN+1];
    uint8 viewType;
    sal_snmp_oid_t subtreeOid;
    char viewMaskStr[SYS_SNMP_VIEW_TREE_OID_LEN+1];
} sal_snmp_view_t;

typedef struct sal_snmp_group_s
{
    char groupName[SNMP_GROUP_NAME_LEN+1];
    uint8 secModel;
    char secName[SNMP_SEC_NAME_LEN+1];
} sal_snmp_group_t;

typedef struct sal_snmp_com2sec_s
{
    char secName[SNMP_SEC_NAME_LEN+1];
    char comName[SNMP_COMMUNITY_LEN+1];
    char sourceNet[SNMP_SOURCE_NET_LEN+1];
    char mask[SNMP_SOURCE_NET_LEN+1];
    char groupName[SNMP_GROUP_NAME_LEN+1];
    char viewName[SNMP_VIEW_NAME_LEN+1];
    uint32 access;
    sal_snmp_comMode_t mode;
} sal_snmp_com2sec_t;

typedef struct sal_snmp_access_s
{
    char groupName[SNMP_GROUP_NAME_LEN + 1];
    char context[SNMP_CONTEXT_LEN+1];
    uint8 secMode;
    uint8 secLevel;
    uint8 prefix;
    char readView[SNMP_VIEW_NAME_LEN+1];
    char writeView[SNMP_VIEW_NAME_LEN+1];
    char notifyView[SNMP_VIEW_NAME_LEN+1];
    uint8 groupcfMode;
    uint8 viewcfMode;
} sal_snmp_access_t;

typedef struct sal_snmp_user_s
{
    char userName[SNMP_USER_NAME_LEN + 1];
    char groupName[SNMP_GROUP_NAME_LEN + 1];
    char authKey[SNMP_AUTH_KEY_BUF_LEN+1];
    char privKey[SNMP_PRIV_KEY_LEN+1];
    uint8 access;
    sys_enable_t hashed;
    sal_snmp_ssl_type_t auth_proto;
    sal_snmp_ssl_type_t encrypt_proto;
    sal_snmp_seclevel_t  selLevel;
} sal_snmp_user_t;


extern const char *snmpv3_access[SNMP_COMMUNITY_ACCESS_END];

typedef struct sal_snmp_community_s
{
    char name[SNMP_COMMUNITY_LEN + 1];
    uint32 access;
} sal_snmp_community_t;


typedef struct sys_snmp_notifyMsg_s
{
    uint8  valid;
    char   trapMsg[MAX_SNMP_TRAP_STRLEN+1];
} sys_snmp_notifyMsg_t;


typedef struct sys_cpuutilz_s
{
    uint8 curIdx;
    uint8 utilz[SNMP_FIVE_MIN_ARRY];
    uint8 lastJiffyBuf[SYS_BUF128_LEN];
}sys_cpuutilz_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      sal_snmp_enable_set
 * Description:
 *      Set snmp/no snmp configuration
 * Input:
 *      enable - snmp enable/disable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_snmp_enable_set(sys_enable_t enable);

/* Function Name:
 *      sal_snmp_enable_get
 * Description:
 *      Get snmp/no snmp configuration
 * Input:
 *      None
 * Output:
 *      pEnable - snmp enable/disable
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_enable_get(sys_enable_t *pEnable);

/* Function Name:
 *      sal_snmp_systemTrap_send
 * Description:
 *      send snmp trap message, this function only write the trap info into a temp file.
 * Input:
 *      pInfo - snmp trap info,must include trapcode id.
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */

extern int32 sal_snmp_systemTrap_send(char *pInfo);


/* Function Name:
 *      sal_snmp_trapEnable_get
 * Description:
 *      get the trap enable by type
 * Input:
 *      trapclass    - trapclass
 * Output:
 *      pEnable - trap enable type
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_trapEnable_get(sal_snmp_trapClass_t trapclass, sys_enable_t *pEnable);

/* Function Name:
 *      cfg_snmp_trapEnable_set
 * Description:
 *      set the bootup  trap enable
 * Input:
 *      trapclass    - trapclass
 *      enable  - enable or disable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_snmp_trapEnable_set(sal_snmp_trapClass_t trapclass, sys_enable_t enable);

/* Function Name:
 *      sal_snmp_sysUpTime_set
 * Description:
 *      Set SNMP system up time
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FILE_CREATE
 * Note:
 *      None
 */
extern int32 sal_snmp_sysUpTime_set(void);

/* Function Name:
 *      sal_snmp_sysUpTime_get
 * Description:
 *      Get the time between SNMP system up time and currently time
 * Input:
 *      None
 * Output:
 *      pSec - Seconds of System up time
 *      pUSec - uSeconds of System up time
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FILE_OPEN
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_sysUpTime_get(uint32 *pSec, uint32 *pUsec);

/* Function Name:
 *      sal_snmp_sysUpTimeGep_get
 * Description:
 *      Get the time between SNMP system up time and currently time
 * Input:
 *      None
 * Output:
 *      time - time difference (in u_long 1/100th secs) between two times
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_sysUpTimeGep_get(uint64 *time);

/* Function Name:
 *      sal_snmp_stop
 * Description:
 *      Stop snmp daemon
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
extern int32 sal_snmp_stop(void);

/* Function Name:
 *      sal_snmp_start
 * Description:
 *      Restart snmp daemon
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 sal_snmp_start(void);

/* Function Name:
 *      sal_snmp_restart
 * Description:
 *      Write SNMP configuration to snmpd.conf and restart snmpd deamon
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_FILE_OPEN
 * Note:
 *      None
 */
extern int32 sal_snmp_restart(void);

/* Function Name:
 *      sal_snmp_messageTrap_send
 * Description:
 *      Send message trap
 * Input:
 *      trapClass   - trap type
 *      pOid        - oid of trap
 *      logicPort   - represent port of link status
 *      pMsg        - link status of logic port
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_snmp_messageTrap_send(sal_snmp_trapClass_t trapClass, char *pOid, sys_logic_port_t logicPort, char *pMsg);

/* Function Name:
 *      sal_snmp_linkUpDownTrap_send
 * Description:
 *      Write SNMP configuration to snmpd.conf and restart snmpd deamon
 * Input:
 *      logicPort   - represent port of link status
 *      link        - link status of logic port
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_snmp_linkUpDownTrap_send(sys_logic_port_t logicPort, sys_port_linkStatus_t link);

/* Function Name:
 *      sal_snmp_startupTrap_send
 * Description:
 *      Write SNMP configuration to snmpd.conf and restart snmpd deamon
 * Input:
 *      restart - cold/warm start
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_snmp_startupTrap_send(sys_enable_t restart);

/* Function Name:
 *      sal_snmp_authenticationFailure_send
 * Description:
 *      send snmp authenticastion failure
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_snmp_authenticationFailure_send(void);

/* Function Name:
 *      sal_snmp_portSecurityTrap_send
 * Description:
 *      Send message trap
 * Input:
 *      pOid        - oid of trap
 *      logicPort   - represent port of link status
 *      pMsg        - link status of logic port
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_portSecurityTrap_send(char *pOid, sys_logic_port_t logicPort, char *pMsg);
/* Function Name:
 *      sal_snmp_stpRootChgTrap_send
 * Description:
 *      the sending agent has become the new root of the Spanning Tree, Send trap
 * Input:
 *      priority   - the new root priority
 *      pMac   - the root mac
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_snmp_stpRootChgTrap_send(uint32 priority, char *pMac);


/* Function Name:
 *      sal_snmp_stpTopChgTrap_send
 * Description:
 *      when port from from the Learning state to the Forwarding state, or from the Forwarding state to the Blocking state. Send trap
 * Input:
 *      logicPort   - represent port of link status
 *      stpState        - stp status of logic port
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_snmp_stpTopChgTrap_send(sys_logic_port_t logicPort, sys_stp_state_t stpState);

#ifdef CONFIG_SYS_MIB_RMON
/* Function Name:
 *      sal_snmp_rmonEventTrap_send
 * Description:
 *      Send rmon event trap
 * Input:
 *      is_rising   - rising trap
 *      alarm_index - alarm index
 *      value - value for trap
 *      the_threshold - threshold
 *      alarmed_var - alarmed variable
 *      alarmed_var_length - alarmed var length
 *      sample_type   -  sample type
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_snmp_rmonEventTrap_send(uint8 is_rising, uint32 alarm_index, uint32 value, uint32 the_threshold,
                                                                uint32 *alarmed_var,  uint32 alarmed_var_length, uint32 sample_type);
#endif

/* Function Name:
 *      sal_snmp_target_get
 * Description:
 *      Get snmp host
 * Input:
 *      index   - entry index of snmp host
 * Output:
 *      pTarget - the pointer of the host  entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_target_get(uint32 index, sal_snmp_target_t *pTarget);

/* Function Name:
 *      sal_snmp_target_set
 * Description:
 *      Set snmp host
 * Input:
 *      index   - entry index of snmp host
 * Output:
 *      pTarget - the pointer of the snmp host  entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_target_set(uint32 index, sal_snmp_target_t *pTarget);

/* Function Name:
 *      sal_snmp_targetEmpty_get
 * Description:
 *      check config in shared memory - snmp host
 * Input:
 *      None
 * Output:
 *      pIndex - the index of empty entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      If index is equal to SYS_SNMP_TRAP_HOST_NUM_MAX, the table is full.
 */
extern int32 sal_snmp_targetEmpty_get(uint32 *pIndex);

/* Function Name:
 *      sal_snmp_targetIndex_get
 * Description:
 *      Get config from shared memory - snmp host
 * Input:
 *      pServer    - remote manager server
 *      secModel - trap version
 *      trapType - trap or inform
 * Output:
 *      index - the index of found entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      If index is equal to SYS_SNMP_TRAP_HOST_NUM_MAX, the input entry is not found.
 */
extern int32 sal_snmp_targetIndex_get(char *pServer, sal_snmp_secmode_t secModel, sal_snmp_trapType_t trapType, uint32 *index);

/* Function Name:
 *      sal_snmp_target_add
 * Description:
 *      Set config to shared memory - snmp host
 * Input:
 *      pHost  - trap host information
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_DUPLICATE_ENTRY
 *      SYS_ERR_SNMP_TARGET_FULL
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      (1) Community name
 *          - v1
 *          - v2c
 *          - usm
 *      (2) Security model
 *          - v1
 *          - v2c
 *      (3) Trap type
 *          - trap
 *          - inform
 */
extern int32 sal_snmp_target_add(sal_snmp_target_t *pHost);

/* Function Name:
 *      sal_snmp_target_del
 * Description:
 *      Delete config from shared memory - no snmp host
 * Input:
 *      pServer - manager ip address
 *      secModel - security model
 *      trapType - trap type
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_ENTRY_NOT_FOUND
 * Note:
 *      If index is equal to SYS_SNMP_TRAP_HOST_NUM_MAX, the input entry is not found.
 */
extern int32 sal_snmp_target_del(char *pServer,  sal_snmp_secmode_t secModel, sal_snmp_trapType_t trapType);

/* Function Name:
 *      sal_snmp_target_del
 * Description:
 *      Delete config from shared memory - no snmp host
 * Input:
 *      pServer - manager ip address
 *      secModel - security model
 *      trapType - trap type
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_ENTRY_NOT_FOUND
 * Note:
 *      If index is equal to SYS_SNMP_TRAP_HOST_NUM_MAX, the input entry is not found.
 */
extern int32 sal_snmp_targetByIdx_del(uint32 idx);

/* Function Name:
 *      _sal_snmp_targetSort_update
 * Description:
 *      sort the snmp target host entry
 * Input:
 *      None
 * Output:
 *       None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILURE
 * Note:
 *
 */
extern int32 _sal_snmp_targetSort_update(void);

#ifndef CONFIG_SYS_SNMPV3
/* Function Name:
 *      sal_snmp_community_set
 * Description:
 *      Set snmp community
 * Input:
 *      index      - entry index of community
 *      pCommunity - the pointer of the community entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_community_set(uint32 index, sal_snmp_community_t *pCommunity);

/* Function Name:
 *      sal_snmp_community_get
 * Description:
 *      Get snmp community
 * Input:
 *      index      - entry index of community
 * Output:
 *      pCommunity - the pointer of the community entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_community_get(uint32 index, sal_snmp_community_t *pCommunity);

/* Function Name:
 *      sal_snmp_communityEmpty_get
 * Description:
 *      check config in shared memory - snmp community
 * Input:
 *      None
 * Output:
 *      pIndex - the index of empty entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_SNMP_COMMUNITY_FULL
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      If index is equal to SYS_SNMP_COMMUNITY_NUM_MAX, the table is full.
 */
extern int32 sal_snmp_communityEmpty_get(uint32 *pIndex);

/* Function Name:
 *      sal_snmp_communityIndex_get
 * Description:
 *      Get config from shared memory - snmp community
 * Input:
 *      pCommunity  - community
 * Output:
 *      index       - the index of found entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      If index is equal to SYS_SNMP_COMMUNITY_NUM_MAX, the input entry is not found.
 */
extern int32 sal_snmp_communityIndex_get(char *pCommunity, uint32 *index);

/* Function Name:
 *      sal_snmp_community_add
 * Description:
 *      Set config to shared memory - snmp community
 * Input:
 *      pCommunity  - community
 *      access      - access type(read-only/read-write)
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_STR_LEN
 *      SYS_ERR_DUPLICATE_ENTRY
 *      SYS_ERR_SNMP_COMMUNITY_FULL
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_community_add(char *pCommunity, uint32 access);

/* Function Name:
 *      sal_snmp_community_del
 * Description:
 *      Delete config from shared memory - no snmp community
 * Input:
 *      pCommunity - community
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_ENTRY_NOT_FOUND
 *      SYS_ERR_STR_LEN
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_community_del(char *pCommunity);

/* Function Name:
 *      sal_snmp_confFile_update
 * Description:
 *      Write SNMP configuration to snmpd.conf
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_FILE_OPEN
 * Note:
 *      None
 */
extern int32 sal_snmp_confFile_update(void);
#else
/*SNMP V3*/

/* Function Name:
 *      sal_snmp_view_get
 * Description:
 *      Get snmp view
 * Input:
 *      index      - entry index of snmp view
 * Output:
 *      pView - the pointer of the view  entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_view_get(uint32 index, sal_snmp_view_t *pView);

/* Function Name:
 *      sal_snmp_view_set
 * Description:
 *      Set snmp view
 * Input:
 *      index      - entry index of snmp view
 *      pView - the pointer of the view entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_view_set(uint32 index, sal_snmp_view_t *pView);

/* Function Name:
 *      sal_snmp_viewEmpty_get
 * Description:
 *      check config in shared memory - snmp view
 * Input:
 *      None
 * Output:
 *      pIndex       - the index of empty entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_SNMP_COMMUNITY_FULL
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      If index is equal to SYS_SNMP_VIEW_NUM_MAX, the table is full.
 */
extern int32 sal_snmp_viewEmpty_get(uint32 *pIndex);

/* Function Name:
 *      sal_snmp_viewIndex_get
 * Description:
 *      Get config from shared memory - snmp view
 * Input:
 *      pView    - view name
 *      pSubtree - subtree oid
 * Output:
 *      index    - the index of found entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      If index is equal to SYS_SNMP_VIEW_NUM_MAX, the input entry is not found.
 */
extern int32 sal_snmp_viewIndex_get(char *pView, sal_snmp_oid_t *pSubtree, uint32 *index);

/* Function Name:
 *      sal_snmp_viewIndexByName_get
 * Description:
 *      Get config from shared memory - snmp view index
 * Input:
 *      pView  - view name
 * Output:
 *      index  - the index of found entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      If index is equal to SYS_SNMP_VIEW_NUM_MAX, the input entry is not found.
 */
extern int32 sal_snmp_viewIndexByName_get(char *pView, uint32 *index);

/* Function Name:
 *      sal_snmp_view_add
 * Description:
 *      Set config to shared memory - snmp view
 * Input:
 *      pView    - viewName
 *      pSubtree - access type(read-only/read-write)
 *      viewType - view type(include /exclude)
 *      pmsk      - subtree mask
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_STR_LEN
 *      SYS_ERR_DUPLICATE_ENTRY
 *      SYS_ERR_SNMP_VIEW_FULL
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_view_add(char *pView, sal_snmp_oid_t *pSubtree, uint8 viewType,  char *pmsk);

/* Function Name:
 *      sal_snmp_view_del
 * Description:
 *      Delete config from shared memory - no snmp view
 * Input:
 *      pView    - view name
 *      pSubtree - subtree oid
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_ENTRY_NOT_FOUND
 *      SYS_ERR_STR_LEN
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_view_del(char *pView, sal_snmp_oid_t *pSubtree);

/* Function Name:
 *      sal_snmp_viewByIdx_del
 * Description:
 *      Delete config from shared memory - no snmp view
 * Input:
 *      idx    - view entry index
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_ENTRY_INDEX
 * Note:
 *      None
 */
extern int32 sal_snmp_viewByIdx_del(uint32 idx);

/* Function Name:
 *      sal_snmp_group_get
 * Description:
 *      Get snmp security group
 * Input:
 *      index  - entry index of snmp security group
 * Output:
 *      pGroup - the pointer of the security group  entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_group_get(uint32 index, sal_snmp_group_t *pGroup);

/* Function Name:
 *      sal_snmp_group_set
 * Description:
 *      Set snmp security group
 * Input:
 *      index  - entry index of snmp security group
 *      pGroup - the pointer of the security group entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_group_set(uint32 index, sal_snmp_group_t *pGroup);

/* Function Name:
 *      sal_snmp_groupEmpty_get
 * Description:
 *      check config in shared memory - snmp security group
 * Input:
 *      None
 * Output:
 *      pIndex - the index of empty entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      If index is equal to SYS_SNMP_GROUP_NUM_MAX, the table is full.
 */
extern int32 sal_snmp_groupEmpty_get(uint32 *pIndex);

/* Function Name:
 *      sal_snmp_groupIndex_get
 * Description:
 *      Get config from shared memory - snmp security group
 * Input:
 *      pSecName  - security  name
 *      secModel - security group model
 * Output:
 *      index       - the index of found entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      If index is equal to SYS_SNMP_GROUP_NUM_MAX, the input entry is not found.
 */
extern int32 sal_snmp_groupIndex_get(char *pSecName, uint8 secModel, uint32 *index);

/* Function Name:
 *      sal_snmp_group_add
 * Description:
 *      Set config to shared memory - snmp security group
 * Input:
 *      pSecName   -  security name
 *      secModel   -  security model
 *      pGroupName -  security group name
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_STR_LEN
 *      SYS_ERR_DUPLICATE_ENTRY
 *      SYS_ERR_SNMP_GROUP_FULL
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      (1) Security name:
 *          - v1 and v2 equal to community name
 *          - usm equals to user name
 *      (2) Security model
 *          - v1
 *          - v2c
 *          - usm
 */
extern int32 sal_snmp_group_add(char *pSecName, uint8 secModel, char *pGroupName);

/* Function Name:
 *      sal_snmp_group_del
 * Description:
 *      Delete config from shared memory - no snmp group
 * Input:
 *      pSecName - security name
 *      secModel - security model
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_ENTRY_NOT_FOUND
 *      SYS_ERR_STR_LEN
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_group_del(char *pSecName, uint8 secModel);

/* Function Name:
 *      sal_snmp_groupBySecurityName_get
 * Description:
 *      Get config from shared memory - snmp security group
 * Input:
 *      pSecName  - security name(v1&v2 is eque to community name. usm is eque to user name)
 * Output:
 *      pGroup    - the found entry of securit group
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *
 */
extern int32 sal_snmp_groupBySecurityName_get(char *pSecName, sal_snmp_group_t *pGroup);

/* Function Name:
 *      sal_snmp_access_get
 * Description:
 *      Get snmp access group
 * Input:
 *      index   - entry index of snmp access group
 * Output:
 *      pAccess - the pointer of the access group  entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_access_get(uint32 index, sal_snmp_access_t *pAccess);

/* Function Name:
 *      sal_snmp_access_set
 * Description:
 *      Set snmp access group
 * Input:
 *      index   - entry index of snmp access group
 *      pAccess - the pointer of the access group entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_access_set(uint32 index, sal_snmp_access_t *pAccess);

/* Function Name:
 *      sal_snmp_accessEmpty_get
 * Description:
 *      check config in shared memory - snmp access group
 * Input:
 *      cfgMode - config access group mode;
 * Output:
 *      pIndex       - the index of empty entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      If index is equal to SYS_SNMP_ACCESS_NUM_MAX, the table is full.
 */
extern int32 sal_snmp_accessEmpty_get(uint8 cfgMode, uint32 *pIndex);

/* Function Name:
 *      sal_snmp_accessIndex_get
 * Description:
 *      Get config from shared memory - snmp access group
 * Input:
 *      pGroupName - access group name
 *      pContext   - context (at this is not used)
 *      secModel   - access group model
 *      secLevel   - security level
 * Output:
 *      index      - the index of found entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      If index is equal to SYS_SNMP_ACCESS_NUM_MAX, the input entry is not found.
 */
extern int32 sal_snmp_accessIndex_get(char *pGroupName, char *pContext, uint8 secModel, uint8 secLevel, uint32 *index);

/* Function Name:
 *      sal_snmp_basic_accessAdd_test
 * Description:
 *      check snmp can add access group
 * Input:
 *      access  -  struct of sal_snmp_access_t
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_STR_LEN
 *      SYS_ERR_DUPLICATE_ENTRY
 *      SYS_ERR_SNMP_ACCESS_FULL
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_basic_accessAdd_test(sal_snmp_access_t  *access);

/* Function Name:
 *      sal_snmp_accessView_test
 * Description:
 *      check snmp access group view is exsit or not
 * Input:
 *      access  -  struct of sal_snmp_access_t
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_STR_LEN
 *      SYS_ERR_DUPLICATE_ENTRY
 *      SYS_ERR_SNMP_ACCESS_FULL
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_accessView_test(sal_snmp_access_t  *access);

/* Function Name:
 *      sal_snmp_access_add
 * Description:
 *      Set config to shared memory - snmp access group
 * Input:
 *      access  -  struct of sal_snmp_access_t
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_STR_LEN
 *      SYS_ERR_DUPLICATE_ENTRY
 *      SYS_ERR_SNMP_ACCESS_FULL
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_access_add(sal_snmp_access_t  *pAccess);

/* Function Name:
 *      sal_snmp_access_del
 * Description:
 *      Delete config from shared memory - no snmp access group
 * Input:
 *      pGroupName - group name
 *      pContext   - context(not used)
 *      secModel   - security model
 *      secLevel   - security level
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_ENTRY_NOT_FOUND
 *      SYS_ERR_STR_LEN
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_access_del(char *pGroupName, char *pContext, uint8 secModel, uint8 secLevel);

/* Function Name:
 *      sal_snmp_access_del
 * Description:
 *      Delete config from shared memory - no snmp access group
 * Input:
 *      idx - access group index
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_ENTRY_INDEX
 * Note:
 *      None
 */
extern int32 sal_snmp_accessByIdx_del(uint32 idx);

/* Function Name:
 *      sal_snmp_viewNameByGroupName_get
 * Description:
 *      Get config from shared memory - get the view name by group name
 * Input:
 *      pGroup   - group name
 *      access   - (read-only | read-write)
 *      secModel -  security model
 * Output:
 *      pView    - view name
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_viewNameByGroupName_get(char *pGroup, uint32 access, char *pView);

/* Function Name:
 *      sal_snmp_accessGroupByGroupName_get
 * Description:
 *      Get config from shared memory - get the access group by group name
 * Input:
 *      pGroup   - group name
 *      access   - (read-only | read-write)
 *      secModel -  security model
 * Output:
 *      pView    - view name
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_accessGroupByGroupName_get(char *pGroup, sal_snmp_access_t *pAccess);

/* Function Name:
 *      sal_snmp_com2sec_get
 * Description:
 *      Get snmp commnunity entry
 * Input:
 *      index    - entry index of snmp community
 * Output:
 *      pCom2sec - the pointer of the community entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_com2sec_get(uint32 index, sal_snmp_com2sec_t *pTarget);

/* Function Name:
 *      sal_snmp_com2sec_set
 * Description:
 *      Set snmp community
 * Input:
 *      index    - entry index of snmp community
 * Output:
 *      pCom2sec - the pointer of the community entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_com2sec_set(uint32 index, sal_snmp_com2sec_t *pTarget);

/* Function Name:
 *      sal_snmp_com2secEmpty_get
 * Description:
 *      check config in shared memory - snmp  community entry
 * Input:
 *      None
 * Output:
 *      pIndex       - the index of empty entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      If index is equal to SYS_SNMP_COM2SEC_NUM_MAX, the table is full.
 */
extern int32 sal_snmp_com2secEmpty_get(uint32 *pIndex);

/* Function Name:
 *      sal_snmp_com2secIndex_get
 * Description:
 *      Get config from shared memory - snmp community
 * Input:
 *      psecName - security name
 * Output:
 *      index    - the index of found entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      If index is equal to SYS_SNMP_COM2SEC_NUM_MAX, the input entry is not found.
 */
extern int32 sal_snmp_com2secIndex_get(char *psecName, uint32 *index);


/* Function Name:
 *      sal_snmp_com2sec_add
 * Description:
 *      Set config to shared memory - snmp community
 * Input:
 *      pCom   -  community entry point
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_STR_LEN
 *      SYS_ERR_DUPLICATE_ENTRY
 *      SYS_ERR_SNMP_COMMUNITY_FULL
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_com2sec_add(sal_snmp_com2sec_t *pCom);


/* Function Name:
 *      sal_snmp_com2sec_del
 * Description:
 *      Delete config from shared memory - no snmp community
 * Input:
 *      pSecName - security name
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_ENTRY_NOT_FOUND
 *      SYS_ERR_STR_LEN
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_com2sec_del(char *pSecName);

/* Function Name:
 *      sal_snmp_user_get
 * Description:
 *      Get snmp user entry
 * Input:
 *      index - entry index of snmp user
 * Output:
 *      pUser - the pointer of the user  entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_user_get(uint32 index, sal_snmp_user_t *pUser);


/* Function Name:
 *      sal_snmp_userByuserName_get
 * Description:
 *      Get snmp user entry
 * Input:
 *      pUserName - snmp user name
 * Output:
 *      pUser - the pointer of the user  entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_userByuserName_get(char *pUserName, sal_snmp_user_t *pUser);

/* Function Name:
 *      sal_snmp_user_set
 * Description:
 *      Set snmp user
 * Input:
 *      index - entry index of snmp user
 * Output:
 *      pUser - the pointer of the user entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_user_set(uint32 index, sal_snmp_user_t *pUser);

/* Function Name:
 *      sal_snmp_userEmpty_get
 * Description:
 *      check config in shared memory - snmp user
 * Input:
 *      None
 * Output:
 *      pIndex       - the index of empty entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      If index is equal to SYS_SNMP_USER_NUM_MAX, the table is full.
 */
extern int32 sal_snmp_userEmpty_get(uint32 *pIndex);

/* Function Name:
 *      sal_snmp_userIndex_get
 * Description:
 *      Get config from shared memory - snmp user
 * Input:
 *      pUserName  - user name
 * Output:
 *      index      - the index of found entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      If index is equal to SYS_SNMP_USER_NUM_MAX, the input entry is not found.
 */
extern int32 sal_snmp_userIndex_get(char *pUserName, uint32 *index);

/* Function Name:
 *      sal_snmp_user_add
 * Description:
 *      Set config to shared memory - snmp user
 * Input:
 *      pUser  -  struct of sal_snmp_user_t
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_STR_LEN
 *      SYS_ERR_DUPLICATE_ENTRY
 *      SYS_ERR_SNMP_USER_FULL
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_user_add(sal_snmp_user_t *pUser);

/* Function Name:
 *      sal_snmp_user_del
 * Description:
 *      Delete config from shared memory - no snmp user
 * Input:
 *      pUserName - user  name
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_ENTRY_NOT_FOUND
 *      SYS_ERR_STR_LEN
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_user_del(char *pUserName);


/* Function Name:
 *      sal_snmp_remoteEngine_get
 * Description:
 *      Get snmp remote entry
 * Input:
 *      index - entry index of snmp remote
 * Output:
 *      pRemote - the pointer of the remote entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_remoteEngine_get(uint32 index, sal_snmp_remoteEngine_t *pRemote);

/* Function Name:
 *      sal_snmp_remoteByHostName_get
 * Description:
 *      Get snmp remote  entry
 * Input:
 *      pHostName - snmp host name
 * Output:
 *      pRemote - the pointer of the pRemote  entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_remoteByHostName_get(char *pHostName, sal_snmp_remoteEngine_t *pRemote);


/* Function Name:
 *      sal_snmp_remoteEngine_set
 * Description:
 *      Set snmp remote
 * Input:
 *      index - entry index of snmp remote
 * Output:
 *      pRemote - the pointer of the remote entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_remoteEngine_set(uint32 index, sal_snmp_remoteEngine_t *pRemote);

/* Function Name:
 *      sal_snmp_remoteEngineEmpty_get
 * Description:
 *      check config in shared memory - snmp remote
 * Input:
 *      None
 * Output:
 *      pIndex       - the index of empty remote entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      If index is equal to SYS_SNMP_REMOTE_ENGINEID_NUM_MAX, the table is full.
 */
extern int32 sal_snmp_remoteEngineEmpty_get(uint32 *pIndex);

/* Function Name:
 *      sal_snmp_remoteEngineIndex_get
 * Description:
 *      Get config from shared memory - snmp remote
 * Input:
 *      pHostName  - host name
 * Output:
 *      index      - the index of found entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      If index is equal to SYS_SNMP_REMOTE_ENGINEID_NUM_MAX, the input entry is not found.
 */
extern int32 sal_snmp_remoteEngineIndex_get(char *pHostName, uint32 *index);


/* Function Name:
 *      sal_snmp_remoteEngine_add
 * Description:
 *      Set config to shared memory - snmp remote
 * Input:
 *      pRemote  - remote entry point
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_STR_LEN
 *      SYS_ERR_DUPLICATE_ENTRY
 *      SYS_ERR_SNMP_USER_FULL
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_remoteEngine_add(sal_snmp_remoteEngine_t *pRemote);

/* Function Name:
 *      sal_snmp_remoteEngine_del
 * Description:
 *      Delete config from shared memory - no snmp remote
 * Input:
 *      pHostName - host  name
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_ENTRY_NOT_FOUND
 *      SYS_ERR_STR_LEN
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_remoteEngine_del(char *pHostName);


/* Function Name:
 *      sal_snmp_engineid_get
 * Description:
 *      Get snmp engine id
 * Input:
 *     None
 * Output:
 *      pEngineid - the pointer of the engine id
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_engineid_get(char *pEngineid);

/* Function Name:
 *      sal_snmp_defaultEngineId_get
 * Description:
 *      Get snmp default engine id
 * Input:
 *     None
 * Output:
 *      pEngineid - the pointer of the engine id
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_defaultEngineId_get(char *pEngineid);

/* Function Name:
 *      sal_snmp_engineid_set
 * Description:
 *      Set snmp engine id
 * Input:
 *     pEngineid - the pointer of the engine id
 * Output:
 *     None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_engineid_set(char *pEngineid);

/*config update*/

/* Function Name:
 *      sal_snmp_confFile_update
 * Description:
 *      Write SNMP configuration to snmpd.conf
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_FILE_OPEN
 * Note:
 *      None
 */
extern int32 sal_snmp_confFile_update(void);


/* Function Name:
 *      sal_util_str2oid
 * Description:
 *      Convert oid  from string to number
 * Input:
 *      str - oid string
 * Output:
 *      len - oid len
 *      id - oid pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern uint32 sal_util_str2oid(char *pStr, uint32 *len, uint32 *id);

/* Function Name:
 *      sal_util_oid2str
 * Description:
 *      Convert str  from oid to string
 * Input:
 *      len - oid len
 *      id - oid id
 * Output:
 *      pStr - oid string
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 sal_util_oid2str(uint32 len, uint32 *id,  char *pStr);

/* Function Name:
 *      sal_util_check_hex
 * Description:
 *     check the string is hex string
 * Input:
 *      pHex - input string
 * Output:
*     None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 sal_util_check_hex(const char *pHex);

/* Function Name:
 *      sal_util_snmpv3TrapHeader_get
 * Description:
 *      get the snmp trap header
 * Input:
 *      pUser - user entry
 *      pHost - host entry
  *      len - input arrary len
 * Output:
*     pHeader - snmp trap header point
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 sal_util_snmpv3TrapHeader_get(sal_snmp_target_t *pHost, char *pHeader, int32 len);

/* Function Name:
 *      _sal_snmp_viewSort_update
 * Description:
 *      sort the snmp view entry
 * Input:
 *      None
 * Output:
 *       None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILURE
 * Note:
 *
 */
extern int32 _sal_snmp_viewSort_update(void);

/* Function Name:
 *      _sal_snmp_comSort_update
 * Description:
 *      sort the snmp community entry
 * Input:
 *      None
 * Output:
 *       None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILURE
 * Note:
 *
 */
extern int32 _sal_snmp_comSort_update(void);

/* Function Name:
 *      _sal_snmp_accessSort_update
 * Description:
 *      sort the snmp access group entry
 * Input:
 *      None
 * Output:
 *       None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILURE
 * Note:
 *
 */
extern int32 _sal_snmp_accessSort_update(void);

/* Function Name:
 *      _sal_snmp_userSort_update
 * Description:
 *      sort the snmp user entry
 * Input:
 *      None
 * Output:
 *       None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILURE
 * Note:
 *
 */
extern int32 _sal_snmp_userSort_update(void);

/* Function Name:
 *      _sal_snmp_rmtEngineSort_update
 * Description:
 *      sort the snmp remote engine id entry
 * Input:
 *      None
 * Output:
 *       None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILURE
 * Note:
 *
 */
extern int32 _sal_snmp_rmtEngineSort_update(void);

#endif

/* Function Name:
 *      sal_snmp_config_reload_get
 * Description:
 *      Get config to shared memory -get snmpv3 config file relaod model
 * Input:
 *      None
 * Output:
 *      *pReload   - pointer of config file relaod model
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_config_reload_get(sal_snmp_reload_t *pReload);


/* Function Name:
 *      sal_snmp_config_reload_set
 * Description:
 *      Get config to shared memory -set snmpv3 config file relaod model
 * Input:
 *      reload   - config file relaod model
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_snmp_config_reload_set(sal_snmp_reload_t reload);
/* Function Name:
 *      sal_snmp_statistic_get
 * Description:
 *      Get Snmp statistic.
 * Input:
 *      index - snmp statistic index
 * Output:
 *      pCnt - snmp out traps counter.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_snmp_statistic_get(uint32 index, uint32 *pCnt);

/* Function Name:
 *      sal_snmp_statistic_set
 * Description:
 *      Set Snmp statistic.
 * Input:
*       index - snmp statistic index
 *      cnt - nmp out traps counter.
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_snmp_statistic_set(uint32 index, uint32 cnt);


/* Function Name:
 *      sal_snmp_statistic_init
 * Description:
 *      Init Snmp statistic.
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
extern int32 sal_snmp_statistic_init(void);

/* Function Name:
 *      _sal_snmp_notifyMsg_init
 * Description:
 *     Init snmp notify msg buf
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *     None
 * Note:
 *      None
 */
extern int32 _sal_snmp_notifyMsg_init(void);

/* Function Name:
 *      _sal_snmp_notifyMsg_set
 * Description:
 *      Set msg information to the database
 * Input:
 *      index -- msg database index
 *      pMsg -- trap CMD message.
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_ENTRY_INDEX
 * Note:
 *      None
 */
extern int32 _sal_snmp_notifyMsg_set(uint32 index, sys_snmp_notifyMsg_t *pMsg);



/* Function Name:
 *      _sal_snmp_notifyMsg_get
 * Description:
 *      Get msg information from the database
 * Input:
 *      index -- msg database index
 * Output:
 *       pMsg -- trap CMD message.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_ENTRY_INDEX
 * Note:
 *      None
 */
extern int32 _sal_snmp_notifyMsg_get(uint32 index,sys_snmp_notifyMsg_t *pMsg);


/* Function Name:
 *      sal_sys_cpuUtilz_init
 * Description:
 *     Init cpu utilz array
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *     None
 * Note:
 *      None
 */
extern int32 sal_sys_cpuUtilz_init(void);

/* Function Name:
 *      sal_sys_cpuUtilz_update
 * Description:
 *     update the new CPU utilz for current index + 1
 * Input:
 *      utilz - current CPU utilzation
 * Output:
 *      None
 * Return:
 *     None
 * Note:
 *      None
 */
extern int32 sal_sys_cpuUtilz_update(int32 utilz);

/* Function Name:
 *      sal_sys_lastJiffyBuf_set
 * Description:
 *      Set last jiffy buf to the database
 * Input:
 *      pLastJiffyBuf -- last jiffy buffer.
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_sys_lastJiffyBuf_set(uint8 *pLastJiffyBuf);

/* Function Name:
 *      sal_sys_cpuUtilzArry_get
 * Description:
 *      Get cpu utilz array
 * Input:
 *      None
 * Output:
 *       pUtilz -- cpu utilz.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_ENTRY_INDEX
 * Note:
 *      None
 */
extern int32 sal_sys_cpuUtilzArry_get(sys_cpuutilz_t *pUtilz);

/* Function Name:
 *      sal_sys_cpuUtilz5sec_get
 * Description:
 *     get the 5 sec CPU utilz
 * Input:
 *      None
 * Output:
 *      pUtilz - new 5 sec CPU utilzation
 * Return:
 *     None
 * Note:
 *      None
 */
extern int32 sal_sys_cpuUtilz5sec_get(uint32 *pUtilz);

/* Function Name:
 *      sal_sys_cpuUtilz1min_get
 * Description:
 *     get the 1 min CPU utilz
 * Input:
 *      None
 * Output:
 *      pUtilz - new 1 min CPU utilzation
 * Return:
 *     None
 * Note:
 *      None
 */
extern int32 sal_sys_cpuUtilz1min_get(uint32 *pUtilz);

/* Function Name:
 *      sal_sys_cpuUtilz5min_get
 * Description:
 *     get the 5 min CPU utilz
 * Input:
 *      None
 * Output:
 *      pUtilz - new 5 min CPU utilzation
 * Return:
 *     None
 * Note:
 *      None
 */
extern int32 sal_sys_cpuUtilz5min_get(uint32 *pUtilz);

/* Function Name:
 *      sal_snmp_digest_string_get
 * Description:
 *      Get the digest string (in hex) for SNMPv3 user
 * Input:
 *      type         - SNMP_SSL_TYPE_MD5 or SNMP_SSL_TYPE_SHA
 *      password     - user password, plain text
 *      password_len - the length of user password
 *      digest_len   - the buffer size
 * Output:
 *      digest_str   - the hash result of given password.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_SNMPv3_AUTH_ERR
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      See RFC 2274, Appendix A.2.1 for detailed algorithm.
 */
int32 sal_snmp_digest_string_get(sal_snmp_ssl_type_t type, char *password, int password_len, char *digest_str, int digest_len);
#endif

