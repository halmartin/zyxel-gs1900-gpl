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
 * $Revision: 12463 $
 * $Date: 2010-09-03 16:25:09 +0800 (Fri, 03 Sep 2010) $
 *
 * Purpose : Operate Configuration --- 802.1x
 *
 * Feature :
 *
 */
#ifndef __CFG_DOT1X_H__
#define __CFG_DOT1X_H__

/*
 * Include Files
 */
#include <libsal/sal_dot1x.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */
typedef struct cfg_dot1x_port_s
{
    uint32  guestVlanEnabled;
    uint32  mode;
    uint32  reAuthEnabled;
    uint32  reAuthPeriod;
    uint32  timeoutQuiet;
    uint32  timeoutSupplicant;
    uint32  maxReq;
} cfg_dot1x_port_t;

typedef struct cfg_dot1x_s
{
    uint32 enable;
    uint32 rdsIp;
    uint32 rdsPort;
    uint32 rdsAcctPort;
    char   rdsKey[RADIUS_MAX_SHARE_KEY_LEN];
    char   rdsId[RADIUS_MAX_NAS_IDENTIFIER_LEN];
    uint32 timeoutTx;
    uint32 timeoutRds;
    cfg_dot1x_port_t portCfg[SYS_LOGICPORT_NUM_MAX];
} cfg_dot1x_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      cfg_dot1x_enable_set
 * Description:
 *      Set config to shared memory - 802.1x Enable
 * Input:
 *      enable - Enable/Disable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_dot1x_enable_set(int32 enable);

/* Function Name:
 *      cfg_dot1x_enable_get
 * Description:
 *      Get config from shared memory - 802.1x Enable
 * Input:
 *      None
 * Output:
 *      enable - Enable/Disable
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_dot1x_enable_get(sys_enable_t *pEnable);

/* Function Name:
 *      cfg_dot1x_radius_set
 * Description:
 *      Set config to shared memory - 802.1x Radius server
 * Input:
 *      rdsIp - Radius server IP address
 *      rdsPort - Radius serber port number
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_dot1x_radius_set(uint32 rdsIp, uint32 rdsPort);

/* Function Name:
 *      cfg_dot1x_radius_get
 * Description:
 *      Get config from shared memory - 802.1x Radius server
 * Input:
 *      None
 * Output:
 *      rdsIp - Radius server IP address
 *      rdsPort - Radius serber port number
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_dot1x_radius_get(uint32 *pRdsIp, uint32 *pRdsPort);

/* Function Name:
 *      cfg_dot1x_radiusKey_set
 * Description:
 *      Set config to shared memory - 802.1x Radius server key
 * Input:
 *      rdsKey - Radius server key
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_dot1x_radiusKey_set(char *rdsKey);

/* Function Name:
 *      cfg_dot1x_radiusKey_get
 * Description:
 *      Get config from shared memory - 802.1x Radius server key
 * Input:
 *      None
 * Output:
 *      rdsKey - Radius server key
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_dot1x_radiusKey_get(char *rdsKey);

/* Function Name:
 *      cfg_dot1x_portReauthEbl_set
 * Description:
 *      Set config to shared memory - 802.1x reauthentication Enable
 * Input:
 *      port    - port id
 *      enable  - Enable/Disable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_dot1x_portReauthEbl_set(sys_logic_port_t port, int32 enable);

/* Function Name:
 *      cfg_dot1x_portReauthEbl_get
 * Description:
 *      Get config to shared memory - 802.1x reauthentication Enable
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
extern int32 cfg_dot1x_portReauthEbl_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      cfg_dot1x_portReauthPeriod_set
 * Description:
 *      Set config to shared memory - 802.1x reauthentication period
 * Input:
 *      port    - port id
 *      period  - reauthentication period
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_dot1x_portReauthPeriod_set(sys_logic_port_t port, uint32 period);

/* Function Name:
 *      cfg_dot1x_portReauthPeriod_get
 * Description:
 *      Get config to shared memory - 802.1x reauthentication period
 * Input:
 *      port    - port id
 * Output:
 *      pPeriod - pointer of port reauthentication period
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_dot1x_portReauthPeriod_get(sys_logic_port_t port, uint32 *pPeriod);

/* Function Name:
 *      cfg_dot1x_portMode_set
 * Description:
 *      Set config to shared memory - 802.1x port mode
 * Input:
 *      port - port id
 *      mode   - port mode
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_dot1x_portMode_set(sys_logic_port_t port, uint32 mode);

/* Function Name:
 *      cfg_dot1x_portMode_get
 * Description:
 *      Get config from shared memory - 802.1x port mode
 * Input:
 *      port - port id
 * Output:
 *      portMode   - port mode
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_dot1x_portMode_get(sys_logic_port_t port, uint32 *pPortMode);

#ifdef CONFIG_SYS_SOFTWARE_GUEST_VLAN
/* Function Name:
 *      cfg_dot1x_guestVlanPort_set
 * Description:
 *      Set config from shared memory - Guest Vlan status on port
 * Input:
 *      port    - logic port id
 *      enable  - enable/disable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 *    None
 */
extern int32 cfg_dot1x_guestVlanPort_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      cfg_dot1x_guestVlanPort_get
 * Description:
 *      Get config from shared memory - Guest Vlan status on port
 * Input:
 *      port    - logic port id
 * Output:
 *      pEnable - pointer of enable/disable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 cfg_dot1x_guestVlanPort_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      cfg_dot1x_guestVlanPortmask_get
 * Description:
 *      Set config from shared memory - Guest Vlan portmask
 * Input:
 *      None
 * Output:
 *      pGuestVlanEnPm    - logic port mask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 cfg_dot1x_guestVlanPortmask_get(sys_logic_portmask_t *pGuestVlanEnPm);
#endif

/* Function Name:
 *      cfg_dot1x_timeoutQuiet_set
 * Description:
 *      Set config to shared memory - 802.1x quiet period
 * Input:
 *      port    - port ID
 *      time    - quiet period
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_dot1x_timeoutQuiet_set(sys_logic_port_t port, uint32 time);

/* Function Name:
 *      cfg_dot1x_timeoutQuiet_get
 * Description:
 *      Get config to shared memory - 802.1x quiet period
 * Input:
 *      port    - port ID
 * Output:
 *      time    - quiet period
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_dot1x_timeoutQuiet_get(sys_logic_port_t port, uint32 *pTime);

/* Function Name:
 *      cfg_dot1x_portTimeoutSupplicant_set
 * Description:
 *      Set config to shared memory - 802.1x supplicant timeout period
 * Input:
 *      port    - port ID
 *      time    - supplicant timeout period
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_dot1x_portTimeoutSupplicant_set(sys_logic_port_t port, uint32 time);

/* Function Name:
 *      cfg_dot1x_portTimeoutSupplicant_get
 * Description:
 *      Get config to shared memory - 802.1x supplicant timeout period
 * Input:
 *      port    - port ID
 * Output:
 *      time    - supplicant timeout period
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 cfg_dot1x_portTimeoutSupplicant_get(sys_logic_port_t port, uint32 *pTime);

/* Function Name:
 *      cfg_dot1x_portMaxReq_set
 * Description:
 *      Set config to shared memory - 802.1x maximum request number to supplicant
 * Input:
 *      port    - port ID
 *      maxNum  - maximum request number to supplicant
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_dot1x_portMaxReq_set(sys_logic_port_t port, uint32 maxNum);

/* Function Name:
 *      cfg_dot1x_portMaxReq_get
 * Description:
 *      Get config to shared memory - 802.1x maximum request number to supplicant
 * Input:
 *      port    - port ID
 * Output:
 *      pMaxNum - maximum request number to supplicant
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_dot1x_portMaxReq_get(sys_logic_port_t port, uint32 *pMaxNum);

#endif

