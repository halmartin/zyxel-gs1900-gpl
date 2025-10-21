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
 * $Revision: 11065 $
 * $Date: 2010-07-16 17:44:06 +0800 (Fri, 16 Jul 2010) $
 *
 * Purpose : QoS setting Web Page
 *
 * Feature : QoS setting Web Page
 *
 */
#ifndef _WEB_DOT1X_H_
#define _WEB_DOT1X_H_

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
typedef enum web_dot1x_cmd_e
{
    WEB_DOT1X_GLOBAL_GET = (WEB_MOD_DOT1X * WEB_CORE_MODCMD_TOTAL),
    WEB_DOT1X_GLOBAL_POST,
    WEB_DOT1X_PORT_GET,
    WEB_DOT1X_PORT_EDIT,
    WEB_DOT1X_PORT_POST,
    WEB_MONITOR_DOT1X_GLOBAL_GET,
    WEB_MONITOR_DOT1X_PORT_GET,
    WEB_DOT1X_GUEST_VLAN_GLOBAL_GET,
    WEB_DOT1X_GUEST_VLAN_GLOBAL_POST,
    WEB_DOT1X_GUEST_VLAN_PORT_GET,
    WEB_DOT1X_GUEST_VLAN_PORT_EDIT,
    WEB_DOT1X_GUEST_VLAN_PORT_POST,
    WEB_MONITOR_DOT1X_GUEST_VLAN_GLOBAL_GET,
    WEB_MONITOR_DOT1X_GUEST_VLAN_PORT_GET,
    WEB_DOT1X_AUTHEDHOST_GET,
    WEB_DOT1X_END,
} web_dot1x_cmd_t;

/*
 * Data Declaration
 */
extern WEB_FUNCTION_WRAPPER_T dot1xWrapper;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      web_dot1x_global_get
 * Description:
 *      Show 802.1X information page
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
extern int32 web_dot1x_global_get(void);

/* Function Name:
 *      web_dot1x_global_post
 * Description:
 *      Setup 802.1X configuration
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
extern int32 web_dot1x_global_post(void);

/* Function Name:
 *      web_dot1x_get
 * Description:
 *      Show 802.1X port information page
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
extern int32 web_dot1x_port_get(void);

/* Function Name:
 *      web_dot1x_port_post
 * Description:
 *      Setup 802.1X port configuration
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
extern int32 web_dot1x_port_post(void);

/* Function Name:
 *      web_dot1x_port_edit
 * Description:
 *      Setup 802.1X port edit configuration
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
extern int32 web_dot1x_port_edit(void);

/*
 * Function Declaration
 */
/* Function Name:
 *      web_monitor_dot1x_global_get
 * Description:
 *      Show 802.1X information page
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
extern int32 web_monitor_dot1x_global_get(void);

/* Function Name:
 *      web_monitor_dot1x_port_get
 * Description:
 *      Show 802.1X port information page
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
extern int32 web_monitor_dot1x_port_get(void);

#ifdef CONFIG_SYS_SOFTWARE_GUEST_VLAN
/* Function Name:
 *      web_dot1x_guest_vlan_global_get
 * Description:
 *      Show dot1x guest vlan page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_dot1x_guest_vlan_global_get(void);

/* Function Name:
 *      web_dot1x_guest_vlan_global_post
 * Description:
 *      Setup dot1x guest vlan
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
extern int32 web_dot1x_guest_vlan_global_post(void);

/* Function Name:
 *      web_dot1x_guest_vlan_port_edit
 * Description:
 *      Show dot1x guest vlan page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_dot1x_guest_vlan_port_get(void);

/* Function Name:
 *      web_dot1x_guest_vlan_port_edit
 * Description:
 *      Show dot1x guest vlan edit page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_dot1x_guest_vlan_port_edit(void);

/* Function Name:
 *      web_dot1x_guest_vlan_port_post
 * Description:
 *      Setup dot1x guest vlan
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
extern int32 web_dot1x_guest_vlan_port_post(void);

/* Function Name:
 *      web_monitor_dot1x_guest_vlan_global_get
 * Description:
 *      Show dot1x guest vlan page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_monitor_dot1x_guest_vlan_global_get(void);

/* Function Name:
 *      web_monitor_dot1x_guest_vlan_port_get
 * Description:
 *      Show dot1x guest vlan page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_monitor_dot1x_guest_vlan_port_get(void);

#endif /* CONFIG_SYS_SOFTWARE_GUEST_VLAN */

/* Function Name:
 *      web_dot1x_authHost_get
 * Description:
 *      Show 802.1X authenticated host information page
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
int32 web_dot1x_authHost_get(void);
#endif /* _WEB_DOT1X_H_ */

