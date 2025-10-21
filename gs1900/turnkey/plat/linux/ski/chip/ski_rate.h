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
 * $Revision: 14052 $
 * $Date: 2010-11-09 18:47:39 +0800 (Tue, 09 Nov 2010) $
 *
 * Purpose : Export the public APIs in lower layer module
 *
 * Feature : Export the public APIs in lower layer module
 *
 */
#ifndef __SKI_RATE_H__
#define __SKI_RATE_H__

/*
 * Include Files
 */
#include <ski/ski_core.h>
#include <rsd/rsd_rate.h>
#include <rsd/rsd_qos.h>

/*
 * Symbol Definition
 */
typedef enum ski_rate_cmd_e
{
    /* SKI RATE SET CMD */
    SKI_RATE_SET_BASE = (SKI_CORE_MOD_RATE * SKI_CORE_MODCMD_TOTAL),
    SKI_RATE_PORT_DFLTINIT,
#ifdef CONFIG_SYS_STORM_CTRL
    SKI_RATE_STORM_CONTROL_RATE_SET,
    SKI_RATE_STORM_CTRL_ACTION_SET,
    SKI_RATE_STORM_CTRL_INCLUDE_IFG_SET,
    SKI_RATE_STORM_CTRL_REFRESH_MODE_SET,
#endif /* CONFIG_SYS_STORM_CTRL */
#ifdef CONFIG_SYS_BW_CTRL
    SKI_RATE_IGR_BWCTRL_ENABLE_SET,
    SKI_RATE_IGR_BWCTRL_RATE_SET,
    SKI_RATE_IGR_BWCTRL_BURSTSIZE_SET,
    SKI_RATE_IGR_PORT_BWCTRL_BURSTSIZE_SET,
    SKI_RATE_IGR_VLAN_CONTROL_RATE_SET,
    SKI_RATE_IGR_PORT_VLAN_CONTROL_RATE_SET,
    SKI_RATE_EGR_BWCTRL_ENABLE_SET,
    SKI_RATE_EGR_BWCTRL_RATE_SET,
    SKI_RATE_EGR_BWCTRL_BURSTSIZE_SET,
    SKI_RATE_EGR_PORT_BWCTRL_BURSTSIZE_SET,
    SKI_RATE_EGR_QUEUE_RATE_SET,
    SKI_RATE_EGR_QUEUE_ENABLE_SET,
    SKI_RATE_EGR_QUEUE_BURSTSIZE_SET,
    SKI_RATE_EGR_PORT_QUEUE_BURSTSIZE_SET,
    SKI_RATE_IGR_BWCTRL_INCLUDE_IFG_SET,
    SKI_RATE_EGR_BWCTRL_INCLUDE_IFG_SET,
#endif /* CONFIG_SYS_BW_CTRL */
#ifdef CONFIG_SYS_DEFENCE_ENGINE
    SKI_RATE_CPU_EGR_BWCTRL_SET,
    SKI_RATE_CPU_EGR_BWCTRL_RATE_MODE_SET,

#endif /* CONFIG_SYS_DEFENCE_ENGINE */

    /* SKI RATE GET CMD */
    SKI_RATE_GET_BASE = (SKI_RATE_SET_BASE + SKI_CORE_MODCMD_RANGE),
#ifdef CONFIG_SYS_STORM_CTRL
    SKI_RATE_STORM_CONTROL_RATE_GET,
    SKI_RATE_STORM_CTRL_ACTION_GET,
    SKI_RATE_STORM_CTRL_INCLUDE_IFG_GET,
    SKI_RATE_STORM_CTRL_REFRESH_MODE_GET,
#endif /* CONFIG_SYS_STORM_CTRL */
#ifdef CONFIG_SYS_BW_CTRL
    SKI_RATE_IGR_BWCTRL_ENABLE_GET,
    SKI_RATE_IGR_BWCTRL_RATE_GET,
    SKI_RATE_IGR_BWCTRL_BURSTSIZE_GET,
    SKI_RATE_IGR_PORT_BWCTRL_BURSTSIZE_GET,
    SKI_RATE_IGR_VLAN_CONTROL_RATE_GET,
    SKI_RATE_IGR_PORT_VLAN_CONTROL_RATE_GET,
    SKI_RATE_EGR_BWCTRL_ENABLE_GET,
    SKI_RATE_EGR_BWCTRL_RATE_GET,
    SKI_RATE_EGR_BWCTRL_BURSTSIZE_GET,
    SKI_RATE_EGR_PORT_BWCTRL_BURSTSIZE_GET,
    SKI_RATE_EGR_QUEUE_RATE_GET,
    SKI_RATE_EGR_QUEUE_ENABLE_GET,
    SKI_RATE_EGR_QUEUE_BURSTSIZE_GET,
    SKI_RATE_EGR_PORT_QUEUE_BURSTSIZE_GET,
    SKI_RATE_IGR_BWCTRL_INCLUDE_IFG_GET,
    SKI_RATE_EGR_BWCTRL_INCLUDE_IFG_GET,
#endif /* CONFIG_SYS_BW_CTRL */

#ifdef CONFIG_SYS_DEFENCE_ENGINE
    SKI_RATE_CPU_EGR_BWCTRL_RATE_MODE_GET,
#endif /* CONFIG_SYS_DEFENCE_ENGINE */


    SKI_RATE_CMD_END
} ski_rate_cmd_t;

#ifdef CONFIG_SYS_STORM_CTRL
typedef struct ski_rate_stormControlRate_s
{
    sys_logic_port_t        port;
    sys_rate_storm_group_t  storm_type;
    uint32                  rate;
} ski_rate_stormControlRate_t;

typedef struct ski_rate_stormControlState_s
{
    sys_logic_port_t        port;
    sys_rate_storm_group_t  storm_type;
    sys_enable_t            enable;
} ski_rate_stormControlState_t;

typedef struct ski_rate_stormControlAction_s
{
    sys_logic_port_t        port;
    sys_rate_storm_action_t action;
} ski_rate_stormControlAction_t;

#endif /* CONFIG_SYS_STORM_CTRL */

#ifdef CONFIG_SYS_BW_CTRL
typedef struct ski_rate_bandwidthControlStatus_s
{
    sys_logic_port_t    port;
    sys_qid_t queueId;
    sys_enable_t        enable;
} ski_rate_bandwidthControlStatus_t;

typedef struct ski_rate_bandwidthControlRate_s
{
    sys_logic_port_t    port;
    sys_qid_t  queueId;
    uint32              rate;
    uint32              burst_size;
} ski_rate_bandwidthControlRate_t;

typedef struct  ski_rate_vlanControlRate_s
{
    uint32 entryIdx;
    rsd_igrVlanCtrlRate_t ctrlRate;
} ski_rate_vlanControlRate_t;

#endif /* CONFIG_SYS_BW_CTRL */

#ifdef CONFIG_SYS_DEFENCE_ENGINE
typedef struct ski_rate_cpuEgrBwCtrl_s
{
    sys_enable_t enable;
    uint32 rate;
    sys_rate_rateMode_t rateMode;
} ski_rate_cpuEgrBwCtrl_t;
#endif /* CONFIG_SYS_DEFENCE_ENGINE */


typedef union ski_rate_ioctl_u
{
    sys_rate_portDflt_t portDfltInfo;
#ifdef CONFIG_SYS_STORM_CTRL
    ski_rate_stormControlRate_t stormControlRate;
    ski_rate_stormControlAction_t stormCtrlAction;
    sys_enable_t    stormCtrlIncludeIfg;
    sys_rate_storm_rateMode_t stormRefreshMode;
    ski_rate_stormControlState_t stormCtrlState;
#endif

#ifdef CONFIG_SYS_BW_CTRL
    ski_rate_bandwidthControlStatus_t bandwidthControlStatus;
    ski_rate_bandwidthControlRate_t bandwidthControlRate;
    ski_rate_vlanControlRate_t igrvlanControlRate;
    sys_enable_t    bandwidthCtrlIncludeIfg;
    uint32          burst;
#endif

#ifdef CONFIG_SYS_DEFENCE_ENGINE
    ski_rate_cpuEgrBwCtrl_t cpuEgrBwCtrl;
#endif
} ski_rate_ioctl_t;


/*
 * Data Declaration
 */

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
int32 ski_rate_init(void);

#endif /* __SKI_RATE_H__ */

