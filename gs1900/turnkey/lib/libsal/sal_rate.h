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
 * Purpose : Definition of Rate user APIs and its data type
 *
 * Feature : Rate
 *
 */
#ifndef __SAL_RATE_H__
#define __SAL_RATE_H__

/*
 * Include Files
 */
#include <rsd/rsd_rate.h>
#include <libsal/sal_type.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */
extern const sys_text_t text_storm_action[];

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      sal_rate_portDflt_init
 * Description:
 *      Rate module port default initialize
 * Input:
 *      dfltInfo - default information
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_rate_portDflt_init(sys_rate_portDflt_t dfltInfo);

#ifdef CONFIG_SYS_STORM_CTRL
/* Function Name:
 *      sal_rate_stormControlPortEnable_get
 * Description:
 *      Get the storm control port enable state.
 * Input:
 *      port    - port id
 * Output:
 *      pEnable - storm control port enable state.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 sal_rate_stormControlPortEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      sal_rate_stormControlPortEnable_set
 * Description:
 *      Set the storm control port enable state.
 * Input:
 *      port   - port id
 *      enable - storm control portable state.
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 *    None
 */
extern int32 sal_rate_stormControlPortEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      sal_rate_stormControlTypeEnable_get
 * Description:
 *      Get the storm control type enable state.
 * Input:
 *      port       - port id
 *      storm_type - storm group type
 * Output:
 *      pEnable    - storm control type enable state.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    The storm group types are as following:
 *    - STORM_GROUP_UNKNOWN_UNICAST
 *    - STORM_GROUP_UNKNOWN_MULTICAST
 *    - STORM_GROUP_MULTICAST
 *    - STORM_GROUP_BROADCAST
 */
extern int32 sal_rate_stormControlTypeEnable_get(
    sys_logic_port_t        port,
    sys_rate_storm_group_t  storm_type,
    sys_enable_t            *pEnable);

/* Function Name:
 *      sal_rate_stormControlTypeEnable_set
 * Description:
 *      Set the storm control type enable state.
 * Input:
 *      port       - port id
 *      storm_type - storm group type
 *      enable     - storm control type enable state.
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 *    The storm group types are as following:
 *    - STORM_GROUP_UNKNOWN_UNICAST
 *    - STORM_GROUP_UNKNOWN_MULTICAST
 *    - STORM_GROUP_MULTICAST
 *    - STORM_GROUP_BROADCAST
 */
extern int32 sal_rate_stormControlTypeEnable_set(
    sys_logic_port_t        port,
    sys_rate_storm_group_t  storm_type,
    sys_enable_t            enable);

/* Function Name:
 *      sal_rate_stormControlRate_get
 * Description:
 *      Get the storm control rate.
 * Input:
 *      port       - port id
 *      storm_type - storm group type
 * Output:
 *      pRate      - storm control rate (packet-per-second).
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    The storm group types are as following:
 *    - STORM_GROUP_UNKNOWN_UNICAST
 *    - STORM_GROUP_UNKNOWN_MULTICAST
 *    - STORM_GROUP_MULTICAST
 *    - STORM_GROUP_BROADCAST
 */
extern int32
sal_rate_stormControlRate_get(
    sys_logic_port_t        port,
    sys_rate_storm_group_t  storm_type,
    uint32                  *pRate);

/* Function Name:
 *      sal_rate_stormControlRate_set
 * Description:
 *      Set the storm control rate.
 * Input:
 *      port       - port id
 *      storm_type - storm group type
 *      rate       - storm control rate (Unit of PPS mode: 1pps; Unit in BPS mode: 1Kbps).
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 *    The storm group types are as following:
 *    - STORM_GROUP_UNKNOWN_UNICAST
 *    - STORM_GROUP_UNKNOWN_MULTICAST
 *    - STORM_GROUP_MULTICAST
 *    - STORM_GROUP_BROADCAST
 */
extern int32
sal_rate_stormControlRate_set(
    sys_logic_port_t        port,
    sys_rate_storm_group_t  storm_type,
    uint32                  rate);

/* Function Name:
 *      sal_rate_stormControlAction_get
 * Description:
 *      Get the storm control action.
 * Input:
 *      port    - port id
 * Output:
 *      pAction - storm control action
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32
sal_rate_stormControlAction_get(sys_logic_port_t port, sys_rate_storm_action_t *pAction);

/* Function Name:
 *      sal_rate_stormControlAction_set
 * Description:
 *      Set the storm control action.
 * Input:
 *      port   - port id
 *      action - storm control action
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32
sal_rate_stormControlAction_set(sys_logic_port_t port, sys_rate_storm_action_t action);

/* Function Name:
 *      sal_rate_stormCtrlIncludeIfg_get
 * Description:
 *      Get enable status of includes IFG for storm control.
 * Input:
 *      unit         - unit id
 * Output:
 *      pIfg_include - pointer to enable status of includes IFG
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32
sal_rate_stormCtrlIncludeIfg_get(sys_enable_t *pIfg_include);

/* Function Name:
 *      sal_rate_stormCtrlIncludeIfg_set
 * Description:
 *      Set enable status of includes IFG for storm control.
 * Input:
 *      unit        - unit id
 *      ifg_include - enable status of includes IFG
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32
sal_rate_stormCtrlIncludeIfg_set(sys_enable_t ifg_include);

/* Function Name:
 *      sal_rate_stormCtrlRefreshMode_get
 * Description:
 *      Get refresh mode of storm control.
 * Input:
 *      unit  - unit id
 * Output:
 *      pMode - pointer to refresh mode of storm control
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      The rate mode are as following:
 *      - BASED_ON_PKT
 *      - BASED_ON_BYTE
 */
extern int32
sal_rate_stormCtrlRefreshMode_get(sys_rate_storm_rateMode_t *pMode);

/* Function Name:
 *      sal_rate_stormCtrlRefreshMode_set
 * Description:
 *      Set refresh mode of storm control.
 * Input:
 *      unit - unit id
 *      mode - refresh mode of storm control
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      The rate mode are as following:
 *      - BASED_ON_PKT
 *      - BASED_ON_BYTE
 */
extern int32
sal_rate_stormCtrlRefreshMode_set(sys_rate_storm_rateMode_t mode);

#endif /* CONFIG_SYS_STORM_CTRL */

#ifdef CONFIG_SYS_BW_CTRL
/* Function Name:
 *      sal_rate_igrBandwidthCtrlEnable_get
 * Description:
 *      Get the ingress bandwidth control status.
 * Input:
 *      port    - port id
 * Output:
 *      pEnable - status of ingress bandwidth control
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      The status of ingress bandwidth control is as following:
 *      - DISABLED
 *      - ENABLED
 */
extern int32
sal_rate_igrBandwidthCtrlEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      sal_rate_igrBandwidthCtrlEnable_set
 * Description:
 *      Set the ingress bandwidth control status.
 * Input:
 *      port   - port id
 *      enable - status of ingress bandwidth control
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 *      The status of ingress bandwidth control is as following:
 *      - DISABLED
 *      - ENABLED
 */
extern int32
sal_rate_igrBandwidthCtrlEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      sal_rate_igrBandwidthCtrlRate_get
 * Description:
 *      Get the ingress bandwidth control rate.
 * Input:
 *      port  - port id
 * Output:
 *      pRate - ingress bandwidth control rate
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 16Kbps.
 */
extern int32
sal_rate_igrBandwidthCtrlRate_get(sys_logic_port_t port, uint32 *pRate);

/* Function Name:
 *      sal_rate_igrBandwidthCtrlRate_set
 * Description:
 *      Set the ingress bandwidth control rate.
 * Input:
 *      port - port id
 *      rate - ingress bandwidth control rate
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 16Kbps.
 */
extern int32
sal_rate_igrBandwidthCtrlRate_set(sys_logic_port_t port, uint32 rate);

/* Function Name:
 *      sal_rate_portIgrBandwidthCtrlBurstSize_get
 * Description:
 *      Get the ingress port bandwidth control burst.
 * Input:
 *      port  - port id
 * Output:
 *      pBurst_size - ingress bandwidth control burst
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      (1) The actual burst is "burst * chip granularity".
 *      (2) The unit of granularity in RTL8390 is 128 Bytes.
 */
extern int32
sal_rate_portIgrBandwidthCtrlBurstSize_get(sys_logic_port_t port, uint32 *pBurst_size);

/* Function Name:
 *      sal_rate_igrBandwidthCtrlBurstSize_get
 * Description:
 *      Get the igress bandwidth control burst.
 * Input:
 *      None
 * Output:
 *      pBurst_size - igress bandwidth control burst
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      (1) The actual burst is "burst * chip granularity".
 *      (2) The unit of granularity in RTL8380 is 1Byte.
 */
extern int32
sal_rate_igrBandwidthCtrlBurstSize_get(uint32 *pBurst_size);

/* Function Name:
 *      sal_rate_igrBandwidthCtrlBurstSize_set
 * Description:
 *      Set the igress bandwidth control burst.
 * Input:
 *      burst_size - igress bandwidth control burst
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      (1) The actual burst is "burst * chip granularity".
 *      (2) The unit of granularity in RTL8380 is 1Byte.
 */
extern int32
sal_rate_igrBandwidthCtrlBurstSize_set(uint32 burst_size);

/* Function Name:
 *      sal_rate_portIgrBandwidthCtrlBurstSize_set
 * Description:
 *      Set the ingress port bandwidth control burst.
 * Input:
 *      port - port id
 *      burst_size - ingress bandwidth control burst
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      (1) The actual burst is "burst * chip granularity".
 *      (2) The unit of granularity in RTL8390 is 128 Bytes.
 */
extern int32
sal_rate_portIgrBandwidthCtrlBurstSize_set(sys_logic_port_t port, uint32 burst_size);

/* Function Name:
 *      sal_rate_igrVlanCtrlEnable_get
 * Description:
 *      Get the ingress vlan rate control status.
 * Input:
 *      vid    - Vlan id
 * Output:
 *      pEnable - status of ingress bandwidth control
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      The status of ingress vlan rate control is as following:
 *      - DISABLED
 *      - ENABLED
 */
extern int32
sal_rate_igrVlanCtrlEnable_get(sys_vid_t vid,sys_enable_t *pEnable);

/* Function Name:
 *      sal_rate_igrVlanCtrlEnable_set
 * Description:
 *      Set the ingress vlan rate control status.
 * Input:
 *      vid- Vlan id
 *      enable - status of ingress vlan rate control
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_INPUT
 * Note:
 *      The status of ingress vlan rate control is as following:
 *      - DISABLED
 *      - ENABLED
 */
extern int32
sal_rate_igrVlanCtrlEnable_set(sys_vid_t vid,sys_enable_t enable);

/* Function Name:
 *      sal_rate_igrPortVlanRate_mbr_get
 * Description:
 *      Get ingress Per VLAN Mask for RateLimit.
 * Input:
 *      None
 * Output:
 *      pVlanMask   - ingress Per Port vlanmask for rate limit.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
  *    SYS_ERR_NULL_POINTER
 * Note:
 *     The api in order to Improve performance of  Per VLAN RateLimit save configuration
 */
extern int32
sal_rate_igrVlanRate_mbr_get(sys_vlanmask_t *pVlanMask);

/* Function Name:
 *      sal_rate_igrVlanCtrlRate_get
 * Description:
 *      Get the ingress vlan control rate & burst.
 * Input:
 *     vid   - Vlan id
 * Output:
 *      pRate - ingress vlan control rate
 *      pBurstsize - ingress vlan control burst
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
  *      SYS_ERR_NULL_POINTER
 * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 16Kbps.
 *      (3) The actual burst is "burst * chip granularity".
 *      (4) The unit of granularity in RTL8389/RTL8328 for vlan is 128 Bytes.
 */
extern int32
sal_rate_igrVlanCtrlRate_get(sys_vid_t vid,uint32 *pRate, uint32 *pBurstSize);

/* Function Name:
 *      sal_rate_igrVlanCtrlRate_set
 * Description:
 *      Set the ingress vlan control rate & burst.
 * Input:
 *     vid   - Vlan id
 *      rate - ingress vlan control rate
 *      burstsize - ingress vlan control burst
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
  *     SYS_ERR_VLAN_ID
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 16Kbps.
 *      (3) The actual burst is "burst * chip granularity".
 *      (4) The unit of granularity in RTL8389/RTL8328 for vlan is 128 Bytes.
 */
extern int32
sal_rate_igrVlanCtrlRate_set(sys_vid_t vid,uint32 rate,uint32 burstsize);

/* Function Name:
 *      sal_rate_igrPortVlanControlEnable_get
 * Description:
 *      Get the ingress vlan rate control status.
 * Input:
 *      vid    - Vlan id
 *      port  -  Port id
 * Output:
 *      pEnable - status of ingress bandwidth control
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      The status of ingress per port per vlan rate control is as following:
 *      - DISABLED
 *      - ENABLED
 */
extern int32
sal_rate_igrPortVlanControlEnable_get(sys_logic_port_t port,sys_vid_t vid,sys_enable_t *pEnable);

/* Function Name:
 *      sal_rate_igrPortVlanControlEnable_set
 * Description:
 *      Set the ingress vlan rate control status.
 * Input:
 *      vid    - Vlan id
 *      port  -  Port id
 *      enable - status of ingress per port per vlan rate control
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 *      The status of ingress per port per vlan rate control is as following:
 *      - DISABLED
 *      - ENABLED
 */
extern int32
sal_rate_igrPortVlanControlEnable_set(sys_logic_port_t port,sys_vid_t vid,sys_enable_t enable);

/* Function Name:
 *      sal_rate_igrPortVlanRate_mbr_get
 * Description:
 *      Get ingress Per Port VLAN Mask for RateLimit.
 * Input:
 *      port - port id
 * Output:
 *      pPVlanMask   - ingress Per Port vlanmask for rate limit.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *     SYS_ERR_PORT_ID
  *    SYS_ERR_NULL_POINTER
 * Note:
 *     The api in order to Improve performance of Per Port Per VLAN RateLimit save configuration
 */
extern int32
sal_rate_igrPortVlanRate_mbr_get(sys_logic_port_t port,sys_vlanmask_t *pPortVlanMask);
/* Function Name:
 *      sal_rate_igrPortVlanControlRate_get
 * Description:
 *      Get the ingress per port per vlan control rate & burst.
 * Input:
 *     vid   - Vlan id
 * Output:
 *      pRate - ingress vlan control rate
 *      pBurstsize - ingress vlan control burst
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 *     SYS_ERR_PORT_ID
  *      SYS_ERR_NULL_POINTER
 * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 16Kbps.
 *      (3) The actual burst is "burst * chip granularity".
 *      (4) The unit of granularity in RTL8389/RTL8328 for vlan is 128 Bytes.
 */
extern int32
sal_rate_igrPortVlanControlRate_get(sys_logic_port_t port,sys_vid_t vid,uint32 *pRate,uint32 *pBurstSize);

/* Function Name:
 *      sal_rate_igrPortVlanControlRate_set
 * Description:
 *      Set the ingress per port per vlan control rate & burst.
 * Input:
 *     port - port id
 *     vid   - Vlan id
 *      rate - ingress vlan control rate
 *      burstsize - ingress vlan control burst
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
  *     SYS_ERR_PORT_ID
 *     SYS_ERR_VLAN_ID
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 16Kbps.
 *      (3) The actual burst is "burst * chip granularity".
 *      (4) The unit of granularity in RTL8389/RTL8328 for vlan is 128 Bytes.
 */
extern int32
sal_rate_igrPortVlanControlRate_set(sys_logic_port_t port,sys_vid_t vid,uint32 rate,uint32 burst_size);

/* Function Name:
 *      sal_rate_egrBandwidthCtrlEnable_get
 * Description:
 *      Get the egress bandwidth control status.
 * Input:
 *      port    - port id
 * Output:
 *      pEnable - status of egress bandwidth control
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      The status of egress bandwidth control is as following:
 *      - DISABLED
 *      - ENABLED
 */
extern int32
sal_rate_egrBandwidthCtrlEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      sal_rate_egrBandwidthCtrlEnable_set
 * Description:
 *      Set the egress bandwidth control status.
 * Input:
 *      port   - port id
 *      enable - status of egress bandwidth control
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 *      The status of egress bandwidth control is as following:
 *      - DISABLED
 *      - ENABLED
 */
extern int32
sal_rate_egrBandwidthCtrlEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      sal_rate_egrBandwidthCtrlRate_get
 * Description:
 *      Get the egress bandwidth control rate.
 * Input:
 *      port  - port id
 * Output:
 *      pRate - egress bandwidth control rate
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 16Kbps.
 */
extern int32
sal_rate_egrBandwidthCtrlRate_get(sys_logic_port_t port, uint32 *pRate);

/* Function Name:
 *      sal_rate_egrBandwidthCtrlRate_set
 * Description:
 *      Set the egress bandwidth control rate.
 * Input:
 *      port - port id
 *      rate - egress bandwidth control rate
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 16Kbps.
 */
extern int32
sal_rate_egrBandwidthCtrlRate_set(sys_logic_port_t port, uint32 rate);

/* Function Name:
 *      sal_rate_egrBandwidthCtrlBurstSize_get
 * Description:
 *      Get the egress bandwidth control burst.
 * Input:
 *      None
 * Output:
 *      pBurst_size - egress bandwidth control burst
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      (1) The actual burst is "burst * chip granularity".
 *      (2) The unit of granularity in RTL8390 is 1Byte.
 */
extern int32
sal_rate_egrBandwidthCtrlBurstSize_get(uint32 *pBurst_size);

/* Function Name:
 *      sal_rate_egrBandwidthCtrlBurstSize_set
 * Description:
 *      Set the egress bandwidth control burst.
 * Input:
 *      burst_size - egress bandwidth control burst
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      (1) The actual burst is "burst * chip granularity".
 *      (2) The unit of granularity in RTL8390 is 1Byte.
 */
extern int32
sal_rate_egrBandwidthCtrlBurstSize_set(uint32 burst_size);

/* Function Name:
 *      sal_rate_portEgrBandwidthCtrlBurstSize_get
 * Description:
 *      Get the egress port bandwidth control burst.
 * Input:
 *      port  - port id
 * Output:
 *      pBurst_size - egress bandwidth control burst
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      (1) The actual burst is "burst * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 1Byte.
 */
extern int32
sal_rate_portEgrBandwidthCtrlBurstSize_get(sys_logic_port_t port,uint32 *pBurst_size);

/* Function Name:
 *      sal_rate_portEgrBandwidthCtrlBurstSize_set
 * Description:
 *      Set the egress port bandwidth control burst.
 * Input:
 *      port - port id
 *      burst_size - egress bandwidth control burst
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      (1) The actual burst is "burst * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 1Byte.
 */
extern int32
sal_rate_portEgrBandwidthCtrlBurstSize_set(sys_logic_port_t port,uint32 burst_size);

/* Function Name:
 *      sal_rate_egrQueueCtrlRate_get
 * Description:
 *      Get the egress queue control rate.
 * Input:
 *      port  - port id
 *      queueId  - queue Id
 * Output:
 *      pRate - egress bandwidth control rate
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 16Kbps.
 */
extern int32
sal_rate_egrQueueCtrlRate_get(sys_logic_port_t port,uint32 queueId,uint32 *pRate);

/* Function Name:
 *      sal_rate_egrQueueCtrlRate_set
 * Description:
 *      Set the egress queue control rate.
 * Input:
 *      port - port id
 *      queueId  - queue Id
 *      rate - egress bandwidth control rate
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 16Kbps.
 */
extern int32
sal_rate_egrQueueCtrlRate_set(sys_logic_port_t port,uint32 queueId,uint32 rate);

/* Function Name:
 *      sal_rate_egrQueueCtrlEnable_get
 * Description:
 *      Get the egress bandwidth control status.
 * Input:
 *      port    - port id
  *      queueId  - queue Id
 * Output:
 *      pEnable - status of egress bandwidth control
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      The status of egress queue rate control is as following:
 *      - DISABLED
 *      - ENABLED
 */
extern int32
sal_rate_egrQueueCtrlEnable_get(sys_logic_port_t port,uint32 queueId,sys_enable_t *pEnable);

/* Function Name:
 *      sal_rate_egrQueueCtrlEnable_set
 * Description:
 *      Set the egress queue control status.
 * Input:
 *      port   - port id
 *      queueId  - queue Id
 *      enable - status of egress bandwidth control
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 *      The status of egress queue rate control is as following:
 *      - DISABLED
 *      - ENABLED
 */
extern int32
sal_rate_egrQueueCtrlEnable_set(sys_logic_port_t port,uint32 queueId,sys_enable_t enable);

/* Function Name:
 *      sal_rate_egrSysQueueCtrlBurstSize_get
 * Description:
 *      Get the system egress queue control burst.
 * Input:
 *      None
 * Output:
 *      pBurst_size - egress bandwidth control burst
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      (1) The actual burst is "burst * chip granularity".
 *      (3) The unit of granularity in RTL8390 is 1 Byte.
 */
extern int32
sal_rate_egrSysQueueCtrlBurstSize_get(uint32 *pBurst_size);

/* Function Name:
 *      sal_rate_egrSysQueueCtrlBurstSize_set
 * Description:
 *      Set the system egress queue control burst.
 * Input:
 *      burst_size - egress bandwidth control burst
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      (1) The actual burst is "burst * chip granularity".
 *      (2) The unit of granularity in RTL8390 is 1 Byte.
 */
extern int32
sal_rate_egrSysQueueCtrlBurstSize_set(uint32 burst_size);

/* Function Name:
 *      sal_rate_portEgrQueueCtrlBurstSize_get
 * Description:
 *      Get the per-port egress queue control burst.
 * Input:
 *      port  - port id
 *      queueId  - queue Id
 * Output:
 *      pBurst_size - egress bandwidth control burst
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      (1) The actual burst is "burst * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 1KByte.
 */
extern int32
sal_rate_portEgrQueueCtrlBurstSize_get(sys_logic_port_t port,uint32 queueId,uint32 *pBurst_size);

/* Function Name:
 *      sal_rate_portEgrQueueCtrlBurstSize_set
 * Description:
 *      Set the per-port egress queue control burst.
 * Input:
 *      port - port id
 *      queueId  - queue Id
 *      burst_size - egress bandwidth control burst
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      (1) The actual burst is "burst * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 1KByte.
 */
extern int32
sal_rate_portEgrQueueCtrlBurstSize_set(sys_logic_port_t port,uint32 queueId,uint32 burst_size);

/* Function Name:
 *      sal_rate_igrBandwidthCtrlIncludeIfg_get
 * Description:
 *      Get the status of ingress bandwidth control includes IFG or not.
 * Input:
 *      None
 * Output:
 *      pIfg_include - include IFG or not
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      (1) Ingress bandwidth control includes/excludes the Preamble & IFG (20 Bytes).
 *      (2) The status of ifg_include:
 *          - DISABLED
 *          - ENABLED
 */
extern int32
sal_rate_igrBandwidthCtrlIncludeIfg_get(sys_enable_t *pIfg_include);

/* Function Name:
 *      sal_rate_igrBandwidthCtrlIncludeIfg_set
 * Description:
 *      Set the status of ingress bandwidth control includes IFG or not.
 * Input:
 *      ifg_include - include IFG or not
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      (1) Ingress bandwidth control includes/excludes the Preamble & IFG (20 Bytes).
 *      (2) The status of ifg_include:
 *          - DISABLED
 *          - ENABLED
 */
extern int32
sal_rate_igrBandwidthCtrlIncludeIfg_set(sys_enable_t ifg_include);

/* Function Name:
 *      sal_rate_egrBandwidthCtrlIncludeIfg_get
 * Description:
 *      Get the status of egress bandwidth control includes IFG or not.
 * Input:
 *      None
 * Output:
 *      pIfg_include - include IFG or not
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      (1) Egress bandwidth control includes/excludes the Preamble & IFG (20 Bytes).
 *      (2) The status of ifg_include:
 *          - DISABLED
 *          - ENABLED
 */
extern int32
sal_rate_egrBandwidthCtrlIncludeIfg_get(sys_enable_t *pIfg_include);

/* Function Name:
 *      sal_rate_egrBandwidthCtrlIncludeIfg_set
 * Description:
 *      Set the status of egress bandwidth control includes IFG or not.
 * Input:
 *      ifg_include - include IFG or not
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      (1) Egress bandwidth control includes/excludes the Preamble & IFG (20 Bytes).
 *      (2) The status of ifg_include:
 *          - DISABLED
 *          - ENABLED
 */
extern int32
sal_rate_egrBandwidthCtrlIncludeIfg_set(sys_enable_t ifg_include);

/* Function Name:
 *      sal_rate_flowBurst_get
 * Description:
 *      Get flow rate burst
 * Input:
 *      None.
 * Output:
 *      burst   - burst size of flow base
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      The unit of granularity is 128 Bytes.
 */
extern int32
sal_rate_flowBurst_get(uint32 *burst);

/* Function Name:
 *      sal_rate_flowBurst_set
 * Description:
 *      Set flow rate burst
 * Input:
 *      burst   - burst size of flow base
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      The unit of granularity is 128 Bytes.
 */
extern int32
sal_rate_flowBurst_set(uint32 burst);
#endif /* CONFIG_SYS_BW_CTRL */

#ifdef CONFIG_SYS_DEFENCE_ENGINE
/* Function Name:
 *      sal_rate_cpuEgrBandwidthCtrl_set
 * Description:
 *      Set the egress bandwidth control status and rate of cpu port.
 * Input:
 *      enable - status of egress bandwidth control
 *      rate   - egress bandwidth control rate
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
extern int32
sal_rate_cpuEgrBandwidthCtrl_set(sys_enable_t enable, uint32 rate);

/* Function Name:
 *      sal_rate_cpuEgrBandwidthCtrlRateMode_get
 * Description:
 *      Get rate counting mode of CPU port egress bandwidth control.
 * Input:
 *      None.
 * Output:
 *      pRate_mode - pointer to rate counting mode
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      The rate mode are as following:
 *      - RATE_MODE_BYTE
 *      - RATE_MODE_PKT
 */
extern int32
sal_rate_cpuEgrBandwidthCtrlRateMode_get(sys_rate_rateMode_t *pRate_mode);


#endif /* CONFIG_SYS_DEFENCE_ENGINE */
#endif /* __SAL_RATE_H__ */

