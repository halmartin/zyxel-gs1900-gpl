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
 * Purpose : SAL Trunk
 *
 * Feature : SAL Trunk
 *
 */
#ifndef __SAL_TRUNK_H__
#define __SAL_TRUNK_H__

/*
 * Include Files
 */
#include <rsd/rsd_trunk.h>
#include <libsal/sal_trunk_chk.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */
extern const sys_text_t text_trunk_algo[];

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      sal_trunk_hashAlgo_set
 * Description:
 *      Set trunk hash algorithm parameters
 * Input:
 *      algo - hash algorithm parameters
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      TRUNK_HASH_ALGO_MAC    - Use MAC as hash key
 *      TRUNK_HASH_ALGO_IP_MAC - Use IP and MAC as hash key
 */
extern int32 sal_trunk_hashAlgo_set(sys_trunk_hashAlgo_t algo);

/* Function Name:
 *      sal_trunk_hashAlgo_get
 * Description:
 *      Get trunk hash algorithm parameters of a trunk
 * Input:
 *      None
 * Output:
 *      pAlgo - pointer to trunk hash algorithm parameters
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      TRUNK_HASH_ALGO_MAC    - Use MAC as hash key
 *      TRUNK_HASH_ALGO_IP_MAC - Use IP and MAC as hash key
 */
extern int32 sal_trunk_hashAlgo_get(sys_trunk_hashAlgo_t *pAlgo);

/* Function Name:
 *      sal_trunk_mode_get
 * Description:
 *      Get the trunk mode: normal or dumb
 * Input:
 *      None
 * Output:
 *      pMode - pointer to trunk mode
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_trunk_mode_get(sys_trunk_mode_t *pMode);

/* Function Name:
 *      sal_trunk_activeMember_get
 * Description:
 *      Get the trunk member ports from register
 * Input:
 *      trunkId   - trunk ID
 * Output:
 *      pPortmask - pointer to trunk members
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_TRUNK_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_trunk_activeMember_get(uint32 trunkId, sys_logic_portmask_t *pPortmask);

/* Function Name:
 *      sal_trunk_group_del
 * Description:
 *      Auto detect that the trunk is a static or LACP trunk and delete it
 * Input:
 *      trunkId - trunk ID
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_TRUNK_INVALID
 * Note:
 *      None
 */
extern int32 sal_trunk_group_del(uint32 trunkId);


/* Function Name:
 *      sal_trunk_staticMember_set
 * Description:
 *      Set static member port mask
 * Input:
 *      trunkId    - trunk ID
 *      pPortmask  - pointer to member ports
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_TRUNK_INVALID
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_TRUNK_MASTER_PORT_INVALID
 * Note:
 *      None
 */
extern int32 sal_trunk_staticMember_set (uint32 trunkId, sys_logic_portmask_t *pPortmask);

/* Function Name:
 *      sal_trunk_staticGroup_del
 * Description:
 *      Delete a static trunk
 * Input:
 *      trunkId - trunk ID
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_TRUNK_INVALID
 * Note:
 *      None
 */
extern int32 sal_trunk_staticGroup_del(uint32 trunkId);

/* Function Name:
 *      sal_trunk_member_get
 * Description:
 *      Get config of Trunk group
 * Input:
 *      trunkId   - trunk index
 * Output:
 *      pMemberPm - pointer of member portmask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_TRUNK_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_trunk_member_get(uint32 trunkId, sys_logic_portmask_t *pMemberPm);

#endif /*__SAL_TRUNK_H__*/

