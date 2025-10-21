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
 * $Revision: 9925 $
 * $Date: 2010-05-31 21:37:38 +0800 (Mon, 31 May 2010) $
 *
 * Purpose : Export the public APIs in lower layer module
 *
 * Feature : Export the public APIs in lower layer module
 *
 */
#ifndef __SKI_MIRROR_H__
#define __SKI_MIRROR_H__

/*
 * Include Files
 */
#include <ski/ski_core.h>
#include <rsd/rsd_acl.h>
#include <rsd/rsd_mirror.h>

/*
 * Symbol Definition
 */
typedef enum ski_mirror_cmd_e
{
    /* SKI MIRROR SET CMD */
    SKI_MIRROR_SET_BASE = (SKI_CORE_MOD_MIRROR * SKI_CORE_MODCMD_TOTAL),
    SKI_MIRROR_PORTBASED_CREATE,
    SKI_MIRROR_PORTBASED_DESTROY,
    SKI_MIRROR_PORTBASED_DESTROYALL,
    SKI_MIRROR_PORTBASED_SET,
    SKI_MIRROR_GROUP_SET,
    SKI_MIRROR_GROUP_DEL,
    SKI_MIRROR_EGR_MODE_SET,
    SKI_MIRROR_TYPE_SET,
    SKI_MIRROR_RSPAN_FLOW_BASED_SET,
    SKI_MIRROR_SFLOW_MIRROR_SEED_SET,
    SKI_MIRROR_SFLOW_MIRROR_SAMPLE_ENABLE_SET,
    SKI_MIRROR_SFLOW_MIRROR_SAMPLE_RATE_SET,
    SKI_MIRROR_SFLOW_PORT_SEED_SET,
    SKI_MIRROR_SFLOW_PORT_IGR_SAMPLE_ENABLE_SET,
    SKI_MIRROR_SFLOW_PORT_IGR_SAMPLE_RATE_SET,
    SKI_MIRROR_SFLOW_PORT_EGR_SAMPLE_ENABLE_SET,
    SKI_MIRROR_SFLOW_PORT_EGR_SAMPLE_RATE_SET,
    SKI_MIRROR_SFLOW_ADD_CPU_TAG_ENABLE_SET,

    /* SKI MIRROR GET CMD */
    SKI_MIRROR_GET_BASE = (SKI_MIRROR_SET_BASE + SKI_CORE_MODCMD_RANGE),
    SKI_MIRROR_PORTBASED_GET,
    SKI_MIRROR_GROUP_INIT,
    SKI_MIRROR_GROUP_GET,
    SKI_MIRROR_EGR_MODE_GET,
    SKI_MIRROR_TYPE_GET,
    SKI_MIRROR_SFLOW_MIRROR_SEED_GET,
    SKI_MIRROR_SFLOW_MIRROR_SAMPLE_ENABLE_GET,
    SKI_MIRROR_SFLOW_MIRROR_SAMPLE_RATE_GET,
    SKI_MIRROR_SFLOW_MIRROR_SAMPLE_STAT_GET,
    SKI_MIRROR_SFLOW_PORT_SEED_GET,
    SKI_MIRROR_SFLOW_PORT_IGR_SAMPLE_ENABLE_GET,
    SKI_MIRROR_SFLOW_PORT_IGR_SAMPLE_RATE_GET,
    SKI_MIRROR_SFLOW_PORT_EGR_SAMPLE_ENABLE_GET,
    SKI_MIRROR_SFLOW_PORT_EGR_SAMPLE_RATE_GET,
    SKI_MIRROR_SFLOW_ADD_CPU_TAG_ENABLE_GET,

    /* SKI MIRROR TOTAL CMD */
    SKI_MIRROR_CMD_END
} ski_mirror_cmd_t;

typedef struct ski_mirror_entryCfg_s
{
    sys_gid_t gid;
    rsd_mirror_entry_t  mirrorEntry;
}ski_mirror_entryCfg_t;

typedef struct ski_mirror_portCfg_s
{
    sys_logic_port_t          port;
    sys_logic_portmask_t  mirrored_rxPorts;
    sys_logic_portmask_t  mirrored_txPorts;
}ski_mirror_portCfg_t;

typedef struct ski_mirror_vlan_s
{
    uint32 entryIdx;
    sys_vid_t vid;
    sys_vlan_range_t cvidRange;
    sys_enable_t enable;
}ski_mirror_vlanCfg_t;

typedef struct ski_mirror_ioctl_s
{
    sys_gid_t gid;
    sys_logic_port_t port;
    rsd_mirror_egrMode_t egrMode;
    union {
        ski_mirror_portCfg_t    portMirror;
        ski_mirror_vlanCfg_t    vlanMirror;
        ski_mirror_entryCfg_t   entry;
    };
} ski_mirror_ioctl_t;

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
 *      ski_mirror_init
 * Description:
 *      init function of ski mirror module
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
extern int32 ski_mirror_init(void);

#endif  /* __SKI_MIRROR_H__ */

