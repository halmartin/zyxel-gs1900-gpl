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
 * Purpose : Operate Configuration --- SNMP
 *
 * Feature :
 *
 */
#ifndef __CFG_SNMP_H__
#define __CFG_SNMP_H__

/*
 * Include Files
 */
#include <libsal/sal_snmp.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */
typedef struct cfg_snmp_s
{
    sys_enable_t enable;
    uint32 enableTrapMask;
    sal_snmp_reload_t   reload;
    sal_snmp_target_t target[SYS_SNMP_TRAP_HOST_NUM_MAX];

#ifdef CONFIG_SYS_SNMPV3
    sal_snmp_view_t     view[SYS_SNMP_VIEW_NUM_MAX];
    sal_snmp_group_t    group[SYS_SNMP_SECGROUP_NUM_MAX];
    sal_snmp_com2sec_t  com2sec[SYS_SNMP_COMMUNITY_NUM_MAX];
    sal_snmp_access_t   access[SYS_SNMP_ACCESS_NUM_MAX];
    sal_snmp_user_t     user[SYS_SNMP_USER_NUM_MAX];
    sal_snmp_remoteEngine_t  remote[SYS_SNMP_REMOTE_ENGINEID_NUM_MAX];
    char                engineId[SYS_SNMP_ENGINEID_LEN];
#else
    sal_snmp_community_t community[SYS_SNMP_COMMUNITY_NUM_MAX];
#endif
    sys_snmp_notifyMsg_t  notifyMsg[SNMP_NOTIFY_MAX_BUF];
    uint32 snmpStatics[SNMP_STAT_MAX_STATS];
    sys_cpuutilz_t  cpuutilz;
} cfg_snmp_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      cfg_snmp_enable_set
 * Description:
 *      Set config to shared memory - snmp/no snmp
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
extern int32 cfg_snmp_enable_set(sys_enable_t enable);

/* Function Name:
 *      cfg_snmp_enable_get
 * Description:
 *      Get config from shared memory - show snmp status
 * Input:
 *      None
 * Output:
 *      pEnable   - snmp enable/disable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_snmp_enable_get(sys_enable_t *pEnable);

/* Function Name:
 *      cfg_snmp_trapEnable_get
 * Description:
 *      get the trap enable mask
 * Input:
 *      None
 * Output:
 *      pMAsk - trap enable mask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_snmp_trapEnable_get(uint32 *pMask);

/* Function Name:
 *      cfg_snmp_trapEnable_set
 * Description:
 *      set the bootup  trap enable
 * Input:
 *      mask   -- trap enable mask
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 cfg_snmp_trapEnable_set(uint32 mask);

/* Function Name:
 *      cfg_snmp_target_get
 * Description:
 *      Get config from shared memory - get snmp trap host
 * Input:
 *      index - trap host arrary index
 * Output:
 *      *pTarget   - pointer of snmp  trap host
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_snmp_target_get(uint32 index, sal_snmp_target_t *pTarget);

/* Function Name:
 *      cfg_snmp_target_set
 * Description:
 *      Set config to shared memory - set snmp trap host
 * Input:
 *     index -  snmp  trap host  group array index
 *      *pTarget   -  pointer of snmp  trap host
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_snmp_target_set(uint32 index, sal_snmp_target_t *pTarget);

/* Function Name:
 *      cfg_snmp_targetArry_set
 * Description:
 *      Set config to shared memory - set snmp targetArry
 * Input:
 *      *pHost   -  pointer of snmp target host array
 *      entryNum   - num of target host entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_snmp_targetArry_set(sal_snmp_target_t *pHost, uint32 entryNum);
#ifdef CONFIG_SYS_SNMPV3
/* Function Name:
 *      cfg_snmp_view_get
 * Description:
 *      Get config from shared memory - get snmp view
 * Input:
 *      index - view arrary index
 * Output:
 *      *pView   - pointer of snmp view
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_snmp_view_get(uint32 index, sal_snmp_view_t *pView);

/* Function Name:
 *      cfg_snmp_view_set
 * Description:
 *      Set config to shared memory - set snmp view
 * Input:
 *     index -  snmp view array index
 *      *pView   -  pointer of snmp view
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_snmp_view_set(uint32 index, sal_snmp_view_t *pView);

/* Function Name:
 *      cfg_snmp_viewArry_set
 * Description:
 *      Set config to shared memory - set snmp viewArry
 * Input:
 *      *pView   -  pointer of snmp view
 *      entryNum   - num of view entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_snmp_viewArry_set(sal_snmp_view_t *pView, uint32 entryNum);

/* Function Name:
 *      cfg_snmp_group_get
 * Description:
 *      Get config from shared memory - get snmp security group
 * Input:
 *      index - security group arrary index
 * Output:
 *      *pGroup   - pointer of snmp security group
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_snmp_group_get(uint32 index, sal_snmp_group_t *pGroup);

/* Function Name:
 *      cfg_snmp_group_set
 * Description:
 *      Set config to shared memory - set snmp security group
 * Input:
 *     index -  snmp security  group array index
 *      *pGroup   -  pointer of snmp security group
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_snmp_group_set(uint32 index, sal_snmp_group_t *pGroup);

/* Function Name:
 *      cfg_snmp_access_get
 * Description:
 *      Get config from shared memory - get snmp access  group
 * Input:
 *      index -access  group arrary index
 * Output:
 *      *pAccess   - pointer of snmp access group
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_snmp_access_get(uint32 index, sal_snmp_access_t *pAccess);

/* Function Name:
 *      cfg_snmp_access_set
 * Description:
 *      Set config to shared memory - set snmp access group
 * Input:
 *     index -  snmp access  group array index
 *      *pAccess   -  pointer of snmp access group
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_snmp_access_set(uint32 index, sal_snmp_access_t *pAccess);

/* Function Name:
 *      cfg_snmp_groupArry_set
 * Description:
 *      Set config to shared memory - set snmp access group Arry
 * Input:
 *      *pAccess   -  pointer of snmp access group array
 *      entryNum   - num of access entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_snmp_groupArry_set(sal_snmp_access_t *pAccess, uint32 entryNum);

/* Function Name:
 *      cfg_snmp_com2sec_get
 * Description:
 *      Get config from shared memory - get snmp com2sec
 * Input:
 *      index - com2sec arrary index
 * Output:
 *      *pCom2sec   - pointer of snmp com2sec
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_snmp_com2sec_get(uint32 index, sal_snmp_com2sec_t *pCom2sec);

/* Function Name:
 *      cfg_snmp_com2sec_get
 * Description:
 *      Set config to shared memory - set snmp com2sec
 * Input:
 *      index - com2sec arrary index
 * Output:
 *      *pCom2sec   - pointer of snmp com2sec
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_snmp_com2sec_set(uint32 index, sal_snmp_com2sec_t *pCom2sec);

/* Function Name:
 *      cfg_snmp_comArry_set
 * Description:
 *      Set config to shared memory - set snmp community Arry
 * Input:
 *      *pView   -  pointer of snmp community
 *      entryNum   - num of community entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_snmp_comArry_set(sal_snmp_com2sec_t *pCom, uint32 entryNum);

/* Function Name:
 *      cfg_snmp_user_get
 * Description:
 *      Get config to shared memory -get snmpv3 user
 * Input:
 *      *pUser   - pointer of v3 user
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_snmp_user_get(uint32 index, sal_snmp_user_t *pUser);

/* Function Name:
 *      cfg_snmp_user_set
 * Description:
 *      Set config to shared memory - set snmpv3 user
 * Input:
 *      index - user array index
 *      *pUser   - pointer of v3 user
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_snmp_user_set(uint32 index, sal_snmp_user_t *pUser);

/* Function Name:
 *      cfg_snmp_userArry_set
 * Description:
 *      Set config to shared memory - set snmp user Array
 * Input:
 *      *pUser   -  pointer of snmp  user array
 *      entryNum   - num of  snmp user entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_snmp_userArry_set(sal_snmp_user_t *pUser, uint32 entryNum);

/* Function Name:
 *      cfg_snmp_remoteEngine_get
 * Description:
 *      Get config to shared memory -get snmpv3 remote engine
 * Input:
 *      *pRemote   - pointer of v3 remote engine
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_snmp_remoteEngine_get(uint32 index, sal_snmp_remoteEngine_t *pRemote);


/* Function Name:
 *      cfg_snmp_remoteEngine_set
 * Description:
 *      Set config to shared memory - set snmpv3 remote engine
 * Input:
 *      index - user array index
 *      *pRemote   - pointer of v3 remote engine
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_snmp_remoteEngine_set(uint32 index, sal_snmp_remoteEngine_t *pRemote);

/* Function Name:
 *      cfg_snmp_rmtEngineArry_set
 * Description:
 *      Set config to shared memory - set snmp remote engine  Arry
 * Input:
 *      *pRemote   -  pointer of snmp remote engine array
 *      entryNum   - num of remote engine entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_snmp_rmtEngineArry_set(sal_snmp_remoteEngine_t *pRemote, uint32 entryNum);

/* Function Name:
 *      cfg_snmp_engineid_get
 * Description:
 *      Get config to shared memory -get snmpv3 engineid
 * Input:
 *      None
 * Output:
 *      *pEngineID   - pointer of v3 engineid
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_snmp_engineid_get(char *pEngineID);

/* Function Name:
 *      cfg_snmp_engineid_set
 * Description:
 *      Set config to shared memory -set snmpv3 engineid
 * Input:
 *      *pEngineID   - pointer of v3 engineid
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_snmp_engineid_set(char *pEngineID);


#else
/* Function Name:
 *      cfg_snmp_community_set
 * Description:
 *      Set config to shared memory - snmp community
 * Input:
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
extern int32 cfg_snmp_community_set(uint32 index, sal_snmp_community_t *pCommunity);

/* Function Name:
 *      cfg_snmp_community_get
 * Description:
 *      Get config from shared memory - snmp community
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
extern int32 cfg_snmp_community_get(uint32 index, sal_snmp_community_t *pCommunity);
#endif

/* Function Name:
 *      cfg_snmp_config_reload_get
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
extern int32 cfg_snmp_config_reload_get(sal_snmp_reload_t *pReload);

/* Function Name:
 *      cfg_snmp_config_reload_set
 * Description:
 *      Get config to shared memory -set snmpv3 config file relaod model
 * Input:
 *      None
 * Output:
 *      reload   - config file relaod model
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_snmp_config_reload_set(sal_snmp_reload_t reload);

/* Function Name:
 *      cfg_snmp_statistic_get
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
extern int32 cfg_snmp_statistic_get(uint32 index, uint32 *pCnt);

/* Function Name:
 *      cfg_snmp_statistic_set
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
extern int32 cfg_snmp_statistic_set(uint32 index, uint32 cnt);

/* Function Name:
 *      cfg_snmp_notifyMsg_init
 * Description:
 *      set snmp notify msg init
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 cfg_snmp_notifyMsg_init(void);


/* Function Name:
 *      cfg_snmp_notifyMsg_set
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
extern int32 cfg_snmp_notifyMsg_set(uint32 index, sys_snmp_notifyMsg_t *pMsg);


/* Function Name:
 *      cfg_snmp_notifyMsg_get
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
extern int32 cfg_snmp_notifyMsg_get(uint32 index,sys_snmp_notifyMsg_t *pMsg);



/**************************FOR Zyxel cpu utilz******************************************/
/* Function Name:
 *      cfg_sys_cpuUtilzArry_init
 * Description:
 *      set sys cpu utilz init
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 cfg_sys_cpuUtilzArry_init(void);


/* Function Name:
 *      cfg_sys_cpuUtilzArry_set
 * Description:
 *      Set msg information to the database
 * Input:
 *      index -- cpu utilz array index
 *      utilz -- cpu utilz.
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_ENTRY_INDEX
 * Note:
 *      None
 */
extern int32 cfg_sys_cpuUtilzArry_set(uint32 index, uint8 utilz);

/* Function Name:
 *      cfg_sys_cpuUtilzArry_set
 * Description:
 *      Set msg information to the database
 * Input:
 *      pLastJiffyBuf -- last jiffy buf.
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_lastJiffyBuf_set(uint8 *pLastJiffyBuf);

/* Function Name:
 *      cfg_sys_cpuUtilzArry_curIdx_get
 * Description:
 *      Set msg information to the database
 * Input:
 *      pIndex -- cpu utilz array current index
 * Output:
 *      None
 * Return:
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_sys_cpuUtilzArry_curIdx_get(uint32 *pIndex);


/* Function Name:
 *      cfg_sys_cpuUtilzArry_get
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
extern int32 cfg_sys_cpuUtilzArry_get(sys_cpuutilz_t *pUtilz);

#endif

