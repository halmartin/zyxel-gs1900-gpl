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
 * $Revision: 16504 $
 * $Date: 2011-03-28 14:04:13 +0800 (Mon, 28 Mar 2011) $
 *
 * Purpose : RSD Trunk
 *
 * Feature : RSD Trunk
 *
 */

#ifndef __RSD_TRUNK_H__
#define __RSD_TRUNK_H__

/*
 * Include Files
 */
#include <rtk/trunk.h>
#include <common/sys_def.h>

/*
 * Symbol Definition
 */
typedef enum sys_trunk_type_e
{
    TRUNK_TYPE_EMPTY = 0,
    TRUNK_TYPE_STATIC,
    TRUNK_TYPE_LACP,
    TRUNK_TYPE_END
} sys_trunk_type_t;

/* For trunk event notifier */
typedef struct sys_trunk_event_s
{
    sys_notifier_subject_trunk_event_t event;
    uint32 trunkIdx;
    sys_logic_portmask_t portmask;
} sys_trunk_event_t;

typedef rtk_trunk_mode_t sys_trunk_mode_t;

typedef enum sys_trunk_hashAlgo_e
{
    TRUNK_HASH_ALGO_SPA,
    TRUNK_HASH_ALGO_MAC,
    TRUNK_HASH_ALGO_IP_MAC,
    TRUNK_HASH_ALGO_END
} sys_trunk_hashAlgo_t;

/*
 * Data Type Declaration
 */
extern sys_trunk_hashAlgo_t trunkHashAlgo;
extern sys_logic_portmask_t trunkMbrCfg[SYS_TRK_PORT_NUM];

/*
 * Macro Definition
 */
#define DFLT_TRUNK_HASH_ALGO_IDX    0

/*
 * Function Declaration
 */

/* Function Name:
 *      rsd_trunk_init
 * Description:
 *      Init trunk mode/ hash algo/ caches/ link event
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
extern int32 rsd_trunk_init(void);

/* Function Name:
 *      rsd_trunk_chip_init
 * Description:
 *      Init trunk module of specific chip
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
extern int32 rsd_trunk_chip_init(void);

/* Function Name:
 *      rsd_trunk_port2Trunk_get
 * Description:
 *      Get the trunk ID that the port belongs to
 * Input:
 *      port     - port ID
 * Output:
 *      pTrunkId - pointer to trunk ID, 0xffff if the port does not belong to any trunk
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_trunk_port2Trunk_get(sys_logic_port_t  port, uint32 *pTrunkId);

/* Function Name:
 *      rsd_trunk_portRole_get
 * Description:
 *      Get port role of trunk
 * Input:
 *      port  - port ID
 * Output:
 *      pRole - pointer of port role
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_trunk_portRole_get(sys_logic_port_t port, sys_trunk_portRole_t *pRole);

/* Function Name:
 *      rsd_trunk_memberPortTrunkId_get
 * Description:
 *      Get port role of trunk
 * Input:
 *      port  - port id
 * Output:
 *      pTrunkId - pointer of trunk id and 0xffff if the port does not belong to any trunk
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_trunk_memberPortTrunkId_get(sys_logic_port_t port, uint32 *pTrunkId);

/* Function Name:
 *      rsd_trunk_txPortmask_get
 * Description:
 *      Get valid tx port mask
 * Input:
 *      pTxSrcPm - tx source port mask
 * Output:
 *      pTxDstPm - pointer of tx destination port mask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_trunk_txPortmask_get(sys_logic_portmask_t *pTxSrcPm, sys_logic_portmask_t *pTxDstPm);

/* Function Name:
 *      rsd_trunk_member_get
 * Description:
 *      Get trunk member port mask by trunk id
 * Input:
 *      trunkId - trunk id
 * Output:
 *      pMbrPm  - pointer of member port mask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_TRUNK_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_trunk_member_get(uint32 trunkId, sys_logic_portmask_t *pMbrPm);

/* Function Name:
 *      rsd_trunk_activeMember_get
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
extern int32 rsd_trunk_activeMember_get(uint32 trunkId,  sys_logic_portmask_t *pPortmask);

/* Function Name:
 *      rsd_trunk_mode_set
 * Description:
 *      Set trunk mode
 * Input:
 *      mode - trunk mode: normal or dumb
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_trunk_mode_set(sys_trunk_mode_t mode);

/* Function Name:
 *      rsd_trunk_mode_get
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
extern int32 rsd_trunk_mode_get(rtk_trunk_mode_t *pMode);

/* Function Name:
 *      rsd_trunk_hashAlgo_set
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
 *      None
 */
extern int32 rsd_trunk_hashAlgo_set(sys_trunk_hashAlgo_t algo);

/* Function Name:
 *      rsd_trunk_hashAlgo_get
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
 *      None
 */
extern int32 rsd_trunk_hashAlgo_get(sys_trunk_hashAlgo_t *pAlgo);

/* Function Name:
 *      rsd_trunk_staticGroup_del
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
extern int32 rsd_trunk_staticGroup_del(uint32 trunkId);

/* Function Name:
 *      rsd_trunk_staticGroup_set
 * Description:
 *      Set a static trunk
 * Input:
 *      trunkId    - trunk ID
 *      pPortmask  - pointer to member ports
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_TRUNK_INVALID
 *      SYS_ERR_TRUNK_MASTER_PORT_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_trunk_staticGroup_set(
    uint32               trunkId,
    sys_logic_portmask_t *pPortmask);

#ifdef CONFIG_SYS_PROTO_LACP
/* Function Name:
 *      rsd_trunk_lacpGroup_del
 * Description:
 *      Delete a LACP trunk group in cache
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
extern int32 rsd_trunk_lacpGroup_del(uint32 trunkId);

/* Function Name:
 *      rsd_trunk_lacpGroup_set
 * Description:
 *      Set a LACP trunk group in cache
 * Input:
 *      trunkId    - trunk ID
 *      pPortmask  - pointer to member ports
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_TRUNK_INVALID
 *      SYS_ERR_TRUNK_MASTER_PORT_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_trunk_lacpGroup_set(
    uint32               trunkId,
    sys_logic_portmask_t *pPortmask);

/* Function Name:
 *      rsd_trunk_port_set
 * Description:
 *      Add a port to a trunk, this functions is for LACP to aggregate port
 * Input:
 *      trunkId - trunk ID
 *      port - port ID
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_TRUNK_INVALID
 * Note:
 *      None
 */
extern int32 rsd_trunk_port_set(uint32 trunkId,  sys_logic_port_t port);

/* Function Name:
 *      rsd_trunk_port_del
 * Description:
 *      Delete a port from a trunk, this functions is for LACP to un-attach port
 * Input:
 *      trunkId - trunk ID
 *      port - port ID
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_TRUNK_INVALID
 * Note:
 *      None
 */
extern int32 rsd_trunk_port_del(uint32 trunkId,  sys_logic_port_t port);
#endif /* CONFIG_SYS_PROTO_LACP */

#endif /* __RSD_TRUNK_H__ */



