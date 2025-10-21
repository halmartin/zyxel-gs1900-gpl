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
 * $Revision: 15392 $
 * $Date: 2011-01-17 10:23:20 +0800 (Mon, 17 Jan 2011) $
 *
 * Purpose : Operate Configuration --- AAA (Authentication, Authorization, Accounting)
 *
 * Feature :
 *
 */
#ifndef __CFG_AAA_H__
#define __CFG_AAA_H__

/*
 * Include Files
 */
#include <libsal/sal_aaa.h>

/*
 * Symbol Definition
 */
#define TACPLUS_NOT_UESD_FLAG  (-1)

/*
 * Data Declaration
 */

/* AAA information */
typedef struct cfg_aaa_s
{
    sys_aaa_tacplus_t    tacDftParam;
    sys_aaa_tacplus_t    tacplusSrv[SYS_AAA_TACPLUS_SRVNUM_MAX];

    sys_aaa_authList_t   authLists[SYS_AAA_AUTHLIST_MAX];

    sys_aaa_acctList_t   acctLists[SYS_AAA_ACCLIST_MAX];
    sys_aaa_acct_conn_t  tacAccConnection;
    sys_aaa_acctUpdate_t acctUpdate;

    /* Login authentication list combined for different access type */
    int32                loginConsole;
    int32                loginTelnet;
    int32                loginSsh;
    int32                loginHttp;
    int32                loginHttps;

    /* Enable authentication list combined for different access type */
    int32                enableConsole;
    int32                enableTelnet;
    int32                enableSsh;



} cfg_aaa_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      cfg_aaa_init
 * Description:
 *      Set config to shared memory - AAA initialize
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
extern int32 cfg_aaa_init(void);

/* Function Name:
 *      cfg_aaa_authList_set
 * Description:
 *      Set config to shared memory - AAA authentication list
 * Input:
 *      index         - authentication list index
 *      pAuthListName - authentication list name
 *      pAuthType     - authentication list priority array
 *      authListType  - authentication list type
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_aaa_authList_set(int32 index, char *pAuthListName, sys_auth_type_t *pTypePrio, sys_authList_type_t authListType);

/* Function Name:
 *      cfg_aaa_authList_get
 * Description:
 *      Get config from shared memory - AAA authentication list
 * Input:
 *      index         - authentication list index
 * Output:
 *      pAuthListName - authentication list name
 *      pAuthType     - authentication list priority array
 *      pAuthListType - authentication list type
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_aaa_authList_get(int32 index, char *pAuthListName, sys_auth_type_t *pTypePrio, sys_authList_type_t *pAuthListType);

/* Function Name:
 *      cfg_aaa_authListIndex_get
 * Description:
 *      Get config from shared memory - AAA authentication list Index
 * Input:
 *      pAuthListName   - authentication list name
 *      authListType  - authentication list type
 * Output:
 *      pIndex - authentication list index
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_aaa_authListIndex_get(char *pAuthListName, sys_authList_type_t authListType, int32 *pIndex);

/* Function Name:
 *      cfg_aaa_authListFirstEmptyIndex_get
 * Description:
 *      Get config from shared memory - Get first empty list index
 * Input:
 *      None
 * Output:
 *      pIndex - authentication list index
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_aaa_authListFirstEmptyIndex_get(int32 *pIndex);

/* Function Name:
 *      cfg_aaa_authListName_get
 * Description:
 *      Get config from shared memory - AAA authentication list Index
 * Input:
 *      index - authentication list index
 * Output:
 *      pAuthenListName   - authentication list name
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_aaa_authListName_get(int32 index, char *pAuthListName);

/* Function Name:
 *      cfg_aaa_authTypePrio_get
 * Description:
 *      Get config from shared memory - AAA authentication list Index
 * Input:
 *      index - authentication list index
 * Output:
 *      pAuthenType - authentication list type priority array
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_aaa_authTypePrio_get(int32 index, sys_auth_type_t *pTypePrio);

/* Function Name:
 *      cfg_aaa_loginAuthListIndex_set
 * Description:
 *      Set config to shared memory - Login authentication list
 * Input:
 *      type  - access type (console, telnet, ssh, http...)
 *      index - authentication list index
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_aaa_loginAuthListIndex_set(sys_access_type_t type, int32 index);

/* Function Name:
 *      cfg_aaa_loginAuthListIndex_get
 * Description:
 *      Get config from shared memory - Login authentication list
 * Input:
 *      type   - access type (console, telnet, ssh, http...)
 * Output:
 *      pIndex - authentication list index
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_aaa_loginAuthListIndex_get(sys_access_type_t type, int32 *pIndex);

/* Function Name:
 *      cfg_aaa_enableAuthListIndex_set
 * Description:
 *      Set config to shared memory - Enable authentication list
 * Input:
 *      type  - access type (console, telnet, ssh, http...)
 *      index - authentication list index
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_aaa_enableAuthListIndex_set(sys_access_type_t type, int32 index);

/* Function Name:
 *      cfg_aaa_enableAuthListIndex_get
 * Description:
 *      Get config from shared memory - Enable authentication list
 * Input:
 *      type   - access type (console, telnet, ssh, http...)
 * Output:
 *      pIndex - authentication list index
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_aaa_enableAuthListIndex_get(sys_access_type_t type, int32 *pIndex);


/* Function Name:
 *      cfg_aaa_tacplusSrv_dftParam_set
 * Description:
 *      Set config to shared memory - tacacs plus server default parameters
 * Input:
 *      tacplusSrv - tacacs plus server default parameters
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *    None
 */
extern int32 cfg_aaa_tacplusSrv_dftParam_set(sys_aaa_tacplus_t tacplusSrv);

/* Function Name:
 *      cfg_aaa_tacplusSrv_dftParam_get
 * Description:
 *      Get config from shared memory - tacacs plus server default parameters
 * Input:
 *      None
 * Output:
 *      pTacplusSrv  - tacacs plus server default parameters
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_NULL_POINTER
 *
 * Note:
 *      None
 */
extern int32 cfg_aaa_tacplusSrv_dftParam_get(sys_aaa_tacplus_t *pTacplusSrv);

/* Function Name:
 *      cfg_aaa_tacplusSrv_set
 * Description:
 *      Set config to shared memory - tacacs plus server information
 * Input:
 *      index       - server index
 *      tacplusSrv  - tacacs plus server information
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 cfg_aaa_tacplusSrv_set(uint32 index, sys_aaa_tacplus_t tacplusSrv);

/* Function Name:
 *      cfg_aaa_tacplusSrv_get
 * Description:
 *      Get config from shared memory - tacacs plus server information
 * Input:
 *      index        - server index
 * Output:
 *      pTacplusSrv  - tacacs plus server information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_aaa_tacplusSrv_get(uint32 index, sys_aaa_tacplus_t *pTacplusSrv);



#endif /* __CFG_AAA_H__ */

