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
 * $Revision: 11797 $
 * $Date: 2010-08-06 15:56:58 +0800 (Fri, 06 Aug 2010) $
 *
 * Purpose : Export the public APIs in lower layer module
 *
 * Feature : Export the public APIs in lower layer module
 *
 */
#ifndef __SKI_LLDP_H__
#define __SKI_LLDP_H__

/*
 * Include Files
 */
#include <ski/ski_core.h>
#include <lldp/proto_lldp.h>


/*
 * Symbol Definition
 */
typedef enum ski_lldp_cmd_e
{
    /* SKI LLDP SET CMD */
    SKI_LLDP_SET_BASE = (SKI_CORE_MOD_LLDP * SKI_CORE_MODCMD_TOTAL),
    SKI_LLDP_SET_ENABLE ,
    SKI_LLDP_SET_PORT,
    SKI_LLDP_SET_HOLDTIME ,
    SKI_LLDP_SET_TX_INTERVAL ,
    SKI_LLDP_SET_REINIT_DELAY ,
    SKI_LLDP_STATISTICS_CLEAR,
    SKI_LLDP_SET_DISABLE_ACTION,
    SKI_LLDP_SET_PORT_TLV_SEL,
    SKI_LLDP_SET_PORT_TLV_PVID_ENABLE,
    SKI_LLDP_SET_PORT_TLV_VLANMASK,
    SKI_LLDP_SET_TX_DELAY,
    SKI_LLDP_SET_MED_FAST_REPEAT_COUNT,
    SKI_LLDP_SET_MED_NETWORK_POLICY,
    SKI_LLDP_SET_MED_NETWORK_POLICY_AUTO,
    SKI_LLDP_SET_PORT_MED_TLV_SEL,
    SKI_LLDP_SET_PORT_MED_ENABLE,
    SKI_LLDP_SET_PORT_MED_NETWORK_POLICY_BIND,
    SKI_LLDP_SET_PORT_MED_LOCATION,
    SKI_LLDP_SET_ENTRYINFO_CLEAR,
    SKI_LLDP_SET_MED_INVENTORY,
    SKI_LLDP_SET_ZYXEL,

    /* SKI LLDP GET CMD */
    SKI_LLDP_GET_BASE = (SKI_LLDP_SET_BASE + SKI_CORE_MODCMD_RANGE),
    SKI_LLDP_GET_ENABLE ,
    SKI_LLDP_GET_PORT,
    SKI_LLDP_GET_PORT_LOCAL_ENTRYINFO,
    SKI_LLDP_GET_PORT_MED_LOCAL_ENTRYINFO,
    SKI_LLDP_GET_PORT_REMOTE_ENTRYINFO,
    SKI_LLDP_GET_PORT_MED_REMOTE_ENTRYINFO,
    SKI_LLDP_GET_PORT_OVERLOAD,
    SKI_LLDP_GET_STATISTIC,
    SKI_LLDP_GET_PORT_STATISTIC,
    SKI_LLDP_GET_DISABLE_ACTION,
    SKI_LLDP_GET_PORT_TLV_SEL,
    SKI_LLDP_GET_PORT_TLV_PVID_ENABLE,
    SKI_LLDP_GET_PORT_TLV_VLANMASK,
    SKI_LLDP_GET_TX_DELAY,
    SKI_LLDP_GET_MED_FAST_REPEAT_COUNT,
    SKI_LLDP_GET_MED_NETWORK_POLICY,
    SKI_LLDP_GET_MED_NETWORK_POLICY_AUTO,
    SKI_LLDP_GET_PORT_MED_TLV_SEL,
    SKI_LLDP_GET_PORT_MED_ENABLE,
    SKI_LLDP_GET_PORT_MED_NETWORK_POLICY_BIND,
    SKI_LLDP_GET_PORT_MED_LOCATION,
    SKI_LLDP_GET_CHANGE_TIME,

    /* SKI LLDP TOTAL CMD */
    SKI_LLDP_CMD_END
} ski_lldp_cmd_t;

#define LLDP_NAME_LEN_MAX            (32)
#define LLDP_VLAN_TO_INSTANCE_SIZE   (4096)

typedef struct ski_lldp_enable_s{
    uint8               lldpPortSate;
    sys_logic_port_t    port;
} ski_lldp_enable_t;


typedef union ski_lldp_ioctl_u
{
    ski_lldp_enable_t       lldpContrl;
    sys_enable_t            lldp_enabled;
    int32                   tx_interval;
    int8                    holdtime;
    int8                    reinit_delay;
    uint32                  changeTime;
    struct {
        sys_enable_t        enable;
    } enable;
    struct {
        sys_logic_port_t    port;
        display_entry_t     entryInfo;
    } localEntryInfo;
  #ifdef CONFIG_SYS_PROTO_LLDP_MED
    struct {
        sys_logic_port_t    port;
        display_med_entry_t entryInfo;
    } localMedEntryInfo;
  #endif /*CONFIG_SYS_PROTO_LLDP_MED*/
    struct {
        sys_logic_port_t    port;
        uint8               index;
        display_entry_t     entryInfo;
    } remoteEntryInfo;
  #ifdef CONFIG_SYS_PROTO_LLDP_MED
    struct {
        sys_logic_port_t    port;
        uint8               index;
        display_med_entry_t entryInfo;
    } remoteMedEntryInfo;
  #endif
    struct {
        sys_logic_port_t    port;
        lldp_overLoading_t  overload;
    } lldp_portOverload;
    struct {
        sys_logic_port_t    portIndex;
        lldp_port_entry_t   portEntry;
    } lldp_portStatistics;
    lldp_statistic_t        lldp_statistic;
    lldp_disable_action_t   action;
    struct {
        sys_logic_port_t    port;
        lldp_tlv_sel_t      lldpTlvSel;
    } lldp_portTlvSel;
    struct {
        sys_logic_port_t    port;
        sys_enable_t pvidEnable;
    } lldp_portTlvPvidEbl;
    struct {
        sys_logic_port_t    port;
        sys_vlanmask_t vlanmask;
    } lldp_portTlvVlanmask;
  #ifdef CONFIG_SYS_PROTO_LLDP_MED
    struct {
        uint32              idx;
        lldp_med_networkPolicy_t    policy;
    } lldp_medNetworkPolicy;
    struct {
        sys_logic_port_t    port;
        lldp_med_tlv_sel_t  lldpMedTlvSel;
    } lldp_portMedTlvSel;
    struct {
        sys_logic_port_t    port;
        sys_enable_t        enable;
    } lldp_portMedEnable;
    struct {
        sys_logic_port_t    port;
        lldp_med_networkPolicy_bind_t   policyBind;
    } lldp_portMedNetworkPolicyBind;
    struct {
        sys_logic_port_t    port;
        lldp_med_location_t location;
    } lldp_portMedLocation;
  #endif
    uint16 txDelay;
  #ifdef CONFIG_SYS_PROTO_LLDP_MED
    uint8 fastRepeatCount;
    sys_enable_t networkPolicyAuto;
    struct {
        lldp_inventory_type_t inventoryType;
        char strData[SYS_BUF64_LEN];
    } lldp_medInventory;
  #endif
    struct {
        lldp_zyxel_type_t zyxelType;
        char strData[SYS_BUF64_LEN];
    } lldp_zyxel;
} ski_lldp_ioctl_t;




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
 *      ski_lldp_init
 * Description:
 *      init function of ski lldp module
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
extern int32 ski_lldp_init(void);

#endif  /* __SKI_LLDP_H__ */

