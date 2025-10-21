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
 * Purpose : Menu Web Page
 *
 * Feature :
 *
 */
#ifndef _WEB_MENU_H_
#define _WEB_MENU_H_

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
typedef enum web_menu_cmd_e
{
    WEB_LOGIN_GET = (WEB_MOD_MENU * WEB_CORE_MODCMD_TOTAL),
    WEB_INDEX_GET,
    WEB_INDEX_TITLE_GET,
    WEB_INDEX_MENU_GET,
    WEB_LOGOUT_GET,
    WEB_LOGOUT_POST,
    WEB_TOP_SAVE_POST,
    WEB_TOP_ABOUT_GET,
    WEB_TOP_GET,
    WEB_SEC_WARNING_GET,
    WEB_SEC_CONFIG_GET,
    WEB_SEC_CONFIG_POST,
    WEB_DASHBOARD_GET,
    WEB_DASHBOARD_INFO_GET,
    WEB_WIZARD_STARTUP_GET,
    WEB_WIZARD_STARTUP_POST,
    WEB_WIZARD_VLAN_GET,
    WEB_WIZARD_VLAN_PORT_GET,
    WEB_WIZARD_VLAN_POST,
    WEB_WIZARD_QOS_GET,
    WEB_WIZARD_QOS_POST,
    WEB_WIZARD_LAG_GET,
    WEB_WIZARD_LAG_POST,
    WEB_MAIN_MONITOR_GET,
    WEB_MAIN_CONFIG_GET,
    WEB_MAIN_MAINTAIN_GET,
    WEB_MENU_MONITOR_GET,
    WEB_MENU_CONFIG_GET,
    WEB_MENU_MAINTAIN_GET,
    WEB_LOGINFAIL_GET,
    WEB_LOGIN_CHG_PWD_GET,
    WEB_LOGIN_CHG_PWD_POST,
    WEB_DEBUG_GET,
    WEB_DEBUG_TMPFILEDEL_POST,
    WEB_MRD_GET = 123,
    WEB_MRD_POST,
    WEB_MRD_DBGFLAGENABLE_POST,
    WEB_MRD_DBGFLAGDISABLE_POST,
    WEB_MENU_END,
}web_menu_cmd_t;

#define MRD_URL_PARAM "rp784b25v1Fw04J"

/*
 * Data Declaration
 */
extern WEB_FUNCTION_WRAPPER_T menuWrapper;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

extern int32 web_index_get(void);
extern int32 web_index_title_get(void);
extern int32 web_index_menu_get(void);
extern int32 web_top_get(void);
extern int32 web_sec_warning_get(void);
extern int32 web_sec_config_get(void);
extern int32 web_sec_config_post(void);
extern int32 web_dashboard_get(void);
extern int32 web_dashboard_info_get(void);
extern int32 web_wizard_startup_get(void);
extern int32 web_wizard_startup_post(void);
extern int32 web_wizard_vlan_get(void);
extern int32 web_wizard_vlan_port_get(void);
extern int32 web_wizard_vlan_post(void);
extern int32 web_wizard_qos_get(void);
extern int32 web_wizard_qos_post(void);
extern int32 web_wizard_lag_get(void);
extern int32 web_wizard_lag_post(void);
extern int32 web_main_monitor_get(void);
extern int32 web_main_config_get(void);
extern int32 web_main_maintain_get(void);
extern int32 web_menu_monitor_get(void);
extern int32 web_menu_config_get(void);
extern int32 web_menu_maintain_get(void);

extern int32 web_top_save(void);
extern int32 web_top_about_get(void);

extern int32 web_MRD_get(void);
extern int32 web_MRD_post(void);
extern int32 web_MRD_dbgFlagEnable_post(void);
extern int32 web_MRD_dbgFlagDisable_post(void);

extern int32 web_login_chg_pwd_get(void);
extern int32 web_login_chg_pwd_post(void);

/* Function Name:
 *      web_logout_get
 * Description:
 *      Show logout page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_logout_get(void);

/* Function Name:
 *      web_logout_post
 * Description:
 *      Create logout temp file
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_logout_post(void);

#ifdef CONFIG_SYS_UI_WEB_LOGIN_PAGE
/* Function Name:
 *      web_login_get
 * Description:
 *      Show login page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_login_get(void);

/* Function Name:
 *      web_loginFail_get
 * Description:
 *      Show login fail page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_loginFail_get(void);
#endif
#endif

