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
 * Purpose : RSD Rate
 *
 * Feature : RSD Rate
 *
 */

#ifndef __RSD_RATE_H__
#define __RSD_RATE_H__

/*
 * Include Files
 */
#include <rtk/rate.h>
#include <common/sys_def.h>
#include <rsd/rsd_qos.h>

/*
 * Symbol Definition
 */
#define SYS_RATE_UNLIMIT    0xFFFFF
#define SYS_RATE_STORM_BURST      1518
#define DFLT_FWD_CPU_EGRS_PPS_RATE          1024  /* in the unit of PPS */

/*
 * Data Type Declaration
 */
typedef struct rsd_igrVlanCtrlRate_s
{
    sys_logic_port_t portId;
    uint32 vid;
    uint32 valid;
    uint32 rate;
    uint32 burstsize;
}rsd_igrVlanCtrlRate_t;

typedef enum sys_rate_storm_group_e
{
    STRM_GROUP_UNKNOWN_UNICAST = 0,
    STRM_GROUP_UNKNOWN_MULTICAST,
    STRM_GROUP_MULTICAST,
    STRM_GROUP_BROADCAST,
    STRM_GROUP_MAX,
} sys_rate_storm_group_t;

typedef enum sys_rate_storm_action_e
{
    STRM_ACTION_NONE,
    STRM_ACTION_SHUTDOWN,
    STRM_ACTION_END
} sys_rate_storm_action_t;

typedef rtk_rate_storm_rateMode_t sys_rate_storm_rateMode_t;

typedef rtk_rate_rateMode_t sys_rate_rateMode_t;

typedef struct sys_rate_portDflt_s
{
#ifdef CONFIG_SYS_STORM_CTRL
    uint32                  strmRate;
    sys_enable_t            strmEnbl;
    sys_enable_t            strmUucastEnbl;
    sys_enable_t            strmUmcastEnbl;
    sys_enable_t            strmMcastEnbl;
    sys_enable_t            strmBcastEnbl;
    sys_rate_storm_action_t strmAction;
#endif
#ifdef CONFIG_SYS_BW_CTRL
    uint32       bwIgrsRate;
    sys_enable_t bwIgrsEnbl;
    sys_enable_t bwVlanEnbl;
    uint32       bwEgrsRateFE;
    uint32       bwEgrsRateGE;
    sys_enable_t bwEgrsEnbl;
    sys_enable_t bwEgrsQueueEnbl;
#endif
} sys_rate_portDflt_t;


/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* ----- Chip dependence ---------------------------------------------------------------------- */

/* Function Name:
 *      rsd_rate_chip_init
 * Description:
 *      Initialize the rate module regard chip-related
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
extern int32 rsd_rate_chip_init(void);
/* ----- Chip dependence ---------------------------------------------------------------------- */

/* Function Name:
 *      rsd_rate_init
 * Description:
 *      Initialize the rate module.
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
extern int32
rsd_rate_init(void);

/* Function Name:
 *      rsd_rate_portDflt_init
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
extern int32 rsd_rate_portDflt_init(sys_rate_portDflt_t dfltInfo);

#ifdef CONFIG_SYS_STORM_CTRL
/* Function Name:
 *      rsd_rate_stormControlRate_get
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
 * Note:
 *      None
 */
extern int32
rsd_rate_stormControlRate_get(sys_logic_port_t port, sys_rate_storm_group_t storm_type, uint32 *pRate);

/* Function Name:
 *      rsd_rate_stormControlRate_set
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
 * Note:
 *      In BPS mode, rate unit of 9x/8x is 16Kbps.
 */
extern int32
rsd_rate_stormControlRate_set(sys_logic_port_t port, sys_rate_storm_group_t storm_type, uint32 rate);

/* Function Name:
 *      rsd_rate_stormControlAction_get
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
rsd_rate_stormControlAction_get(sys_logic_port_t port, sys_rate_storm_action_t *pAction);

/* Function Name:
 *      rsd_rate_stormControlAction_set
 * Description:
 *      Set the storm control rate.
 * Input:
 *      port   - port id
 *      action - storm control action.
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
rsd_rate_stormControlAction_set(sys_logic_port_t port, sys_rate_storm_action_t action);

/* Function Name:
 *      rsd_rate_stormCtrlIncludeIfg_get
 * Description:
 *      Get enable status of includes IFG for storm control.
 * Input:
 *      None
 * Output:
 *      pIfg_include - pointer to enable status of includes IFG
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32
rsd_rate_stormCtrlIncludeIfg_get(sys_enable_t *pIfg_include);

/* Function Name:
 *      rsd_rate_stormCtrlIncludeIfg_set
 * Description:
 *      Set enable status of includes IFG for storm control.
 * Input:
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
rsd_rate_stormCtrlIncludeIfg_set(sys_enable_t ifg_include);

/* Function Name:
 *      rsd_rate_stormCtrlRefreshMode_get
 * Description:
 *      Get refresh mode of storm control.
 * Input:
 *      None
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
rsd_rate_stormCtrlRefreshMode_get(sys_rate_storm_rateMode_t *pMode);

/* Function Name:
 *      rsd_rate_stormCtrlRefreshMode_set
 * Description:
 *      Set refresh mode of storm control.
 * Input:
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
rsd_rate_stormCtrlRefreshMode_set(sys_rate_storm_rateMode_t mode);

#endif /* CONFIG_SYS_STORM_CTRL */

#ifdef CONFIG_SYS_BW_CTRL
/* Function Name:
 *      rsd_rate_igrBandwidthCtrlEnable_get
 * Description:
 *      Get the ingress bandwidth control status.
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
rsd_rate_igrBandwidthCtrlEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      rsd_rate_igrBandwidthCtrlEnable_set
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
 * Note:
 *      The status of ingress bandwidth control is as following:
 *      - DISABLED
 *      - ENABLED
 */
extern int32
rsd_rate_igrBandwidthCtrlEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      rsd_rate_igrBandwidthCtrlRate_get
 * Description:
 *      Get the ingress bandwidth control rate.
 * Input:
 *      port  - port id
 * Output:
 *      pRate - ingress bandwidth control rate
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 16Kbps.
 */
extern int32
rsd_rate_igrBandwidthCtrlRate_get(sys_logic_port_t port, uint32 *pRate);

/* Function Name:
 *      rsd_rate_igrBandwidthCtrlRate_set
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
 * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 16Kbps.
 */
extern int32
rsd_rate_igrBandwidthCtrlRate_set(sys_logic_port_t port, uint32 rate);

/* Function Name:
 *      rsd_rate_igrBandwidthCtrlBurstSize_get
 * Description:
 *      get the igress bandwidth control BurstSize.
 * Input:
 *      None
 * Output:
  *      pBurstSize - igress queue burstSize
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
  * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8380 is 1 Byte.
 */
extern int32
rsd_rate_igrBandwidthCtrlBurstSize_get(uint32 *pBurstSize);

/* Function Name:
 *      rsd_rate_igrBandwidthCtrlBurstSize_set
 * Description:
 *      set the igress bandwidth control BurstSize.
 * Input:
 *      burstSize - igress queue burstSize
 * Output:
 *       None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
  * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8380 is 1 Byte.
 */
extern int32
rsd_rate_igrBandwidthCtrlBurstSize_set(uint32 burstSize);

/* Function Name:
 *      rsd_rate_portIgrBandwidthCtrlBurstSize_get
 * Description:
 *      get the ingress port bandwidth control BurstSize.
 * Input:
 *      port   - port id
 * Output:
  *     pBurstSize - ingress queue burstSize
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
  * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8390 is 128 Bytes.
 */
extern int32
rsd_rate_portIgrBandwidthCtrlBurstSize_get(sys_logic_port_t port,uint32 *pBurstSize);

/* Function Name:
 *      rsd_rate_portIgrBandwidthCtrlBurstSize_set
 * Description:
 *      set the ingress port bandwidth control BurstSize.
 * Input:
 *      port   - port id
 *      burstSize - ingress queue burstSize
 * Output:
 *       None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
  * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8390 is 128 Bytes.
 */
extern int32
rsd_rate_portIgrBandwidthCtrlBurstSize_set(sys_logic_port_t port,uint32 burstSize);

/* Function Name:
 *      rsd_rate_igrVlanCtrlRate_get
 * Description:
 *      Get the ingress vlan control rate.
 * Input:
 *      vid- vlan id
 * Output:
 *      pRate - ingress vlan control rate
 *      pBurst_size - ingress vlan control burst
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 16Kbps.
  *     (3)) The actual burst  is "burst * chip granularity".
 *      (4) The unit of granularity in RTL8389/RTL8328 is 128 Bytes.
 */
extern int32
rsd_rate_igrVlanCtrlRate_get(uint32 entryIdx,rsd_igrVlanCtrlRate_t *pIgrVlanCtrlRate);

/* Function Name:
 *      rsd_rate_igrVlanCtrlRate_set
 * Description:
 *      Set the ingress vlan control rate.
 * Input:
 *      vid- vlan id
 *      rate - ingress vlan control rate
 *      burst_size - ingress vlan control burst
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 16Kbps.
  *     (3)) The actual burst  is "burst * chip granularity".
 *      (4) The unit of granularity in RTL8389/RTL8328 is 128 Bytes.
 */
extern int32
rsd_rate_igrVlanCtrlRate_set(uint32 entryIdx,rsd_igrVlanCtrlRate_t igrVlanCtrlRate);

/* Function Name:
 *      rsd_rate_igrPortVlanCtrlRate_get
 * Description:
 *      Get the ingress port &vlan  control rate.
 * Input:
 *      vid- vlan id
 * Output:
 *      pRate - ingress vlan control rate
 *      pBurst_size - ingress vlan control burst
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 16Kbps.
  *     (3)) The actual burst  is "burst * chip granularity".
 *      (4) The unit of granularity in RTL8389/RTL8328 is 128 Bytes.
 */
extern int32
rsd_rate_igrPortVlanCtrlRate_get(uint32 entryIdx,rsd_igrVlanCtrlRate_t *pIgrPortVlanCtrlRate);

/* Function Name:
 *      rsd_rate_igrPortVlanCtrlRate_set
 * Description:
 *      Set the ingress vlan & port control rate.
 * Input:
 *      vid - vlan id
 *      port - port id
 *      rate - ingress vlan control rate
 *      burst_size - ingress vlan control burst
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 16Kbps.
  *     (3)) The actual burst  is "burst * chip granularity".
 *      (4) The unit of granularity in RTL8389/RTL8328 is 128 Bytes.
 */
extern int32
rsd_rate_igrPortVlanCtrlRate_set(uint32 entryIdx,rsd_igrVlanCtrlRate_t igrPortVlanCtrlRate);


/* Function Name:
 *      rsd_rate_egrBandwidthCtrlEnable_get
 * Description:
 *      Get the egress bandwidth control status.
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
rsd_rate_egrBandwidthCtrlEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      rsd_rate_egrBandwidthCtrlEnable_set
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
 * Note:
 *      The status of egress bandwidth control is as following:
 *      - DISABLED
 *      - ENABLED
 */
extern int32
rsd_rate_egrBandwidthCtrlEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      rsd_rate_egrBandwidthCtrlRate_get
 * Description:
 *      Get the egress bandwidth control rate.
 * Input:
 *      port  - port id
 * Output:
 *      pRate - egress bandwidth control rate
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 16Kbps.
 */
extern int32
rsd_rate_egrBandwidthCtrlRate_get(sys_logic_port_t port, uint32 *pRate);

/* Function Name:
 *      rsd_rate_egrBandwidthCtrlRate_set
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
 * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 16Kbps.
 */
extern int32
rsd_rate_egrBandwidthCtrlRate_set(sys_logic_port_t port, uint32 rate);

/* Function Name:
 *      rsd_rate_egrBandwidthCtrlBurstSize_get
 * Description:
 *      get the egress bandwidth control BurstSize.
 * Input:
 *      None
 * Output:
  *      pBurstSize - egress queue burstSize
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
  * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8390 is 1 Byte.
 */
extern int32
rsd_rate_egrBandwidthCtrlBurstSize_get(uint32 *pBurstSize);

/* Function Name:
 *      rsd_rate_egrBandwidthCtrlBurstSize_set
 * Description:
 *      set the egress bandwidth control BurstSize.
 * Input:
 *      burstSize - egress queue burstSize
 * Output:
 *       None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
  * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8390 is 1 Byte.
 */
extern int32
rsd_rate_egrBandwidthCtrlBurstSize_set(uint32 burstSize);

/* Function Name:
 *      rsd_rate_portEgrBandwidthCtrlBurstSize_get
 * Description:
 *      get the egress port bandwidth control BurstSize.
 * Input:
 *      port   - port id
 * Output:
  *     pBurstSize - egress queue burstSize
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
  * Note:
 *      (1) The actual burst  is "burst * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 1Bytes.
 */
extern int32
rsd_rate_portEgrBandwidthCtrlBurstSize_get(sys_logic_port_t port,uint32 *pBurstSize);

/* Function Name:
 *      rsd_rate_portEgrBandwidthCtrlBurstSize_set
 * Description:
 *      set the egress port bandwidth control BurstSize.
 * Input:
 *      port   - port id
 *      burstSize - egress queue burstSize
 * Output:
 *       None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
  * Note:
 *      (1) The actual burst is "burst * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 1Bytes.
 */
extern int32
rsd_rate_portEgrBandwidthCtrlBurstSize_set(sys_logic_port_t port,uint32 burstSize);

/* Function Name:
 *      rsd_rate_egrQueueCtrlRate_get
 * Description:
 *      Get the egress queue control rate.
 * Input:
 *      port - port id
 *      queueId - queue Id
 * Output:
 *      pRate - egress queue control rate
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 16Kbps.
 */
extern int32
rsd_rate_egrQueueCtrlRate_get(sys_logic_port_t port,sys_qid_t queueId,uint32 *pRate);

/* Function Name:
 *      rsd_rate_egrQueueCtrlRate_set
 * Description:
 *      Set the egress queue control rate.
 * Input:
 *      port - port id
 *      queueId - queue id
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
rsd_rate_egrQueueCtrlRate_set(sys_logic_port_t port,sys_qid_t queueId,uint32 rate);

/* Function Name:
 *      rsd_rate_egrQueueCtrlEnable_get
 * Description:
 *      Get the egress queue rate control status.
 * Input:
 *      port    - port id
 *      queueId - queue id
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
rsd_rate_egrQueueCtrlEnable_get(sys_logic_port_t port,sys_qid_t queueId,sys_enable_t *pEnable);

/* Function Name:
 *      rsd_rate_egrQueueCtrlEnable_set
 * Description:
 *      Set the egress queue rate control status.
 * Input:
 *      port   - port id
 *      queueId - queue id
 *      enable - status of egress bandwidth control
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      The status of egress queue rate  control status is as following:
 *      - DISABLED
 *      - ENABLED
 */
extern int32
rsd_rate_egrQueueCtrlEnable_set(sys_logic_port_t port,sys_qid_t queueId,sys_enable_t enable);

/* Function Name:
 *      rsd_rate_egrSysQueueCtrlBurstSize_get
 * Description:
 *      Get the system egress queue control BurstSize.
 * Input:
 *      queueId - queue id
 * Output:
 *       pBurstSize - egress queue burstSize
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
  * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8390 is 1 Byte.
 */
extern int32
rsd_rate_egrSysQueueCtrlBurstSize_get(uint32 *pBurstSize);

/* Function Name:
 *      rsd_rate_egrSysQueueCtrlBurstSize_set
 * Description:
 *      Set the system egress queue control BurstSize.
 * Input:
 *      burstSize - egress queue burstSize
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
  * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8390 is 1 Byte.
 */
extern int32
rsd_rate_egrSysQueueCtrlBurstSize_set(uint32 burstSize);

/* Function Name:
 *      rsd_rate_portEgrQueueCtrlBurstSize_get
 * Description:
 *      Get the per-port egress queue control BurstSize.
 * Input:
 *      port   - port id
 *      queueId - queue id
 * Output:
 *       pBurstSize - egress queue burstSize
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
  * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 1KBytes.
 */
extern int32
rsd_rate_portEgrQueueCtrlBurstSize_get(sys_logic_port_t port,sys_qid_t queueId,uint32 *pBurstSize);

/* Function Name:
 *      rsd_rate_portEgrQueueCtrlBurstSize_set
 * Description:
 *      Set the per-port egress queue control BurstSize.
 * Input:
 *      port   - port id
 *      queueId - queue id
 *      burstSize - egress queue burstSize
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
  * Note:
 *      (1) The actual rate is "rate * chip granularity".
 *      (2) The unit of granularity in RTL8389/RTL8328 is 1KBytes.
 */
extern int32
rsd_rate_portEgrQueueCtrlBurstSize_set(sys_logic_port_t port,sys_qid_t queueId,uint32 burstSize);


/* Function Name:
 *      rsd_rate_igrBandwidthCtrlIncludeIfg_get
 * Description:
 *      Get the status of ingress bandwidth control includes IFG or not.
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
rsd_rate_igrBandwidthCtrlIncludeIfg_get(sys_enable_t *pIfg_include);

/* Function Name:
 *      rsd_rate_igrBandwidthCtrlIncludeIfg_set
 * Description:
 *      Set the status of ingress bandwidth control includes IFG or not.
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
rsd_rate_igrBandwidthCtrlIncludeIfg_set(sys_enable_t ifg_include);

/* Function Name:
 *      rsd_rate_egrBandwidthCtrlIncludeIfg_get
 * Description:
 *      Get the status of egress bandwidth control includes IFG or not.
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
rsd_rate_egrBandwidthCtrlIncludeIfg_get(sys_enable_t *pIfg_include);

/* Function Name:
 *      rsd_rate_egrBandwidthCtrlIncludeIfg_set
 * Description:
 *      Set the status of egress bandwidth control includes IFG or not.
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
rsd_rate_egrBandwidthCtrlIncludeIfg_set(sys_enable_t ifg_include);

/* Function Name:
 *      rsd_rate_flowBurst_set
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
 *      The rate mode are as following:
 *      - RATE_MODE_BYTE
 *      - RATE_MODE_PKT
 */
extern int32
rsd_rate_flowBurst_set(uint32 burst);
#endif

#ifdef CONFIG_SYS_DEFENCE_ENGINE
/* Function Name:
 *      rsd_rate_cpuEgrBandwidthCtrl_set
 * Description:
 *      Set the egress bandwidth control status and rate of cpu port.
 * Input:
 *      enable - status of egress bandwidth control
 *      rate - egress bandwidth control rate
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32
rsd_rate_cpuEgrBandwidthCtrl_set(sys_enable_t enable, uint32 rate);

/* Function Name:
 *      rsd_rate_cpuEgrBandwidthCtrlRateMode_get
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
rsd_rate_cpuEgrBandwidthCtrlRateMode_get(sys_rate_rateMode_t *pRate_mode);

/* Function Name:
 *      rsd_rate_cpuEgrBandwidthCtrlRateMode_set
 * Description:
 *      Set rate counting mode of CPU port egress bandwidth control.
 * Input:
 *      rate_mode - Rate counting mode
 * Output:
 *      None
 * Return:
 *      RT_ERR_OK
 *      RT_ERR_FAILED
 *      RT_ERR_UNIT_ID  - invalid unit id
 *      RT_ERR_NOT_INIT - The module is not initial
 *      RT_ERR_INPUT    - invalid input parameter
 *
 * Note:
 *      The rate mode are as following:
 *      - RATE_MODE_BYTE
 *      - RATE_MODE_PKT
 */
extern int32
rsd_rate_cpuEgrBandwidthCtrlRateMode_set(sys_rate_rateMode_t rate_mode);

#endif /* CONFIG_SYS_DEFENCE_ENGINE */
#endif /* __RSD_RATE_H__ */

