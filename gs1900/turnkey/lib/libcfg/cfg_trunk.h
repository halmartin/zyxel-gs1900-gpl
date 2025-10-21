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
 * $Revision: 16091 $
 * $Date: 2011-03-04 11:05:55 +0800 (Fri, 04 Mar 2011) $
 *
 * Purpose : Operate Configuration --- Trunk
 *
 * Feature :
 *
 */
#ifndef __CFG_TRUNK_H__
#define __CFG_TRUNK_H__

/*
 * Include Files
 */

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */
typedef struct cfg_trunk_s
{
    char trkName[SYS_TRK_NAME_LEN];
    uint32 hashAlgo;
    sys_logic_portmask_t memberPm[SYS_TRK_PORT_NUM];
} cfg_trunk_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      cfg_trunk_hashAlgo_set
 * Description:
 *      Set config to shared memory - Trunk hash algorithm parameters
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
extern int32 cfg_trunk_hashAlgo_set(sys_trunk_hashAlgo_t algo);

/* Function Name:
 *      cfg_trunk_hashAlgo_get
 * Description:
 *      Get config from shared memory - Trunk hash algorithm parameters of a trunk
 * Input:
 *      None
 * Output:
 *      pAlgo - pointer to trunk hash algorithm parameters
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_trunk_hashAlgo_get(sys_trunk_hashAlgo_t *pAlgo);

/* Function Name:
 *      cfg_trunk_member_set
 * Description:
 *      Set config to shared memory - Trunk member portmask
 * Input:
 *      trunkId - trunk index
 *      pMemberPm - pointer of member portmask
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_TRUNK_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 cfg_trunk_member_set(uint32 trunkId, sys_logic_portmask_t *pMemberPm);

/* Function Name:
 *      cfg_trunk_member_get
 * Description:
 *      Get config from shared memory - Trunk member portmask
 * Input:
 *      trunkId - trunk index
 * Output:
 *      pMemberPm - pointer of member portmask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_TRUNK_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 cfg_trunk_member_get(uint32 trunkId, sys_logic_portmask_t *pMemberPm);

#endif /* __CFG_TRUNK_H__ */

