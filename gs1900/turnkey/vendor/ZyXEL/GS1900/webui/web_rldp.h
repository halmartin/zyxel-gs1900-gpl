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
 * Purpose : RLDP Web Page
 *
 * Feature : RLDP Web Page
 *
 */
#ifndef _WEB_RLDP_H_
#define _WEB_RLDP_H_

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
typedef enum web_rldp_cmd_e
{
    WEB_RLDP_GLOBAL_SETTING_GET = (WEB_MOD_RLDP * WEB_CORE_MODCMD_TOTAL),
    WEB_RLDP_GLOBAL_SETTING_POST,
    WEB_RLDP_PORT_SETTING_GET,
    WEB_RLDP_PORT_SETTING_EDIT,
    WEB_RLDP_PORT_SETTING_POST,
    WEB_RLDP_STATUS_GET,
    WEB_RLDP_PORT_INFO_GET,
    WEB_RLDP_PORT_RECOVERY_POST,
    WEB_RLDP_END,
} web_rldp_cmd_t;

#define WEB_RLDP_ENABLE_ID          "rldp_enable"
#define WEB_RLDP_SHUTDOWN_TIME      "rldp_shutdown_time"

#define WEB_RLDP_PORT               "rldp_port"
#define WEB_RLDP_PORT_ADMIN_STATUS  "rldp_port_admin_status"
#define WEB_RLDP_PORT_ACTION        "rldp_port_action"
#define WEB_RLDP_PORT_TX_MODE       "rldp_port_tx_mode"

/*
 * Data Declaration
 */
extern WEB_FUNCTION_WRAPPER_T rldpWrapper;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      web_rldp_globalSetting_get
 * Description:
 *      Show rldp global setting page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_rldp_globalSetting_get(void);

/* Function Name:
 *      web_rldp_globalSetting_post
 * Description:
 *      Setup rldp global settings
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
extern int32 web_rldp_globalSetting_post(void);

/* Function Name:
 *      web_rldp_portSetting_get
 * Description:
 *      Show rldp port setting page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_rldp_portSetting_get(void);

/* Function Name:
 *      web_rldp_portSetting_edit
 * Description:
 *      Edit rldp port settings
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
extern int32 web_rldp_portSetting_edit(void);

/* Function Name:
 *      web_rldp_portSetting_post
 * Description:
 *      Setup rldp port settings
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
extern int32 web_rldp_portSetting_post(void);

/* Function Name:
 *      web_rldp_status_get
 * Description:
 *      Show rldp port statistics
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
extern int32 web_rldp_status_get(void);

/* Function Name:
 *      web_rldp_portInfo_get
 * Description:
 *      Get rldp port loop info
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_rldp_portInfo_get(void);

/* Function Name:
 *      web_rldp_portRecovery_post
 * Description:
 *      recovery rldp shutdown port with Loop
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
extern int32 web_rldp_portRecovery_post(void);

#endif /* _WEB_RLDP_H_ */
