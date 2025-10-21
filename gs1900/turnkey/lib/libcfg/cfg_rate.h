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
 * $Revision: 12463 $
 * $Date: 2010-09-03 16:25:09 +0800 (Fri, 03 Sep 2010) $
 *
 * Purpose : Operate Configuration --- Rate
 *
 * Feature : Rate
 *
 */

#ifndef __CFG_RATE_H__
#define __CFG_RATE_H__

/*
 * Include Files
 */
#include <libsal/sal_rate.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */

typedef struct cfg_rate_s
{
    /* storm contrtol rate */
    sys_enable_t stormCtrlPortEnbl[SYS_LOGICPORT_NUM_MAX];
    sys_enable_t stormCtrlTypeEnbl[SYS_LOGICPORT_NUM_MAX][STRM_GROUP_MAX];
    uint32 stormCtrlRate[SYS_LOGICPORT_NUM_MAX][STRM_GROUP_MAX]; /* 4 for storm type */
    sys_rate_storm_action_t stormCtrlAction[SYS_LOGICPORT_NUM_MAX];

    sys_enable_t igrBwCtrlStatus[SYS_LOGICPORT_NUM_MAX];
    uint32  igrBwCtrlRate[SYS_LOGICPORT_NUM_MAX];
    rsd_igrVlanCtrlRate_t igrVlanCrtlRate[SYS_VLAN_RATE_NUM + SYS_PORT_VLAN_RATE_NUM];
    sys_vlanmask_t igrVlanRateMask;
    sys_vlanmask_t igrPortVlanRateMask[SYS_LOGICPORT_NUM_MAX];
    uint32  igrBwCtrlBurstSize;

    sys_enable_t egrBwCtrlStatus[SYS_LOGICPORT_NUM_MAX];
    uint32  egrBwCtrlRate[SYS_LOGICPORT_NUM_MAX];
    uint32  portIgrBwCtrlBurstSize[SYS_LOGICPORT_NUM_MAX];
    uint32  portEgrBwCtrlBurstSize[SYS_LOGICPORT_NUM_MAX];
    uint32  egr_QueueCtrlStatus[SYS_LOGICPORT_NUM_MAX][SYS_QUEUE_NUM_MAX];
    uint32  egr_QueueCtrlRate[SYS_LOGICPORT_NUM_MAX][SYS_QUEUE_NUM_MAX];
    uint32  egr_portQueueCtrlBurstSize[SYS_LOGICPORT_NUM_MAX][SYS_QUEUE_NUM_MAX];
    uint32  egrBwCtrlBurstSize;
    uint32  egrSysQueueCtrlBurstSize;
    sys_enable_t igrBwCtrlIncludeIFG;
    sys_enable_t egrBwCtrlIncludeIFG;
    sys_enable_t stormCtrlIncludeIFG;
    sys_rate_storm_rateMode_t stormCtrlRefreshMode;
} cfg_rate_t;


/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      cfg_rate_stormControlPortEnable_get
 * Description:
 *      Get config from shared memory - storm control port enable state
 * Input:
 *      port       - port id
 *      storm_type - storm group type
 * Output:
 *      pEnable    - storm control enable state.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_rate_stormControlPortEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      cfg_rate_stormControlPortEnable_set
 * Description:
 *      Set config to shared memory - storm control port enable state
 * Input:
 *      port       - port id
 *      enable     - storm control enable state.
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_rate_stormControlPortEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      cfg_rate_stormControlTypeEnable_get
 * Description:
 *      Get config from shared memory - storm control type enable state
 * Input:
 *      port       - port id
 *      storm_type - storm group type
 * Output:
 *      pEnable    - storm control enable state.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_rate_stormControlTypeEnable_get(
    sys_logic_port_t        port,
    sys_rate_storm_group_t  storm_type,
    sys_enable_t            *pEnable);

/* Function Name:
 *      cfg_rate_stormControlTypeEnable_set
 * Description:
 *      Set config to shared memory - storm control type enable staet
 * Input:
 *      port       - port id
 *      storm_type - storm group type
 *      enable     - storm control enable state.
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_rate_stormControlTypeEnable_set(
    sys_logic_port_t        port,
    sys_rate_storm_group_t  storm_type,
    sys_enable_t            enable);

/* Function Name:
 *      cfg_rate_stormControlRate_get
 * Description:
 *      Get config from shared memory - storm control rate.
 * Input:
 *      port       - port id
 *      storm_type - storm group type
 * Output:
 *      pRateValue - storm control rate (packet-per-second).
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32
cfg_rate_stormControlRate_get(
    sys_logic_port_t        port,
    sys_rate_storm_group_t  storm_type,
    uint32                  *pRateValue);

/* Function Name:
 *      cfg_rate_stormControlRate_set
 * Description:
 *      Set config to shared memory - storm control rate.
 * Input:
 *      port       - port id
 *      storm_type - storm group type
 *      rate       - storm control rate (packet-per-second).
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32
cfg_rate_stormControlRate_set(
    sys_logic_port_t        port,
    sys_rate_storm_group_t  storm_type,
    uint32                  rate);

/* Function Name:
 *      cfg_rate_stormControlAction_get
 * Description:
 *      Get config from shared memory - storm control action.
 * Input:
 *      port    - port id
 * Output:
 *      pAction - storm action
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_rate_stormControlAction_get(
    sys_logic_port_t        port,
    sys_rate_storm_action_t *pAction);

/* Function Name:
 *      cfg_rate_stormControlAction_set
 * Description:
 *      Set config to shared memory - storm control action.
 * Input:
 *      port   - port id
 *      action - storm action
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_rate_stormControlAction_set(
    sys_logic_port_t        port,
    sys_rate_storm_action_t action);

/* Function Name:
 *      cfg_rate_igrBandwidthCtrlEnable_get
 * Description:
 *      Get config from shared memory - ingress bandwidth control status.
 * Input:
 *      port    - port id
 * Output:
 *      pEnable - status of ingress bandwidth control
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      The status of ingress bandwidth control is as following:
 *      - DISABLED
 *      - ENABLED
 */
extern int32
cfg_rate_igrBandwidthCtrlEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      cfg_rate_igrBandwidthCtrlEnable_set
 * Description:
 *      Set config to shared memory - ingress bandwidth control status.
 * Input:
 *      port   - port id
 *      enable - status of ingress bandwidth control
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      The status of ingress bandwidth control is as following:
 *      - DISABLED
 *      - ENABLED
 */
extern int32
cfg_rate_igrBandwidthCtrlEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      cfg_rate_igrBandwidthCtrlRate_get
 * Description:
 *      Get config from shared memory - ingress bandwidth control rate.
 * Input:
 *      port       - port id
 * Output:
 *      pRateValue - ingress bandwidth control rate
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 16Kbps.
 */
extern int32
cfg_rate_igrBandwidthCtrlRate_get(sys_logic_port_t port, uint32 *pRateValue);

/* Function Name:
 *      cfg_rate_igrBandwidthCtrlRate_set
 * Description:
 *      Set config to shared memory - ingress bandwidth control rate.
 * Input:
 *      port - port id
 *      rate - ingress bandwidth control rate
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 16Kbps.
 */
extern int32
cfg_rate_igrBandwidthCtrlRate_set(sys_logic_port_t port, uint32 rate);

/* Function Name:
 *      cfg_rate_igrBandwidthCtrlBurstSize_get
 * Description:
 *      Set config to shared memory - igress bandwidth control burst.
 * Input:
 *      None
 * Output:
 *      pBurst_size - ingress bandwidth control burst
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      (1) The actual burst is "rate * chip granularity".
 *      (2) The burst of granularity in RTL8380 is 1Bytess.
 */
extern int32
cfg_rate_igrBandwidthCtrlBurstSize_get(uint32 *pBurst_size);

/* Function Name:
 *      cfg_rate_igrBandwidthCtrlBurstSize_set
 * Description:
 *      Set config to shared memory - igress bandwidth control burst.
 * Input:
 *      burst - ingress bandwidth control burst
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      (1) The actual burst is "rate * chip granularity".
 *      (2) The burst of granularity in RTL8380 is 1Bytess.
 */
extern int32
cfg_rate_igrBandwidthCtrlBurstSize_set(uint32 burst_size);

/* Function Name:
 *      cfg_rate_portIgrBandwidthCtrlBurstSize_get
 * Description:
 *      Set config to shared memory - ingress port bandwidth control burst.
 * Input:
 *      port - port id
 * Output:
 *      pBurst_size - ingress bandwidth control burst
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      (1) The actual burst is "rate * chip granularity".
 *      (2) The burst of granularity in RTL8390 is 128 Bytes.
 */
extern int32
cfg_rate_portIgrBandwidthCtrlBurstSize_get(sys_logic_port_t port, uint32 *pBurst_size);

/* Function Name:
 *      cfg_rate_portIgrBandwidthCtrlBurstSize_set
 * Description:
 *      Set config to shared memory - ingress port bandwidth control burst.
 * Input:
 *      port - port id
 *      burst - ingress bandwidth control burst
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      (1) The actual burst is "rate * chip granularity".
 *      (2) The burst of granularity in RTL8390 is 128 Bytes.
 */
extern int32
cfg_rate_portIgrBandwidthCtrlBurstSize_set(sys_logic_port_t port, uint32 burst_size);

/* Function Name:
 *      cfg_rate_igrVlanCtrlRate_get
 * Description:
 *      Set config to shared memory - ingress bandwidth control rate.
 * Input:
 *      port - port id
 * Output:
 *      pIgrVlanCtrlRate  - ingress vlan control rate and burst.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *     (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 16Kbps.
 *     (3) The actual rate is "burst * chip granularity".
 *     (4) The unit of granularity in RTL8328 for vlan rate limit  is 128KBytes.
 */
extern int32
cfg_rate_igrVlanCtrlRate_get(uint32 entryIdx,rsd_igrVlanCtrlRate_t *pIgrVlanCtrlRate);

/* Function Name:
 *      cfg_rate_igrVlanCtrlRate_set
 * Description:
 *      Set config to shared memory - ingress bandwidth control rate.
 * Input:
 *      port - port id
 *      igrVlanCtrlRate  - ingress vlan control rate and burst
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
  * Note:
 *     (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 16Kbps.
 *     (3) The actual rate is "burst * chip granularity".
 *     (4) The unit of granularity in RTL8328 for vlan rate limit  is 128KBytes.
 */
extern int32
cfg_rate_igrVlanCtrlRate_set(uint32 entryIdx,rsd_igrVlanCtrlRate_t igrVlanCtrlRate);

/* Function Name:
 *      cfg_rate_igrVlanRate_mbr_get
 * Description:
 *      Set config to shared memory - ingress VLAN Mask for rate limit..
 * Input:
 *      None
 * Output:
 *      pVlanMask   - ingress Per Port vlanmask for rate limit.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *     None
 */
extern int32
cfg_rate_igrVlanRate_mbr_get(sys_vlanmask_t *pVlanMask);

/* Function Name:
 *      cfg_rate_igrVlanRate_mbr_set
 * Description:
 *      Set config to shared memory - ingress Per VLAN Mask for rate limit.
 * Input:
 *      port - port id
 *      vlanMask   - ingress Per Port vlanmask for rate limit.
 * Output:
 *
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *     None
 */
extern int32
cfg_rate_igrVlanRate_mbr_set(sys_vlanmask_t vlanMask);

/* Function Name:
 *      cfg_rate_igrPortVlanRate_mbr_get
 * Description:
 *      Set config to shared memory - ingress Per Port VLAN Mask for rate limit..
 * Input:
 *      port - port id
 * Output:
 *      pPVlanMask   - ingress Per Port vlanmask for rate limit.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *     None
 */
extern int32
cfg_rate_igrPortVlanRate_mbr_get(sys_logic_port_t logicPort,sys_vlanmask_t *pPVlanMask);

/* Function Name:
 *      cfg_rate_igrPortVlanRate_mbr_set
 * Description:
 *      Set config to shared memory - ingress Per Port VLAN Mask for rate limit.
 * Input:
 *      port - port id
 *      PVlanMask   - ingress Per Port vlanmask for rate limit.
 * Output:
 *
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *     None
 */
extern int32
cfg_rate_igrPortVlanRate_mbr_set(sys_logic_port_t logicPort,sys_vlanmask_t PVlanMask);

/* Function Name:
 *      cfg_rate_flowBurst_get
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
cfg_rate_flowBurst_get(uint32 *burst);

/* Function Name:
 *      cfg_rate_flowBurst_set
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
cfg_rate_flowBurst_set(uint32 burst);

/* Function Name:
 *      cfg_rate_egrBandwidthCtrlEnable_get
 * Description:
 *      Get config from shared memory - egress bandwidth control status.
 * Input:
 *      port    - port id
 * Output:
 *      pEnable - status of egress bandwidth control
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      The status of egress bandwidth control is as following:
 *      - DISABLED
 *      - ENABLED
 */
extern int32
cfg_rate_egrBandwidthCtrlEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      cfg_rate_egrBandwidthCtrlEnable_set
 * Description:
 *      Set config to shared memory - egress bandwidth control status.
 * Input:
 *      port   - port id
 *      enable - status of egress bandwidth control
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      The status of egress bandwidth control is as following:
 *      - DISABLED
 *      - ENABLED
 */
extern int32
cfg_rate_egrBandwidthCtrlEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      cfg_rate_egrBandwidthCtrlRate_get
 * Description:
 *      Get config from shared memory - egress bandwidth control rate.
 * Input:
 *      port       - port id
 * Output:
 *      pRateValue - egress bandwidth control rate
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 16Kbps.
 */
extern int32
cfg_rate_egrBandwidthCtrlRate_get(sys_logic_port_t port, uint32 *pRateValue);

/* Function Name:
 *      cfg_rate_egrBandwidthCtrlRate_set
 * Description:
 *      Set config to shared memory - egress bandwidth control rate.
 * Input:
 *      port - port id
 *      rate - egress bandwidth control rate
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 16Kbps.
 */
extern int32
cfg_rate_egrBandwidthCtrlRate_set(sys_logic_port_t port, uint32 rate);


/* Function Name:
 *      cfg_rate_egrBandwidthCtrlBurstSize_get
 * Description:
 *      Set config to shared memory - egress bandwidth control burst.
 * Input:
 *      None
 * Output:
 *      pBurst_size - egress bandwidth control burst
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      (1) The actual burst is "rate * chip granularity".
 *      (2) The burst of granularity in RTL8390 is 1Bytess.
 */
extern int32
cfg_rate_egrBandwidthCtrlBurstSize_get(uint32 *pBurst_size);

/* Function Name:
 *      cfg_rate_egrBandwidthCtrlBurstSize_set
 * Description:
 *      Set config to shared memory - egress bandwidth control burst.
 * Input:
 *      burst - egress bandwidth control burst
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      (1) The actual burst is "rate * chip granularity".
 *      (2) The burst of granularity in RTL8390 is 1Bytess.
 */
extern int32
cfg_rate_egrBandwidthCtrlBurstSize_set(uint32 burst_size);

/* Function Name:
 *      cfg_rate_portEgrBandwidthCtrlBurstSize_get
 * Description:
 *      Set config to shared memory - egress port bandwidth control burst.
 * Input:
 *      port - port id
 * Output:
 *      pBurst_size - egress bandwidth control burst
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      (1) The actual burst is "burst * chip granularity".
 *      (2) The burst of granularity in RTL8389/RTL8328 is 1Byte.
 */
extern int32
cfg_rate_portEgrBandwidthCtrlBurstSize_get(sys_logic_port_t port,uint32 *pBurst_size);

/* Function Name:
 *      cfg_rate_egrBandwidthCtrlBurstSize_set
 * Description:
 *      Set config to shared memory - egress port bandwidth control burst.
 * Input:
 *      port - port id
 *      burst - egress bandwidth control burst
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      (1) The actual burst is "burst * chip granularity".
 *      (2) The burst of granularity in RTL8389/RTL8328 is 1Byte.
 */
extern int32
cfg_rate_portEgrBandwidthCtrlBurstSize_set(sys_logic_port_t port,uint32 burst_size);

/* Function Name:
 *      cfg_rate_egrQueueCtrlRate_get
 * Description:
 *      Get config from shared memory - egress queue control rate.
 * Input:
 *      port       - port id
 *     queueId -- queue id
 * Output:
 *      pRateValue - egress bandwidth control rate
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 16Kbps.
 */
extern int32
cfg_rate_egrQueueCtrlRate_get(sys_logic_port_t port,sys_qid_t queueId,uint32 *pRateValue);

/* Function Name:
 *      cfg_rate_egrQueueCtrlRate_set
 * Description:
 *      Set config to shared memory - egress queue control rate.
 * Input:
 *      port - port id
 *     queueId -- queue id
 *      rate - egress bandwidth control rate
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 16Kbps.
 */
extern int32
cfg_rate_egrQueueCtrlRate_set(sys_logic_port_t port,sys_qid_t queueId,uint32 rate);

/* Function Name:
 *      cfg_rate_egrQueueCtrlEnable_get
 * Description:
 *      Get config from shared memory - egress bandwidth control status.
 * Input:
 *      port    - port id
  *     queueId -- queue id
 * Output:
 *      pEnable - status of egress bandwidth control
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      The status of egress queue rate control is as following:
 *      - DISABLED
 *      - ENABLED
 */
extern int32
cfg_rate_egrQueueCtrlEnable_get(sys_logic_port_t port,sys_qid_t queueId,sys_enable_t *pEnable);

/* Function Name:
 *      cfg_rate_egrQueueCtrlEnable_set
 * Description:
 *      Set config to shared memory - egress queue rate control status.
 * Input:
 *      port   - port id
  *     queueId -- queue id
 *      enable - status of egress bandwidth control
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      The status of egress queue rate control is as following:
 *      - DISABLED
 *      - ENABLED
 */
extern int32
cfg_rate_egrQueueCtrlEnable_set(sys_logic_port_t port,sys_qid_t queueId,sys_enable_t enable);

/* Function Name:
 *      cfg_rate_egrSysQueueCtrlBurstSize_get
 * Description:
 *      Set config to shared memory - system egress queue rate control burst.
 * Input:
 *      burst - egress bandwidth control burst
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      (1) The actual burst is "rate * chip granularity".
 *      (2) The burst of granularity in RTL8390 is 1 Byte.
 */
extern int32
cfg_rate_egrSysQueueCtrlBurstSize_get(uint32 *pBurst_size);

/* Function Name:
 *      cfg_rate_egrSysQueueCtrlBurstSize_set
 * Description:
 *      Set config to shared memory - system egress queue rate control burst.
 * Input:
 *      burst - egress bandwidth control burst
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      (1) The actual burst is "burst * chip granularity".
 *      (2) The burst of granularity in RTL8390 is 1 Byte.
 */
extern int32
cfg_rate_egrSysQueueCtrlBurstSize_set(uint32 burst_size);

/* Function Name:
 *      cfg_rate_portEgrQueueCtrlBurstSize_get
 * Description:
 *      Set config to shared memory - per-port egress queue rate control burst.
 * Input:
 *      port - port id
 *      queueId -- queue id
 *      burst - egress bandwidth control burst
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      (1) The actual burst is "rate * chip granularity".
 *      (2) The burst of granularity in RTL8389/RTL8328 is 1KBytes.
 */
extern int32
cfg_rate_portEgrQueueCtrlBurstSize_get(sys_logic_port_t port,sys_qid_t queueId,uint32 *pBurst_size);

/* Function Name:
 *      cfg_rate_portEgrQueueCtrlBurstSize_set
 * Description:
 *      Set config to shared memory - per port egress queue rate control burst.
 * Input:
 *      port - port id
 *     queueId -- queue id
 *      burst - egress bandwidth control burst
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      (1) The actual burst is "burst * chip granularity".
 *      (2) The burst of granularity in RTL8389/RTL8328 is 1KBytes.
 */
extern int32
cfg_rate_portEgrQueueCtrlBurstSize_set(sys_logic_port_t port,sys_qid_t queueId,uint32 burst_size);

/* Function Name:
 *      cfg_rate_igrBandwidthCtrlIncludeIfg_get
 * Description:
 *      Get config from shared memory - status of ingress bandwidth control includes IFG or not.
 * Input:
 *      None
 * Output:
 *      pIfg_include - include IFG or not
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      (1) Ingress bandwidth control includes/excludes the Preamble & IFG (20 Bytes).
 *      (2) The status of ifg_include:
 *          - DISABLED
 *          - ENABLED
 */
extern int32
cfg_rate_igrBandwidthCtrlIncludeIfg_get(sys_enable_t *pIfg_include);

/* Function Name:
 *      cfg_rate_igrBandwidthCtrlIncludeIfg_set
 * Description:
 *      Set config to shared memory - status of ingress bandwidth control includes IFG or not.
 * Input:
 *      ifg_include - include IFG or not
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      (1) Ingress bandwidth control includes/excludes the Preamble & IFG (20 Bytes).
 *      (2) The status of ifg_include:
 *          - DISABLED
 *          - ENABLED
 */
extern int32
cfg_rate_igrBandwidthCtrlIncludeIfg_set(sys_enable_t ifg_include);

/* Function Name:
 *      cfg_rate_egrBandwidthCtrlIncludeIfg_get
 * Description:
 *      Get config from shared memory - status of egress bandwidth control includes IFG or not.
 * Input:
 *      None
 * Output:
 *      pIfg_include - include IFG or not
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      (1) Egress bandwidth control includes/excludes the Preamble & IFG (20 Bytes).
 *      (2) The status of ifg_include:
 *          - DISABLED
 *          - ENABLED
 */
extern int32
cfg_rate_egrBandwidthCtrlIncludeIfg_get(sys_enable_t *pIfg_include);

/* Function Name:
 *      cfg_rate_egrBandwidthCtrlIncludeIfg_set
 * Description:
 *      Set config to shared memory - status of egress bandwidth control includes IFG or not.
 * Input:
 *      ifg_include - include IFG or not
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      (1) Egress bandwidth control includes/excludes the Preamble & IFG (20 Bytes).
 *      (2) The status of ifg_include:
 *          - DISABLED
 *          - ENABLED
 */
extern int32
cfg_rate_egrBandwidthCtrlIncludeIfg_set(sys_enable_t ifg_include);

/* Function Name:
 *      cfg_rate_stormCtrlIncludeIfg_get
 * Description:
 *      Get config from shared memory - enable status of includes IFG for storm control.
 * Input:
 *      unit         - unit id
 * Output:
 *      pIfg_include - pointer to enable status of includes IFG
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32
cfg_rate_stormCtrlIncludeIfg_get(sys_enable_t *pIfg_include);

/* Function Name:
 *      cfg_rate_stormCtrlIncludeIfg_set
 * Description:
 *      Set config to shared memory - enable status of includes IFG for storm control.
 * Input:
 *      unit        - unit id
 *      ifg_include - enable status of includes IFG
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32
cfg_rate_stormCtrlIncludeIfg_set(sys_enable_t ifg_include);

/* Function Name:
 *      cfg_rate_stormCtrlRefreshMode_get
 * Description:
 *      Get config from shared memory - refresh mode of storm control.
 * Input:
 *      unit  - unit id
 * Output:
 *      pMode - pointer to refresh mode of storm control
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      The rate mode are as following:
 *      - BASED_ON_PKT
 *      - BASED_ON_BYTE
 */
extern int32
cfg_rate_stormCtrlRefreshMode_get(sys_rate_storm_rateMode_t *pMode);

/* Function Name:
 *      cfg_rate_stormCtrlRefreshMode_set
 * Description:
 *      Set config to shared memory - refresh mode of storm control.
 * Input:
 *      unit - unit id
 *      mode - refresh mode of storm control
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      The rate mode are as following:
 *      - BASED_ON_PKT
 *      - BASED_ON_BYTE
 */
extern int32
cfg_rate_stormCtrlRefreshMode_set(sys_rate_storm_rateMode_t mode);
#endif /* __CFG_RATE_H__ */

