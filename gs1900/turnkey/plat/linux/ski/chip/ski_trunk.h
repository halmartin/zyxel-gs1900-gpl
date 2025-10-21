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
 * $Revision: 9340 $
 * $Date: 2010-05-03 20:04:17 +0800 (Mon, 03 May 2010) $
 *
 * Purpose : Export the public APIs in lower layer module
 *
 * Feature : Export the public APIs in lower layer module
 *
 */
#ifndef __SKI_TRUNK_H__
#define __SKI_TRUNK_H__

/*
 * Include Files
 */
#include <ski/ski_core.h>
#include <rsd/rsd_trunk.h>

/*
 * Symbol Definition
 */
typedef enum ski_trunk_cmd_e
{
    /* SKI TRUNK SET CMD */
    SKI_TRUNK_SET_BASE = (SKI_CORE_MOD_TRUNK * SKI_CORE_MODCMD_TOTAL),
    SKI_TRUNK_SET_STATIC_GROUP,
    SKI_TRUNK_SET_STATIC_GROUP_DEL,
    SKI_TRUNK_SET_LACP_GROUP,
    SKI_TRUNK_SET_LACP_GROUP_DEL,
    SKI_TRUNK_SET_HASH_ALGO,
    SKI_TRUNK_SET_BACKUP_PORTS_ADD,
    SKI_TRUNK_SET_BACKUP_PORTS_DEL,
    SKI_TRUNK_SET_BACKUP_PORTS_REFRESH,

    /* SKI TRUNK GET CMD */
    SKI_TRUNK_GET_BASE = (SKI_TRUNK_SET_BASE + SKI_CORE_MODCMD_RANGE),
    SKI_TRUNK_GET_MODE,
    SKI_TRUNK_GET_ACTIVE_MEMBER,
    SKI_TRUNK_GET_PORT_ROLE,
    SKI_TRUNK_GET_HASH_ALGO,
    SKI_TRUNK_GET_MEMBER_PORT_TRUNK_ID,
    SKI_TRUNK_GET_BACKUP_PORTS_ACTIVE,

    /* SKI TRUNK TOTAL CMD */
    SKI_TRUNK_CMD_END
} ski_trunk_cmd_t;

typedef struct ski_trunk_group_s
{
    uint32 trunkId;
    sys_logic_portmask_t *pMemberMask;
} ski_trunk_group_t;

typedef struct ski_trunk_portRole_s
{
    sys_logic_port_t  port;
    sys_trunk_portRole_t portRole;
} ski_trunk_portRole_t;

typedef struct ski_trunk_portId_s
{
    sys_logic_port_t port;
    uint32 trunkId;
} ski_trunk_portId_t;

typedef struct ski_trunk_port_mapping_s
{
    sys_logic_port_t port;
    sys_logic_portmask_t *pPortmask;
} ski_trunk_port_mapping_t;

typedef struct ski_trunk_backupPorts_s
{
    uint32 trunkId;
    uint32 priority;
    sys_logic_portmask_t *pPortmask;
} ski_trunk_backupPorts_t;

typedef union ski_trunk_ioctl_u
{
    uint32 trunkId;
    sys_trunk_mode_t trunkMode;
    sys_trunk_hashAlgo_t trunkHashAlgo;
    ski_trunk_group_t trunkGroup;
    ski_trunk_portRole_t trunkPortRole;
    ski_trunk_portId_t portTrunkId;
    ski_trunk_port_mapping_t trunkPortMapping;
}ski_trunk_ioctl_t;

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
 *      ski_trunk_init
 * Description:
 *      init function of ski trunk module
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      RT_ERR_OK
 *      RT_ERR_FAILED
 * Note:
 *      None
 */
extern int32 ski_trunk_init(void);

#endif  /* __SKI_TRUNK_H__ */

