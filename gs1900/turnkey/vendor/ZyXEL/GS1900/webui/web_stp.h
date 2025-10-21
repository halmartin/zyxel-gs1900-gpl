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
 * $Revision: 11946 $
 * $Date: 2010-08-12 09:51:11 +0800 (Thu, 12 Aug 2010) $
 *
 * Purpose : STP Web Page
 *
 * Feature : STP Web Page
 *
 */
#ifndef _WEB_STP_H_
#define _WEB_STP_H_

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
typedef enum web_stp_cmd_e
{
    WEB_STP_GLOBAL_SETTING_GET = (WEB_MOD_STP * WEB_CORE_MODCMD_TOTAL),
    WEB_STP_GLOBAL_SETTING_POST,
    WEB_STP_PORT_SETTING_GET,
    WEB_STP_PORT_SETTING_EDIT,
    WEB_STP_PORT_SETTING_POST,
    WEB_STP_CIST_CONFIG_GET,
    WEB_STP_CIST_CONFIG_POST,
    WEB_STP_CIST_PORT_SETTING_GET,
    WEB_STP_CIST_PORT_SETTING_EDIT,
    WEB_STP_CIST_PORT_SETTING_POST,
    WEB_STP_MST_CONFIG_GET,
    WEB_STP_MST_CONFIG_EDIT,
    WEB_STP_MST_CONFIGDEL_POST,
    WEB_STP_MST_CONFIG_POST,
    WEB_STP_MST_PORT_SETTING_GET,
    WEB_STP_MST_PORT_SETTING_EDIT,
    WEB_STP_MST_PORT_SETTING_POST,
    WEB_STP_CIST_INFO_GET,
    WEB_STP_CIST_PORT_INFO_GET,
    WEB_STP_MST_INFO_GET,
    WEB_STP_MST_PORT_INFO_GET,
    WEB_STP_STATISTIC_GET,
    WEB_STP_END,
} web_stp_cmd_t;

#define WEB_STP_ENABLE_ID         "stp_enable"
#define WEB_STP_BPDU_FORWARD_ID   "stp_bpdu_forward"
#define WEB_STP_FORCEVERSION_ID   "stp_forceversion"
#define WEB_STP_PATHCOST_METHOD   "stp_cost_method"
#define WEB_STP_CONF_NAME_ID      "stp_conf_name"
#define WEB_STP_CONF_REVISION_ID  "stp_conf_revision"

#define WEB_STP_PORT_ADMIN_STATUS  "stp_port_admin_status"

#define WEB_STP_CIST_PRI           "stp_cist_pri"
#define WEB_STP_CIST_MAX_HOP       "stp_cist_maxhop"
#define WEB_STP_CIST_FOWARD_DELAY  "stp_cist_forward_delay"
#define WEB_STP_CIST_MAX_AGE       "stp_cist_max_age"
#define WEB_STP_CIST_TX_HOLD_CNT   "stp_cist_tx_hold_cnt"
#define WEB_STP_CIST_HELLO_TIME    "stp_cist_hello_time"

#define WEB_STP_MST_ID      "stp_mist_id"
#define WEB_STP_MST_PRI     "stp_mist_pri"
#define WEB_STP_MST_VLAN    "stp_mist_vlan"

#define WEB_STP_MST_ID          "stp_mist_id"
#define WEB_STP_MST_PORT        "stp_mist_port"
#define WEB_STP_MST_PATHCOST    "stp_mist_pathcost"
#define WEB_STP_MST_PRI         "stp_mist_pri"

#define WEB_STP_CIST_PORT           "stp_cist_port"
#define WEB_STP_CIST_EXT_COST       "stp_cist_ext_cost"
#define WEB_STP_CIST_INT_COST       "stp_cist_int_cost"
#define WEB_STP_CIST_PRI            "stp_cist_pri"
#define WEB_STP_CIST_EDGE_PORT      "stp_cist_edge_port"
#define WEB_STP_CIST_BDPU_FORWARD   "stp_cist_bpdu_forward"
#define WEB_STP_CIST_BDPU_FILTER    "stp_cist_bdpu_filter"
#define WEB_STP_CIST_BDPU_GUARD     "stp_cist_bdpu_guard"
#define WEB_STP_CIST_P2P_MAC        "stp_cist_p2pmac"
#define WEB_STP_CIST_MCHK           "stp_cist_migrate_chk"

/*
 * Data Declaration
 */
extern WEB_FUNCTION_WRAPPER_T stpWrapper;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      web_stp_globalSetting_get
 * Description:
 *      Show STP global setting page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_stp_globalSetting_get(void);

/* Function Name:
 *      web_stp_globalSetting_post
 * Description:
 *      Setup STP global settings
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
extern int32 web_stp_globalSetting_post(void);

/* Function Name:
 *      web_stp_portSetting_get
 * Description:
 *      Show STP port setting page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_stp_portSetting_get(void);

/* Function Name:
 *      web_stp_portSetting_edit
 * Description:
 *      Edit STP CIST port settings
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
extern int32 web_stp_portSetting_edit(void);

/* Function Name:
 *      web_stp_portSetting_post
 * Description:
 *      Setup STP CIST port settings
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
extern int32 web_stp_portSetting_post(void);

/* Function Name:
 *      web_stp_cistConfig_get
 * Description:
 *      Show STP MST configuration setting page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_stp_cistConfig_get(void);

/* Function Name:
 *      web_stp_cistConfig_post
 * Description:
 *      Setup STP MST configuration settings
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
extern int32 web_stp_cistConfig_post(void);

/* Function Name:
 *      web_stp_cistPortSetting_get
 * Description:
 *      Show STP CIST port setting page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_stp_cistPortSetting_get(void);

/* Function Name:
 *      web_stp_cistPortSetting_edit
 * Description:
 *      Edit STP CIST port settings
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
extern int32 web_stp_cistPortSetting_edit(void);

/* Function Name:
 *      web_stp_cistPortSetting_post
 * Description:
 *      Setup STP CIST port settings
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
extern int32 web_stp_cistPortSetting_post(void);

/* Function Name:
 *      web_stp_mstConfig_get
 * Description:
 *      Show STP MST configuration setting page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_stp_mstConfig_get(void);

/* Function Name:
 *      web_stp_mstConfig_edit
 * Description:
 *      Edit STP MST configuration settings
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
extern int32 web_stp_mstConfig_edit(void);

/* Function Name:
 *      web_stp_mstConfigDel_post
 * Description:
 *      Del STP MST configuration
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
extern int32 web_stp_mstConfigDel_post(void);

/* Function Name:
 *      web_stp_mstConfig_post
 * Description:
 *      Setup STP MST configuration settings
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
extern int32 web_stp_mstConfig_post(void);

/* Function Name:
 *      web_stp_mstPortSetting_get
 * Description:
 *      Show STP MST port setting page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_stp_mstPortSetting_get(void);

/* Function Name:
 *      web_stp_mstPortSetting_edit
 * Description:
 *      Edit  MST port setting
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_stp_mstPortSetting_edit(void);

/* Function Name:
 *      web_stp_mstPortSetting_post
 * Description:
 *      Setup STP MST port settings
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
extern int32 web_stp_mstPortSetting_post(void);

/* Function Name:
 *      web_stp_cistInfo_get
 * Description:
 *      Show STP CIST  info page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_stp_cistInfo_get(void);

/* Function Name:
 *      web_stp_cistPortSetting_get
 * Description:
 *      Show STP CIST port info page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_stp_cistPortInfo_get(void);

/* Function Name:
 *      web_stp_mstInfo_get
 * Description:
 *      Show STP mst  info page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_stp_mstInfo_get(void);

/* Function Name:
 *      web_stp_mstPortInfo_get
 * Description:
 *      Show STP mst port info page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_stp_mstPortInfo_get(void);

/* Function Name:
 *      web_stp_statistic_get
 * Description:
 *      Show STP port statistics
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
extern int32 web_stp_statistic_get(void);
#endif /* _WEB_STP_H_ */


