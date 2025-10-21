/*
 * Copyright (C) 2009 Realtek Semiconductor Corp.
 * All Rights Reserved.
 *
 * This program is the proprietary software of Realtek Semiconductor
 * Corporation and/or its licensors, and only be used, duplicated,
 * modified or distributed under the authorized license from Realtek.
 *
 * ANY USE OF THE SOFTWARE OTHER THAN AS AUTHORIZED UNDER
 * THIS LICENSE OR COPYRIGHT LAW IS PROHIBITED.
 *
 * $Revision: 16206 $
 * $Date: 2011-03-09 18:59:26 +0800 (Wed, 09 Mar 2011) $
 *
 * Purpose : SAL Trunk Valid Check and Member Operations
 *
 * Feature : SAL Trunk Valid Check and Member Operations
 *
 */
#ifndef __SAL_TRUNK_CHK_H__
#define __SAL_TRUNK_CHK_H__

/*
 * Include Files
 */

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
 *      sal_trunk_memberNum_check
 * Description:
 *      Check if the number of trunk member ports are valid
 * Input:
 *      trunkRole - trunk role
 *      pPortmask - pointer to trunk member ports
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_TRK_MBR_PORT_DUMB_MAX_ERR
 *      SYS_TRK_MBR_PORT_NORMAL_MAX_ERR
 * Note:
 *      No more than eight ports are assigned to a static LAG and no more than 16
 *      ports can be candidates for a dynamic LAG.
 */
extern int32 sal_trunk_memberNum_check(
    sys_trunk_portRole_t trunkRole,
    sys_logic_portmask_t *pPortmask);

/* Function Name:
 *      sal_trunk_valid_check
 * Description:
 *      Check if the trunk members are valid
 * Input:
 *      trunkId   - trunk ID
 *      pPortmask - pointer to trunk members
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_TRUNK_INVALID
 *      SYS_ERR_NULL_POINTER
 *      SYS_TRK_MBR_PORT_DUMB_MAX_ERR
 *      SYS_TRK_MBR_PORT_NORMAL_MAX_ERR
 *      SYS_ERR_TRUNK_PORT_HAS_DOT1X_AUTH
 *      SYS_ERR_TRUNK_PORT_USED_BY_TRK
 *      SYS_ERR_TRUNK_PORT_VLAN_CONFLICT
 *      SYS_ERR_TRUNK_PORT_MIRRORING
 *      SYS_ERR_TRUNK_PORT_RATE_LIMITED
 *      SYS_ERR_TRUNK_PORT_NEGO
 *      SYS_ERR_TRUNK_PORT_SPEED
 *      SYS_ERR_TRUNK_PORT_DUPLEX
 * Note:
 *      None
 */
extern int32 sal_trunk_valid_check(uint32 trunkId, sys_logic_portmask_t *pPortmask);

/* Function Name:
 *      sal_trunk_portRole_change
 * Description:
 *      Change destination port setting to be the same as source port setting
 * Input:
 *      srcPort - get configuration from source port
 *      dstPort - set configuration to destination port
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_trunk_portRole_change(sys_logic_port_t srcPort, sys_logic_port_t dstPort);

/* Function Name:
 *      sal_trunk_setting_refresh
 * Description:
 *      Refresh some trunk settings after add/remove member ports
 * Input:
 *      trunkId   - trunk ID
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_TRUNK_INVALID
 * Note:
 *      None
 */
extern int32 sal_trunk_setting_refresh(uint32 trunkId);

#endif /*__SAL_TRUNK_CHK_H__*/

