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
 * $Revision: 10714 $
 * $Date: 2010-07-07 12:26:19 +0800 (Wed, 07 Jul 2010) $
 *
 * Purpose : SNMP Web Page
 *
 * Feature : SNMP Web Page
 *
 */
#ifndef _WEB_SNMP_H_
#define _WEB_SNMP_H_

/*
 * Include Files
 */

/*
 * Symbol Definition
 */

#define WEB_SNMP_NOTIFY_TRAPS  1
#define WEB_SNMP_NOTIFY_INFORM  2

typedef enum web_snmp_cmd_e
{
    WEB_SNMP_SYS_GET = (WEB_MOD_SNMP * WEB_CORE_MODCMD_TOTAL),
    WEB_SNMP_SYS_POST,
#ifndef CONFIG_SYS_SNMPV3
    WEB_SNMP_COMMUNITY_GET,
    WEB_SNMP_COMMUNITY_ADD_POST,
    WEB_SNMP_COMMUNITY_DEL_POST,
    WEB_SNMP_TRAP_GET,
    WEB_SNMP_TRAP_ADD_POST,
    WEB_SNMP_TRAP_DEL_POST,
#else
    WEB_SNMP_V3VIEW_GET,
    WEB_SNMP_V3VIEW_EDIT_GET,
    WEB_SNMP_V3VIEW_EDIT_POST,
    WEB_SNMP_V3VIEW_ADD_POST,
    WEB_SNMP_V3VIEW_DEL_POST,

    WEB_SNMP_V3GROUP_GET,
    WEB_SNMP_V3GROUP_EDIT_GET,
    WEB_SNMP_V3GROUP_EDIT_POST,
    WEB_SNMP_V3GROUP_ADD_POST,
    WEB_SNMP_V3GROUP_DEL_POST,

    WEB_SNMP_V3COMMUNITY_GET,
    WEB_SNMP_V3COMMUNITY_EDIT_GET,
    WEB_SNMP_V3COMMUNITY_EDIT_POST,
    WEB_SNMP_V3COMMUNITY_ADD_POST,
    WEB_SNMP_V3COMMUNITY_DEL_POST,

    WEB_SNMP_TRAP_GET,
    WEB_SNMP_TRAP_POST,

    WEB_SNMP_V3HOST_GET,
    WEB_SNMP_V3HOST_EDIT_GET,
    WEB_SNMP_V3HOST_EDIT_POST,
    WEB_SNMP_V3HOST_ADD_POST,
    WEB_SNMP_V3HOST_DEL_POST,

    WEB_SNMP_V3_TRAPV3_GET,
    WEB_SNMP_V3_TRAPV3_EDIT_GET,
    WEB_SNMP_V3_TRAPV3_EDIT_POST,
    WEB_SNMP_V3_TRAPV3_ADD_POST,
    WEB_SNMP_V3_TRAPV3_DEL_POST,

    WEB_SNMP_V3USER_GET,
    WEB_SNMP_V3USER_EDIT_GET,
    WEB_SNMP_V3USER_EDIT_POST,
    WEB_SNMP_V3USER_ADD_POST,
    WEB_SNMP_V3USER_DEL_POST,

    WEB_SNMP_V3ENGINEID_GET,
    WEB_SNMP_V3ENGINEID_POST,

    WEB_SNMP_V3RMTENGINEID_GET,
    WEB_SNMP_V3RMTENGINEID_EDIT_GET,
    WEB_SNMP_V3RMTENGINEID_EDIT_POST,
    WEB_SNMP_V3RMTENGINEID_DEL_POST,
#endif
    WEB_SNMP_END,
} web_snmp_cmd_t;

/*
 * Data Declaration
 */
extern WEB_FUNCTION_WRAPPER_T snmpWrapper;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      web_snmp_sys_get
 * Description:
 *      Show SNMP system page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_sys_get(void);

/* Function Name:
 *      web_snmp_sys_post
 * Description:
 *      Setup SNMP system settings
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
extern int32 web_snmp_sys_post(void);

#ifndef CONFIG_SYS_SNMPV3
/* Function Name:
 *      web_snmp_community_get
 * Description:
 *      Show SNMP community page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_community_get(void);

/* Function Name:
 *      web_snmp_community_add_post
 * Description:
 *      Setup SNMP community settings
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
extern int32 web_snmp_community_add_post(void);

/* Function Name:
 *      web_snmp_community_del_post
 * Description:
 *      Delete SNMP community entry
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
extern int32 web_snmp_community_del_post(void);

/* Function Name:
 *      web_snmp_trap_get
 * Description:
 *      Show SNMP trap page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_trap_get(void);

/* Function Name:
 *      web_snmp_trap_add_post
 * Description:
 *      Setup SNMP trap settings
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
extern int32 web_snmp_trap_add_post(void);

/* Function Name:
 *      web_snmp_trap_del_post
 * Description:
 *      Delete SNMP trap entry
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
extern int32 web_snmp_trap_del_post(void);
#else
/* Function Name:
 *      web_snmp_v3view_get
 * Description:
 *      Show SNMP v3view page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_v3view_get(void);

/* Function Name:
 *      web_snmp_v3view_edit_get
 * Description:
 *      Show SNMP v3view edit  page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_v3view_edit_get(void);

/* Function Name:
 *      web_snmp_v3view_edit_post
 * Description:
 *      Edit  SNMP v3view settings
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_v3view_edit_post(void);

/* Function Name:
 *      web_snmp_v3view_add_post
 * Description:
 *      Add  SNMP v3view settings
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_v3view_add_post(void);

/* Function Name:
 *      web_snmp_v3view_del_post
 * Description:
 *      Delete  SNMP v3view settings
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_v3view_del_post(void);

/* Function Name:
 *      web_snmp_v3group_get
 * Description:
 *      Show SNMP v3group page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_v3group_get(void);


/* Function Name:
 *      web_snmp_v3group_edit_get
 * Description:
 *      Show SNMP v3group edit page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_v3group_edit_get(void);

/* Function Name:
 *      web_snmp_v3group_edit_post
 * Description:
 *       Edit  SNMP v3group  settings
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_v3group_edit_post(void);

/* Function Name:
 *      web_snmp_v3group_add_post
 * Description:
 *      Add  SNMP v3group settings
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_v3group_add_post(void);

/* Function Name:
 *      web_snmp_v3group_del_post
 * Description:
 *      Delete  SNMP v3group settings
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_v3group_del_post(void);

/* Function Name:
 *      web_snmp_v3community_get
 * Description:
 *      Show SNMP v3community page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_v3community_get(void);

/* Function Name:
 *      web_snmp_v3community_edit_get
 * Description:
 *      Show SNMP v3community edit page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_v3community_edit_get(void);

/* Function Name:
 *      web_snmp_v3community_edit_post
 * Description:
 *      Edit SNMP v3community page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_v3community_edit_post(void);

/* Function Name:
 *      web_snmp_v3communityp_add_post
 * Description:
 *      Add  SNMP v3community settings
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_v3community_add_post(void);

/* Function Name:
 *      web_snmp_v3community_del_post
 * Description:
 *      Delete  SNMP v3community settings
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_v3community_del_post(void);

/* Function Name:
 *      web_snmp_trapClass_get
 * Description:
 *      Show  SNMP Trap Class setting
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_trapClass_get(void);

/* Function Name:
 *      web_snmp_trapClass_post
 * Description:
 *      Edit SNMP Trap Class setting
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_trapClass_post(void);

/* Function Name:
 *      web_snmp_v3host_get
 * Description:
 *      Show SNMP v3host page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_v3host_get(void);


/* Function Name:
 *      web_snmp_v3host_edit_get
 * Description:
 *      Show SNMP v3host edit page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_v3host_edit_get(void);


/* Function Name:
 *      web_snmp_v3host_edit_post
 * Description:
 *      Edit SNMP v3host  page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_v3host_edit_post(void);

/* Function Name:
 *      web_snmp_v3host_add_post
 * Description:
 *      Add  SNMP v3host settings
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_v3host_add_post(void);

/* Function Name:
 *      web_snmp_notifyv3_get
 * Description:
 *      Show SNMP v3 notify page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_notifyv3_get(void);

/* Function Name:
 *      web_snmp_notifyv3_edit_get
 * Description:
 *      Show SNMP v3 notify edit page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_notifyv3_edit_get(void);

/* Function Name:
 *      web_snmp_notifyv3_edit_post
 * Description:
 *      Edit SNMP v3 notify  page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_notifyv3_edit_post(void);

/* Function Name:
 *      web_snmp_notifyv3_add_post
 * Description:
 *      Add  SNMP notify v3 trap host  settings
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_notifyv3_add_post(void);


/* Function Name:
 *      web_snmp_notifyv3_del_post
 * Description:
 *      Delete  SNMP notify v3 host  settings
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_notifyv3_del_post(void);



/* Function Name:
 *      web_snmp_v3user_get
 * Description:
 *      Show SNMP v3user page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_v3user_get(void);

/* Function Name:
 *      web_snmp_v3user_edit_get
 * Description:
 *      Show SNMP v3user edit  page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_v3user_edit_get(void);

/* Function Name:
 *      web_snmp_v3user_edit_post
 * Description:
 *      Edit SNMP v3user page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_v3user_edit_post(void);

/* Function Name:
 *      web_snmp_v3host_del_post
 * Description:
 *      Delete  SNMP v3host settings
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_v3host_del_post(void);

/* Function Name:
 *      web_snmp_v3user_add_post
 * Description:
 *      Add  SNMP v3user settings
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_v3user_add_post(void);

/* Function Name:
 *      web_snmp_v3user_del_post
 * Description:
 *      Delete  SNMP v3user settings
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_v3user_del_post(void);

/* Function Name:
 *      web_snmp_v3engine_id_get
 * Description:
 *      Show SNMP engine id page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_v3engine_id_get(void);


/* Function Name:
 *      web_snmp_v3engine_id_post
 * Description:
 *      Set SNMP engine id settings
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_v3engine_id_post(void);

/* Function Name:
 *      web_snmp_remoteEngineID_get
 * Description:
 *      Show SNMP remote engine id  page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_remoteEngineID_get(void);

/* Function Name:
 *      web_snmp_remoteEngineID_edit_get
 * Description:
 *      Show SNMP Remote engine id edit page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_remoteEngineID_edit_get(void);

/* Function Name:
 *      web_snmp_remoteEngineID_edit_post
 * Description:
 *      Edit SNMP remote engine id page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_remoteEngineID_edit_post(void);

/* Function Name:
 *      web_snmp_remoteEngineID_del_post
 * Description:
 *      Delete SNMP remote engine id
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_snmp_remoteEngineID_del_post(void);
#endif

#endif /* _WEB_SNMP_H_ */

