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
 * Purpose : VLAN Web Page
 *
 * Feature : VLAN Web Page
 *
 */
#ifndef _WEB_VLAN_H_
#define _WEB_VLAN_H_

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
typedef enum web_vlan_cmd_e
{
    WEB_VLAN_DEFAULTVLAN_GET = (WEB_MOD_VLAN * WEB_CORE_MODCMD_TOTAL),
    WEB_VLAN_DEFAULTVLAN_POST,
    WEB_VLAN_CREATE_GET,
    WEB_VLAN_CREATE_PAGE_GET,
    WEB_VLAN_CREATE_EDIT,
    WEB_VLAN_CREATE_POST,
    WEB_VLAN_EDIT_DIALOG_GET,
    WEB_VLAN_EDIT_DIALOG_POST,
    WEB_VLAN_DESTROY_GET,
    WEB_VLAN_DESTROY_POST,
    WEB_VLAN_INTERFACE_GET,
    WEB_VLAN_INTERFACE_EDIT,
    WEB_VLAN_INTERFACE_POST,
    WEB_VLAN_PORTTOVLAN_GET,
    WEB_VLAN_PORTTOVLAN_POST,
    WEB_VLAN_MEMBERSHIP_GET,
    WEB_VLAN_MEMBERSHIP_POST,
    WEB_VLAN_MEMBERSHIP_EDIT_DIALOG_GET,
    WEB_VLAN_MEMBERSHIP_EDIT_DIALOG_POST,
#if 0
    WEB_VLAN_ADD_GET,
    WEB_VLAN_ADD_PAGE_GET,
    WEB_VLAN_ADD_POST,
    WEB_VLAN_EDIT_DIALOG_GET,
    WEB_VLAN_EDIT_DIALOG_POST,
    WEB_VLAN_DEL_POST,
    WEB_VLAN_PORTCONF_GET,
    WEB_VLAN_PORTCONF_POST,
    WEB_VLAN_IGR_FILTER_GET,
    WEB_VLAN_IGR_FILTER_POST,
#endif
#ifdef CONFIG_SYS_MAC_VLAN
    WEB_VLAN_MACVLAN_GET,
    WEB_VLAN_MACVLAN_ADD,
    WEB_VLAN_MACVLAN_DEL,
    WEB_VLAN_MACVLAN_DELALL,
    WEB_VLAN_MACVLAN_PORT_GET,
    WEB_VLAN_MACVLAN_PORT_POST,
#endif /*CONFIG_SYS_MAC_VLAN*/
#ifdef CONFIG_SYS_PROTO_VOICEVLAN
    WEB_VLAN_VOICEVLAN_GLOBAL_GET,
    WEB_VLAN_VOICEVLAN_GLOBAL_POST,
    WEB_VLAN_VOICEVLAN_OUI_GET,
    WEB_VLAN_VOICEVLAN_OUI_ADD,
    WEB_VLAN_VOICEVLAN_OUI_POST,
    WEB_VLAN_VOICEVLAN_OUI_EDIT_GET,
    WEB_VLAN_VOICEVLAN_OUI_EDIT_POST,
    WEB_VLAN_VOICEVLAN_OUI_DEL,
    WEB_VLAN_VOICEVLAN_PORTCFG_GET,
    WEB_VLAN_VOICEVLAN_PORTCFG_EDIT,
    WEB_VLAN_VOICEVLAN_PORTCFG_POST,
#endif /*CONFIG_SYS_PROTO_VOICEVLAN*/
#ifdef CONFIG_SYS_SUBNET_VLAN
    WEB_VLAN_SUBNETVLAN_GET,
    WEB_VLAN_SUBNETVLAN_ADD,
    WEB_VLAN_SUBNETVLAN_DEL,
    WEB_VLAN_SUBNETVLAN_DELALL,
#endif /*#CONFIG_SYS_SUBNET_VLAN*/
#ifdef CONFIG_SYS_MANAGEMENT_VLAN
    WEB_VLAN_MGMTVLAN_GET,
    WEB_VLAN_MGMTVLAN_POST,
#endif /*CONFIG_SYS_MANAGEMENT_VLAN*/

    WEB_VLAN_CREATE_INFO_GET,
    WEB_VLAN_CREATE_PAGE_INFO_GET,
    WEB_VLAN_INTERFACE_INFO_GET,
    WEB_VLAN_PORTTOVLAN_INFO_GET,
    WEB_VLAN_MEMBERSHIP_INFO_GET,
    WEB_VLAN_PVLAN_INFO_GET,
    WEB_VLAN_PVLAN_PORTCFG_INFO_GET,
    WEB_VLAN_VOICEVLAN_GLOBAL_INFO_GET,
    WEB_VLAN_VOICEVLAN_OUI_INFO_GET,
    WEB_VLAN_VOICEVLAN_PORTCFG_INFO_GET,

    WEB_VLAN_END,
}web_vlan_cmd_t;

/*
 * Data Declaration
 */
extern WEB_FUNCTION_WRAPPER_T vlanWrapper;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      web_vlan_portMode_str
 * Description:
 *      Return the string of VLAN port mode
 * Input:
 *      portMode - VLAN port mode
 * Output:
 *      None
 * Return:
 *      pStr - point to the string
 * Note:
 *      None
 */
extern char *web_vlan_portMode_str(sys_vlan_portMode_t portMode);


/* Function Name:
 *      web_vlan_defaultVlan_get
 * Description:
 *      Get the default VLAN settings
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
extern int32 web_vlan_defaultVlan_get(void);

/* Function Name:
 *      web_vlan_defaultVlan_post
 * Description:
 *      Setup the default VLAN settings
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
extern int32 web_vlan_defaultVlan_post(void);

/* Function Name:
 *      web_vlan_create_get
 * Description:
 *      Create VLAN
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
extern int32 web_vlan_create_get(void);

/* Function Name:
 *      web_vlan_createPage_get
 * Description:
 *      Create VLAN pager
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
extern int32 web_vlan_createPage_get(void);

/* Function Name:
 *      web_vlan_create_edit
 * Description:
 *      Create VLAN edit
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
extern int32 web_vlan_create_edit(void);

/* Function Name:
 *      web_vlan_create_post
 * Description:
 *      Create VLAN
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
extern int32 web_vlan_create_post(void);

/* Function Name:
 *      web_vlan_edit_dialog_get
 * Description:
 *      VLAN Edit block page get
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
extern int32 web_vlan_edit_dialog_get(void);

/* Function Name:
 *      web_vlan_edit_post
 * Description:
 *      Edit VLAN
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
extern int32 web_vlan_edit_dialog_post(void);

/* Function Name:
 *      web_vlan_destroy_post
 * Description:
 *      VLAN Destroy block page get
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
extern int32 web_vlan_destroy_post(void);

/* Function Name:
 *      web_vlan_interface_get
 * Description:
 *      VLAN interface setting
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
extern int32 web_vlan_interface_get(void);

/* Function Name:
 *      web_vlan_interface_edit
 * Description:
 *      VLAN Interface edit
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
extern int32 web_vlan_interface_edit(void);

/* Function Name:
 *      web_vlan_interface_post
 * Description:
 *      VLAN interface setting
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
extern int32 web_vlan_interface_post(void);

/* Function Name:
 *      web_vlan_portToVlan_get
 * Description:
 *      VLAN Port to VLAN setting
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
extern int32 web_vlan_portToVlan_get(void);

/* Function Name:
 *      web_vlan_portToVlan_post
 * Description:
 *      VLAN Port to VLAN setting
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
extern int32 web_vlan_portToVlan_post(void);

/* Function Name:
 *      web_vlan_membership_get
 * Description:
 *      VLAN membership setting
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
extern int32 web_vlan_membership_get(void);

/* Function Name:
 *      web_vlan_membership_post
 * Description:
 *      VLAN membership setting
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
extern int32 web_vlan_membership_post(void);

/* Function Name:
 *      web_vlan_membership_edit_dialog_get
 * Description:
 *      VLAN Membership Edit block page get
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
extern int32 web_vlan_membership_edit_dialog_get(void);

/* Function Name:
 *      web_vlan_membership_edit_post
 * Description:
 *      Edit VLAN Membership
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
extern int32 web_vlan_membership_edit_dialog_post(void);

#if 0
/* Function Name:
 *      web_vlan_add_get
 * Description:
 *      Add VLAN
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
extern int32 web_vlan_add_get(void);

/* Function Name:
 *      web_vlan_addPage_get
 * Description:
 *      Add VLAN pager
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
extern int32 web_vlan_addPage_get(void);

/* Function Name:
 *      web_vlan_add_post
 * Description:
 *      Add VLAN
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
extern int32 web_vlan_add_post(void);

/* Function Name:
 *      web_vlan_edit_get
 * Description:
 *      VLAN Edit block dialog get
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
extern int32 web_vlan_edit_get(void);

/* Function Name:
 *      web_vlan_edit_post
 * Description:
 *      Edit VLAN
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
extern int32 web_vlan_edit_post(void);

/* Function Name:
 *      web_vlan_del_post
 * Description:
 *      VLAN Edit block page get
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
extern int32 web_vlan_del_post(void);

/* Function Name:
 *      web_vlan_portconf_get
 * Description:
 *      VLAN port setting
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
extern int32 web_vlan_portconf_get(void);

/* Function Name:
 *      web_vlan_portconf_post
 * Description:
 *      VLAN port setting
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
extern int32 web_vlan_portconf_post(void);

/* Function Name:
 *      web_vlan_igrfilter_get
 * Description:
 *      VLAN port ingress filter setting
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
extern int32 web_vlan_igrfilter_get(void);

/* Function Name:
 *      web_vlan_igrfilter_post
 * Description:
 *      VLAN port igress filter setting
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
extern int32 web_vlan_igrfilter_post(void);
#endif

#ifdef CONFIG_SYS_MAC_VLAN
/* Function Name:
 *     web_vlan_macVlan_get
 * Description:
 *      Show mac based vlan setting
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
extern int32 web_vlan_macVlan_get(void);

/* Function Name:
 *      web_vlan_macVlan_add
 * Description:
 *      Add mac based vlan setting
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
extern int32 web_vlan_macVlan_add(void);

/* Function Name:
 *      web_vlan_macVlan_del
 * Description:
 *      Del mac based vlan setting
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
extern int32 web_vlan_macVlan_del(void);

/* Function Name:
 *      web_vlan_macVlan_delAll
 * Description:
 *      Delete all mac based vlan setting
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
extern int32 web_vlan_macVlan_delAll(void);

/* Function Name:
 *      web_vlan_macVlan_portEnable_get
 * Description:
 *      Show mac vlan port setting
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
extern int32 web_vlan_macVlan_portEnable_get(void);

/* Function Name:
 *      web_vlan_macVlan_portEnable_post
 * Description:
 *      setting mac vlan  port status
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
extern int32 web_vlan_macVlan_portEnable_post(void);
#endif /*CONFIG_SYS_MAC_VLAN*/

#ifdef CONFIG_SYS_PROTO_VOICEVLAN
/* Function Name:
 *      web_vlan_voiceVlan_global_get
 * Description:
 *      Show voice vlan setting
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
extern int32 web_vlan_voiceVlan_global_get(void);

/* Function Name:
 *      web_vlan_voiceVlan_global_post
 * Description:
 *      Voice vlan setting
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
extern int32 web_vlan_voiceVlan_global_post(void);


/* Function Name:
 *      web_vlan_voiceVlan_oui_get
 * Description:
 *      Show voice vlan oui setting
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
extern int32 web_vlan_voiceVlan_oui_get(void);

/* Function Name:
 *      web_vlan_voiceVlan_oui_add
 * Description:
 *      Voice vlan oui setting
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
extern int32 web_vlan_voiceVlan_oui_add(void);

/* Function Name:
 *      web_vlan_voiceVlan_oui_post
 * Description:
 *      Voice vlan oui setting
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
extern int32 web_vlan_voiceVlan_oui_post(void);

/* Function Name:
 *      web_vlan_voiceVlan_oui_edit_get
 * Description:
 *      Edit Voice vlan oui setting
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
extern int32 web_vlan_voiceVlan_oui_edit_get(void);

/* Function Name:
 *      web_vlan_voiceVlan_oui_edit_post
 * Description:
 *      Config Voice vlan oui setting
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
extern int32 web_vlan_voiceVlan_oui_edit_post(void);

/* Function Name:
 *      web_vlan_voiceVlan_oui_add
 * Description:
 *      Delete vlan oui setting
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
extern int32 web_vlan_voiceVlan_oui_del(void);

/* Function Name:
 *      web_vlan_voiceVlan_portCfg_get
 * Description:
 *      Show Voice vlan port config setting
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
extern int32 web_vlan_voiceVlan_portCfg_get(void);

/* Function Name:
 *      web_vlan_voicevlan_portcfg_edit
 * Description:
 *      voice vlan port setting edit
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
extern int32 web_vlan_voiceVlan_portCfg_edit(void);

/* Function Name:
 *      web_vlan_voiceVlan_portCfg_post
 * Description:
 *      Voice vlan port config setting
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
extern int32 web_vlan_voiceVlan_portCfg_post(void);
#endif /*CONFIG_SYS_PROTO_VOICEVLAN*/

#ifdef CONFIG_SYS_SUBNET_VLAN
/* Function Name:
 *      web_vlan_subnetVlan_get
 * Description:
 *      Show subnet vlan setting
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
extern int32 web_vlan_subnetVlan_get(void);

/* Function Name:
 *      web_vlan_subnetVlan_add
 * Description:
 *      Add subnet vlan setting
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
extern int32 web_vlan_subnetVlan_add(void);

/* Function Name:
 *      web_vlan_subnetVlan_del
 * Description:
 *      Del subnet vlan setting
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
extern int32 web_vlan_subnetVlan_del(void);

/* Function Name:
 *      web_vlan_subnetVlan_delAll
 * Description:
 *      Delete all subnet vlan setting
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
extern int32 web_vlan_subnetVlan_delAll(void);
#endif /*CONFIG_SYS_SUBNET_VLAN*/

#ifdef CONFIG_SYS_MANAGEMENT_VLAN
/* Function Name:
 *      web_vlan_mgmtVlan_get
 * Description:
 *      Get management VLAN settings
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
extern int32 web_vlan_mgmtVlan_get(void);

/* Function Name:
 *      web_vlan_mgmtVlan_post
 * Description:
 *      Setup management VLAN settings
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
extern int32 web_vlan_mgmtVlan_post(void);
#endif /*CONFIG_SYS_MANAGEMENT_VLAN*/

/* Function Name:
 *      web_vlan_create_info_get
 * Description:
 *      Create VLAN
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
extern int32 web_vlan_create_info_get(void);

/* Function Name:
 *      web_vlan_createPage_info_get
 * Description:
 *      VLAN Table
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
extern int32 web_vlan_createPage_info_get(void);

/* Function Name:
 *      web_vlan_interface_info_get
 * Description:
 *      VLAN interface setting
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
extern int32 web_vlan_interface_info_get(void);

/* Function Name:
 *      web_vlan_portToVlan_info_get
 * Description:
 *      VLAN Port to VLAN setting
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
extern int32 web_vlan_portToVlan_info_get(void);

/* Function Name:
 *      web_vlan_membership_info_get
 * Description:
 *      VLAN membership setting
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
extern int32 web_vlan_membership_info_get(void);

#ifdef CONFIG_SYS_PROTO_VOICEVLAN
/* Function Name:
 *      web_vlan_voiceVlan_global_info_get
 * Description:
 *      Show voice vlan setting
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
extern int32 web_vlan_voiceVlan_global_info_get(void);


/* Function Name:
 *      web_vlan_voiceVlan_oui_info_get
 * Description:
 *      Show voice vlan oui setting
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
extern int32 web_vlan_voiceVlan_oui_info_get(void);

/* Function Name:
 *      web_vlan_voiceVlan_portCfg_info_get
 * Description:
 *      Show Voice vlan port config setting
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
extern int32 web_vlan_voiceVlan_portCfg_info_get(void);
#endif /*CONFIG_SYS_PROTO_VOICEVLAN*/

#endif /* _WEB_VLAN_H_ */

