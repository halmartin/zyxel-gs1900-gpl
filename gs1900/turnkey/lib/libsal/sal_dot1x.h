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
 * $Revision: 12480 $
 * $Date: 2010-09-03 18:05:15 +0800 (Fri, 03 Sep 2010) $
 *
 * Purpose : Definition of 802.1X user APIs and its data type
 *
 * Feature : 802.1X feature
 *           1) Initial 802.1X configurations from flash
 *           2) Get/Set APIs about 802.1X
 *
 */
#ifndef __SAL_DOT1X_H__
#define __SAL_DOT1X_H__

/*
 * Include Files
 */
#include <rsd/rsd_dot1x.h>
#include <libsal/sal_radius.h>
#include <dot1x/proto_dot1x.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      sal_dot1x_enable_set
 * Description:
 *      Enable 802.1X
 * Input:
 *      enable - enable or disable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_dot1x_enable_set(sys_enable_t enable);

/* Function Name:
 *      sal_dot1x_radius_set
 * Description:
 *      Enable 802.1X
 * Input:
 *      index     - Radius server IP address
 *      radiusSrv - Radius serber port number
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_dot1x_radiusSrv_set(uint32 index, sys_radius_t radiusSrv);

/* Function Name:
 *      sal_dot1x_radiusKey_set
 * Description:
 *      Enable 802.1X
 * Input:
 *      ip - gateway ip address
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_IPV4_ADDR
 * Note:
 *      None
 */
extern int32 sal_dot1x_gateway_set(uint32 ip);

/* Function Name:
 *      sal_dot1x_portReauthEbl_set
 * Description:
 *      Set 802.1X reauthentication
 * Input:
 *      port    - port ID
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
extern int32 sal_dot1x_portReauthEbl_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      sal_dot1x_portReauthPeriod_set
 * Description:
 *      Set 802.1X reauthentication period
 * Input:
 *      port - port ID
 *      period - reauthentication period
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_dot1x_portReauthPeriod_set(sys_logic_port_t port, uint32 period);

/* Function Name:
 *      sal_dot1x_portReauthPeriod_get
 * Description:
 *      Get config of 802.1x reauthentication period
 * Input:
 *      port    - port id
 * Output:
 *      pPeriod - pointer of port reauthentication period
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 sal_dot1x_portReauthPeriod_get(sys_logic_port_t port, uint32 *pPeriod);

/* Function Name:
 *      sal_dot1x_portMode_set
 * Description:
 *      Set 802.1X port mode
 * Input:
 *      port - port ID
 *      mode - port mode
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_dot1x_portMode_set(sys_logic_port_t port, uint32 mode);

/* Function Name:
 *      sal_dot1x_authPortCurState_get
 * Description:
 *      Get 802.1X port authentication status
 * Input:
 *      port    - port ID
 * Output:
 *      pStatus - port authentication status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_dot1x_authPortCurState_get(sys_logic_port_t port, uint32 *pStatus);

/* Function Name:
 *      sal_dot1x_authPortStatus_get
 * Description:
 *      Set 802.1X port authentication status
 * Input:
 *      port    - port ID
 * Output:
 *      pStatus - port status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_dot1x_authPortStatus_get(sys_logic_port_t port, uint32 *pStatus);

/* Function Name:
 *      sal_dot1x_enable_get
 * Description:
 *      Get config of 802.1x Enable
 * Input:
 *      None
 * Output:
 *      enable - Enable/Disable
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 sal_dot1x_enable_get(sys_enable_t *pEnable);

/* Function Name:
 *      sal_dot1x_portReauthEbl_get
 * Description:
 *      Get config of 802.1x reauthentication Enable
 * Input:
 *      port    - port ID
 * Output:
 *      pEnable - pointer of Enable/Disable
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 sal_dot1x_portReauthEbl_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      sal_dot1x_portMode_get
 * Description:
 *      Get config of 802.1x port mode
 * Input:
 *      port     - port id
 * Output:
 *      portMode - port mode
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 sal_dot1x_portMode_get(sys_logic_port_t port, uint32 *pPortMode);

/* Function Name:
 *      sal_dot1x_authedHost_get
 * Description:
 *      Get 802.1X authenticated host information
 * Input:
 *      port        - port id
 * Output:
 *      pauthedHost - authenticated host information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_dot1x_authedHost_get(sys_logic_port_t port, sys_dot1x_authedHost_t *pauthedHost);

#if defined(CONFIG_SYS_SOFTWARE_GUEST_VLAN)
/* Function Name:
 *      sal_dot1x_guestVlan_set
 * Description:
 *      Set 802.1X guest VLAN id
 * Input:
 *      vlanId - guest VLAN id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 * Note:
 *      None
 */
extern int32 sal_dot1x_guestVlan_set(sys_vid_t vlanId);

/* Function Name:
 *      sal_dot1x_guestVlan_get
 * Description:
 *      Get 802.1X guest VLAN id
 * Input:
 *      None
 * Output:
 *      pVlanId - guest VLAN id
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_dot1x_guestVlan_get(sys_vid_t *pVlanId);

/* Function Name:
 *      sal_dot1x_guestVlanPort_set
 * Description:
 *      Set 802.1X guest VLAN port status
 * Input:
 *      port   - port ID
 *      enable - guest VLAN enable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_dot1x_guestVlanPort_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      sal_dot1x_guestVlanPort_get
 * Description:
 *      Get 802.1X guest VLAN id
 * Input:
 *      port    - port id
 * Output:
 *      pVlanId - guest VLAN id
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_dot1x_guestVlanPort_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      sal_dot1x_guestVlanPortmask_get
 * Description:
 *      Get 802.1X guest VLAN enabled port mask
 * Input:
 *      None
 * Output:
 *      pGuestVlanEnPm - pointer to guest VLAN enabled portmask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_dot1x_guestVlanPortmask_get(sys_logic_portmask_t *pGuestVlanEnPm);

/* Function Name:
 *      sal_dot1x_guestVlanPortState_get
 * Description:
 *      Get 802.1X guest VLAN id
 * Input:
 *      port    - port id
 * Output:
 *      pVlanId - guest VLAN id
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_dot1x_guestVlanPortState_get(sys_logic_port_t port, uint32 *pInGuestVlan);
#endif /* CONFIG_SYS_SOFTWARE_GUEST_VLAN */

/* Function Name:
 *      sal_dot1x_portTimeoutQuiet_set
 * Description:
 *      Set 802.1X quiet period
 * Input:
 *      port    - port ID
 *      time    - quiet period
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_dot1x_portTimeoutQuiet_set(sys_logic_port_t port, uint32 time);

/* Function Name:
 *      sal_dot1x_portTimeoutQuiet_get
 * Description:
 *      Get 802.1X quiet period
 * Input:
 *      port    - port ID
 * Output:
 *      pTime   - quiet period
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_dot1x_portTimeoutQuiet_get(sys_logic_port_t port, uint32 *pTime);

/* Function Name:
 *      sal_dot1x_portTimeoutSupplicant_set
 * Description:
 *      Set 802.1X supplicant timeout period
 * Input:
 *      port    - port ID
 *      time    - supplicant timeout period
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_dot1x_portTimeoutSupplicant_set(sys_logic_port_t port, uint32 time);

/* Function Name:
 *      sal_dot1x_portTimeoutSupplicant_get
 * Description:
 *      Get 802.1X supplicant timeout period
 * Input:
 *      port    - port ID
 * Output:
 *      pTime   - supplicant timeout period
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_dot1x_portTimeoutSupplicant_get(sys_logic_port_t port, uint32 *pTime);

/* Function Name:
 *      sal_dot1x_portMaxReq_set
 * Description:
 *      Set 802.1X maximum request number to supplicant
 * Input:
 *      port    - port ID
 *      maxNum  - maximum request number to supplicant
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_dot1x_portMaxReq_set(sys_logic_port_t port, uint32 maxNum);

/* Function Name:
 *      sal_dot1x_portMaxReq_get
 * Description:
 *      Get 802.1X supplicant timeout period
 * Input:
 *      port    - port ID
 * Output:
 *      pMaxNum - maximum request number to supplicant
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_dot1x_portMaxReq_get(sys_logic_port_t port, uint32 *pMaxNum);

/* Function Name:
 *      sal_dot1x_mibRadiusClientStatInfo_get
 * Description:
 *      Get 802.1X statistic information
 * Input:
 *      None
 * Output:
 *      pStatInfo   - statistic information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_dot1x_mibRadiusClientStatInfo_get(sys_dot1x_statInfo_t *pStatInfo);
#endif /* __SAL_DOT1X_H__ */

