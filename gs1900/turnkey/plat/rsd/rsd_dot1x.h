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
 * $Revision: 13490 $
 * $Date: 2010-10-21 19:34:15 +0800 (Thu, 21 Oct 2010) $
 *
 * Purpose : RSD 802.1X
 *
 * Feature : RSD 802.1X
 *
 */

#ifndef __RSD_DOT1X_H__
#define __RSD_DOT1X_H__

/*
 * Include Files
 */
#include <common/sys_def.h>
#include <dot1x/proto_dot1x_pae.h>

/*
 * Symbol Definition
 */



/*
 * Data Type Declaration
 */

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      rsd_dot1x_enable_set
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
extern int32 rsd_dot1x_enable_set(sys_enable_t enable);

/* Function Name:
 *      rsd_dot1x_portMode_set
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
extern int32 rsd_dot1x_portMode_set(sys_logic_port_t port, uint32 mode);

/* Function Name:
 *      rsd_dot1x_portStatus_set
 * Description:
 *      Set 802.1X port mode
 * Input:
 *      port   - port ID
 *      status - port status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      This function is quite the same as rsd_dot1x_portMode_set except that it is called by
 *      protocol state machine
 */
extern int32 rsd_dot1x_portStatus_set(sys_logic_port_t port, uint32 status);

#ifdef CONFIG_SYS_SOFTWARE_GUEST_VLAN
/* Function Name:
 *      rsd_dot1x_inGuestVlan_log
 * Description:
 *      Set 802.1X guest vlan log
 * Input:
 *      port          - port ID
 *      isInGuestVlan - isInGuestVlan - port is in guest vlan or not
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 rsd_dot1x_inGuestVlan_log(sys_logic_port_t port, uint32 isInGuestVlan);

/* Function Name:
 *      rsd_dot1x_portMode_guestVlan_join
 * Description:
 *      Join 802.1X guest vlan
 * Input:
 *      port - port ID
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 rsd_dot1x_portMode_guestVlan_join(sys_logic_port_t port);

/* Function Name:
 *      rsd_dot1x_portMode_guestVlan_join
 * Description:
 *      Leave 802.1X guest vlan
 * Input:
 *      port - port ID
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 rsd_dot1x_portMode_guestVlan_leave(sys_logic_port_t port);
#endif

/* Function Name:
 *      rsd_dot1x_unAuthBlockingPortmask_get
 * Description:
 *      Get 802.1X unauthenticated portmask
 * Input:
 *      pLogicPortmask  - portmask that in unauthenticated status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 rsd_dot1x_unAuthBlockingPortmask_get(sys_logic_portmask_t *pLogicPortmask);

/* Function Name:
 *      rsd_dot1x_packet_tx
 * Description:
 *      Transmit a packet via nic
 * Input:
 *      pPacket   - pointer to a single packet struct
 *      pPortmask - pointer to the destination portmask, NULL means do not assign port.
 *      priority  - priority of forwarding
 *      vid       - specify vid or use cpu port pvid if vid is invlaid
 *      careMask  - bitmask to indicate care stp, vlan or and trunk.
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PRIORITY     - priority is invalid
 *      SYS_ERR_NULL_POINTER - input parameter may be null pointer
 * Note:
 *      None
 */
extern int32 rsd_dot1x_packet_tx(sys_nic_pkt_t *pPacket, sys_logic_portmask_t *pPortmask, sys_pri_t priority, sys_vid_t  vid, uint8 careMask);

extern int32 rsd_dot1x_init(void);
#endif /* __RSD_DOT1X_H__ */

