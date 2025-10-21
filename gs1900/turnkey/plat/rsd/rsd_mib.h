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
 * $Revision: 13523 $
 * $Date: 2010-10-22 15:24:38 +0800 (Fri, 22 Oct 2010) $
 *
 * Purpose : RSD MIB
 *
 * Feature : RSD MIB
 *
 */

#ifndef __RSD_MIB_H__
#define __RSD_MIB_H__

/*
 * Include Files
 */
#include <rtk/stat.h>

/*
 * Symbol Definition
 */
typedef struct sys_mib_allPorts_s
{
    uint64 cntr[SYS_LOGICPORT_NUM_MAX];
} sys_mib_allPorts_t;

typedef struct sys_mib_allTrunks_s
{
    uint64 cntr[SYS_TRK_PORT_NUM];
} sys_mib_allTrunks_t;

/*
 * Data Type Declaration
 */
typedef enum sys_mib_debug_globalCtr_type_e
{
    /* Common */
    DEBUG_MIB_GET_ALE_TX_GOOD_PKT_CNT,

    /* 8380 */
    DEBUG_MIB_GET_MAC_RX_DROP_PKT_CNT,
    DEBUG_MIB_GET_ACL_FWD_PKT_CNT,
    DEBUG_MIB_GET_ATTACK_PKT_CNT,
    DEBUG_MIB_GET_RMA_PKT_CNT,
    DEBUG_MIB_GET_VLAN_IGR_PKT_CNT,
    DEBUG_MIB_GET_CFI_PKT_CNT,
    DEBUG_MIB_GET_PORT_MV_PKT_CNT,
    DEBUG_MIB_GET_NEW_SA_PKT_CNT,
    DEBUG_MIB_GET_MAC_LIMIT_SYS_PKT_CNT,
    DEBUG_MIB_GET_MAC_LIMIT_VLAN_PKT_CNT,
    DEBUG_MIB_GET_MAC_LIMIT_PORT_PKT_CNT,
    DEBUG_MIB_GET_SWITCH_MAC_PKT_CNT,
    DEBUG_MIB_GET_ROUTE_EXCEPT_PKT_CNT,
    DEBUG_MIB_GET_DA_LK_MISS_PKT_CNT,
    DEBUG_MIB_GET_RSPAN_PKT_CNT,
    DEBUG_MIB_GET_ACL_LK_MISS_PKT_CNT,
    DEBUG_MIB_GET_ACL_DROP_PKT_CNT,
    DEBUG_MIB_GET_ING_BANDWIDTH_CONTROL_PKT_CNT,
    DEBUG_MIB_GET_ACL_METER_PKT_CNT,
    DEBUG_MIB_GET_ACCPET_FRAME_TYPE_PKT_CNT,
    DEBUG_MIB_GET_STP_IGR_PKT_CNT,
    DEBUG_MIB_GET_INVALID_SA_PKT_CNT,
    DEBUG_MIB_GET_SA_BLOCK_PKT_CNT,
    DEBUG_MIB_GET_DA_BLOCK_PKT_CNT,
    DEBUG_MIB_GET_L2_INVALID_DPM_PKT_CNT,
    DEBUG_MIB_GET_MCSTTBL_INVALID_DPM_PKT_CNT,
    DEBUG_MIB_GET_RX_FLOW_CONTROL_PKT_CNT,
    DEBUG_MIB_GET_STORM_SPPRS_PKT_CNT,
    DEBUG_MIB_GET_LINK_AGGR_LOAD_SHARING_PKT_CNT,
    DEBUG_MIB_GET_VLAN_EGR_PKT_CNT,
    DEBUG_MIB_GET_STP_EGR_PKT_CNT,
    DEBUG_MIB_GET_SRC_PORT_FILTER_PKT_CNT,
    DEBUG_MIB_GET_PORT_ISO_PKT_CNT,
    DEBUG_MIB_GET_ACL_FILTER_PKT_CNT,
    DEBUG_MIB_GET_MIR_FILTER_PKT_CNT,
    DEBUG_MIB_GET_TX_MAX_LEN_PKT_CNT,
    DEBUG_MIB_GET_LINK_DOWN_DIS_TX_PKT_CNT,
    DEBUG_MIB_GET_FLOW_CONTROL_PKT_CNT,

    /* 8390 */
    DEBUG_MIB_GET_ERR_PKT_CNT,
    DEBUG_MIB_GET_EGR_ACL_DROP_PKT_CNT,
    DEBUG_MIB_GET_EGR_METER_DROP_PKT_CNT,
    DEBUG_MIB_GET_OAM_PARSING_DROP_PKT_CNT,
    DEBUG_MIB_GET_CFM_PKT_CNT,
    DEBUG_MIB_GET_VLAN_IGR_FILTER_PKT_CNT,
    DEBUG_MIB_GET_VLAN_ERR_PKT_CNT,
    DEBUG_MIB_GET_CFI_PKT_CNT,
    DEBUG_MIB_GET_VLAN_TAG_FORMAT_PKT_CNT,
    DEBUG_MIB_GET_SRC_PORT_SPT_PKT_CNT,
    DEBUG_MIB_GET_IGR_BANDWIDTH_CTRL_PKT_CNT,
    DEBUG_MIB_GET_RMA_PKT_CNT,
    DEBUG_MIB_GET_ATTACK_PREVENT_PKT_CNT,
    DEBUG_MIB_GET_PROTO_STORM_PKT_CNT,
    DEBUG_MIB_GET_MCAST_SA_PKT_CNT,
    DEBUG_MIB_GET_IGR_ACL_DROP_PKT_CNT,
    DEBUG_MIB_GET_IGR_METER_DROP_PKT_CNT,
    DEBUG_MIB_GET_MISS_ACL_AND_C2SC_DROP_PKT_CNT,
    DEBUG_MIB_GET_NEW_SA_PKT_CNT,
    DEBUG_MIB_GET_PORT_MV_PKT_CNT,
    DEBUG_MIB_GET_SA_BLOCK_PKT_CNT,
    DEBUG_MIB_GET_ROUTE_EXCEPT_PKT_CNT,
    DEBUG_MIB_GET_SRC_PORT_SPT_NON_FORWARD_PKT_CNT,
    DEBUG_MIB_GET_MAC_LIMIT_CNT,
    DEBUG_MIB_GET_UNKNOW_STORM_CNT,
    DEBUG_MIB_GET_MISS_DROP_CNT,
    DEBUG_MIB_GET_CPU_MAC_DROP_CNT,
    DEBUG_MIB_GET_DA_BLOCK_PKT_CNT,
    DEBUG_MIB_GET_SRC_PORT_FILTER_BFR_EGR_ACL_PKT_CNT,
    DEBUG_MIB_GET_VLAN_EGR_FILTER_PKT_CNT,
    DEBUG_MIB_GET_STP_PKT_CNT,
    DEBUG_MIB_GET_PORT_ISO_PKT_CNT,
    DEBUG_MIB_GET_OAM_MASK_DROP_PKT_CNT,
    DEBUG_MIB_GET_MIR_ISO_PKT_CNT,
    DEBUG_MIB_GET_MAX_LEN_BFR_EGR_ACL_PKT_CNT,
    DEBUG_MIB_GET_SRC_PORT_FILTER_BFR_MIR_PKT_CNT,
    DEBUG_MIB_GET_MAX_LEN_BFR_MIR_PKT_CNT,
    DEBUG_MIB_GET_SPECIAL_CONGEST_BFR_MIR,
    DEBUG_MIB_GET_LINK_STATUS_BFR_MIR,
    DEBUG_MIB_GET_WTD_WRED_BFR_MIR,
    DEBUG_MIB_GET_MAX_LEN_AFTR_MIR_PKT_CNT,
    DEBUG_MIB_GET_SPECIAL_CONGEST_AFTR_MIR,
    DEBUG_MIB_GET_LINK_STATUS_AFTR_MIR,
    DEBUG_MIB_GET_WTD_WRED_AFTR_MIR,

    /* End */
    DEBUG_TYPE_END,
} sys_mib_debug_globalCtr_type_t;

typedef enum sys_mib_debug_portCtr_type_e
{
    DEBUG_PORT_TYPE_END,
} sys_mib_debug_portCtr_type_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

 /* Function Name:
 *      rsd_mib_init
 * Description:
 *      init mib counter module
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 rsd_mib_init(void);

/* Function Name:
 *      rsd_mib_dot1dTpLearnedEntryDiscards_get
 * Description:
 *      Get number of discarded dot1d learned entry
 * Input:
 *      None
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_dot1dTpLearnedEntryDiscards_get(uint64 *pResult);

/* Function Name:
 *      rsd_mib_dot1dTpPortInDiscards_get
 * Description:
 *      Get number of discarded dot1d in port packets
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_dot1dTpPortInDiscards_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_OutUnicastPktsCnt_get
 * Description:
 *      Get number of global unicast packets be transmitted
 * Input:
 *      None
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_OutUnicastPktsCnt_get(uint64 *pResult);

/* Function Name:
 *      rsd_mib_OutMulticastPktsCnt_get
 * Description:
 *      Get number of global multicast packets be transmitted
 * Input:
 *      None
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_OutMulticastPktsCnt_get(uint64 *pResult);

/* Function Name:
 *      rsd_mib_OutBroadcastPktsCnt_get
 * Description:
 *      Get number of global broadcast packets be transmitted
 * Input:
 *      None
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_OutBroadcastPktsCnt_get(uint64 *pResult);

/* Function Name:
 *      rsd_mib_EgressLackResourceDrop_get
 * Description:
 *      Get number of egress lack resource drop packets
 * Input:
 *      None
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_EgressLackResourceDrop_get(uint64 *pResult);

/* Function Name:
 *      rsd_mib_cntr_clr
 * Description:
 *      Clear mib counter of the specified port
 * Input:
 *      port - port ID
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 rsd_mib_cntr_clr(sys_logic_port_t port);

/* Function Name:
 *      rsd_mib_cntrGlobal_clr
 * Description:
 *      Clear global mib counter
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
extern int32 rsd_mib_cntrGlobal_clr(void);

/* Function Name:
 *      rsd_mib_cntrDebug_clr
 * Description:
 *      Clear debug mib counter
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
extern int32 rsd_mib_cntrDebug_clr(void);

/* Function Name:
 *      rsd_mib_etherStatsDropEvents_get
 * Description:
 *      Get number of events in which packets were dropped by the monitor due to lack of resources
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_etherStatsDropEvents_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_etherStatsOctets_get
 * Description:
 *      Get number of received octets of data (including those in bad packets)
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_etherStatsOctets_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_etherStatsPkts_get
 * Description:
 *      Get number of received packets (including bad packets, broadcast packets
 *      and multicast packets)
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_etherStatsPkts_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_etherStatsBcastPkts_get
 * Description:
 *      Get number of received good broadcast packets
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_etherStatsBcastPkts_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_etherStatsMcastPkts_get
 * Description:
 *      Get number of received good multicast packets
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_etherStatsMcastPkts_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_etherStatsCRCAlignErrs_get
 * Description:
 *      Get number of packets received of the proper size but with either a CRC
 *      error or an alignment error
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_etherStatsCRCAlignErrs_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_etherStatsUnderSizePkts_get
 * Description:
 *      Get number of packets received that were well formed but less than 64 octets long
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_etherStatsUnderSizePkts_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_etherStatsOverSizePkts_get
 * Description:
 *      Get number of packets received that were well formed but greater than 1518 octets long
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_etherStatsOverSizePkts_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_etherStatsFragments_get
 * Description:
 *      Get number of packet received that were less than 64 octets long and
 *      with either a CRC error or an alignment error
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_etherStatsFragments_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_etherStatsJabbers_get
 * Description:
 *      Get number of packet received that were greater than 1518 octets long and
 *      with either a CRC error or an alignment error
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_etherStatsJabbers_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_etherStatsCollisions_get
 * Description:
 *      Get number of the best estimatiton of total collisions
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_etherStatsCollisions_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_etherStatsPkts64Octets_get
 * Description:
 *      Get number of packets received that were 64 octets in length
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_etherStatsPkts64Octets_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_etherStatsPkts65to127Octets_get
 * Description:
 *      Get number of packets received that were between 65 and 127 octets in length
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_etherStatsPkts65to127Octets_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_etherStatsPkts128to255Octets_get
 * Description:
 *      Get number of packets received that were between 128 and 255 octets in length
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_etherStatsPkts128to255Octets_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_etherStatsPkts256to511Octets_get
 * Description:
 *      Get number of packets received that were between 256 and 511 octets in length
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_etherStatsPkts256to511Octets_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_etherStatsPkts512to1023Octets_get
 * Description:
 *      Get number of packets received that were between 512 and 1023 octets in length
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_etherStatsPkts512to1023Octets_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_etherStatsPkts1024to1518Octets_get
 * Description:
 *      Get number of packets received that were between 1024 and 1518 octets in length
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_etherStatsPkts1024to1518Octets_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_ifOutUcastPkts_get
 * Description:
 *      Get number of unicast packets be transmitted
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_ifOutUcastPkts_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_cpuOutUcastPkts_get
 * Description:
 *      Get number of unicast packets be transmitted
 * Input:
 *      None
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_cpuOutUcastPkts_get(uint64 *pResult);

/* Function Name:
 *      rsd_mib_ifOutNUcastPkts_get
 * Description:
 *      Get number of non unicast packets be transmitted
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_ifOutNUcastPkts_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_ifOutOctets_get
 * Description:
 *      Get number of bytes be transmitted
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_ifOutOctets_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_TXCRCCheckFailCnt_get
 * Description:
 *      Get the number of tx CRC error packets of the specified port
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_TXCRCCheckFailCnt_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_etherStatsDropInOverrun_get
 * Description:
 *      Get number of packets be dropped because of input queue over run
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_etherStatsDropInOverrun_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_dot3StatsFCSErrors_get
 * Description:
 *      Get number of received frames that do not pass the FCS check
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_dot3StatsFCSErrors_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_dot3StatsSingleCollisionFrames_get
 * Description:
 *      Get number of successfully transmitted frames that experience exactly one collision
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_dot3StatsSingleCollisionFrames_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_dot3StatsMultipleCollisionFrames_get
 * Description:
 *      Get number of successfully transmitted frames that experience more than one collision
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_dot3StatsMultipleCollisionFrames_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_dot3StatsDeferredTransmissions_get
 * Description:
 *      Get number of frames for which the first transmission attempt is delayed
 *      because medium is busy
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_dot3StatsDeferredTransmissions_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_dot3StatsLateCollisions_get
 * Description:
 *      Get number of times a collision is detected later than 512bit times into the transmission
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_dot3StatsLateCollisions_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_dot3StatsExcessiveCollisions_get
 * Description:
 *      Get number of frames which transmission fails due to excessive collisions
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_dot3StatsExcessiveCollisions_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_dot3StatsSymbolErrors_get
 * Description:
 *      Get number of symbol error packets
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_dot3StatsSymbolErrors_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_dot3StatsFrameTooLongs_get
 * Description:
 *      Get number of FrameTooLongs error packets
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_dot3StatsFrameTooLongs_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_ifInOctets_get
 * Description:
 *      Get number of received bytes
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_ifInOctets_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_ifInUcastPkts_get
 * Description:
 *      Get number of received unicast bytes
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_ifInUcastPkts_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_cpuInUcastPkts_get
 * Description:
 *      Get number of received unicast bytes
 * Input:
 *      None
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_cpuInUcastPkts_get(uint64 *pResult);

/* Function Name:
 *      rsd_mib_ifOutMcastPkts_get
 * Description:
 *      Get number of transmitted multicast packets
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_ifOutMcastPkts_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_cpuOutMcastPkts_get
 * Description:
 *      Get number of transmitted multicast packets
 * Input:
 *      None
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_cpuOutMcastPkts_get(uint64 *pResult);

/* Function Name:
 *      rsd_mib_ifOutBcastPkts_get
 * Description:
 *      Get number of transmitted broadcast packets
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_ifOutBcastPkts_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_cpuOutBcastPkts_get
 * Description:
 *      Get number of transmitted broadcast packets
 * Input:
 *      None
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_cpuOutBcastPkts_get(uint64 *pResult);

/* Function Name:
 *      rsd_mib_ifHCInOctets_get
 * Description:
 *      Get number of received bytes
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_ifHCInOctets_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_cpuHCInOctets_get
 * Description:
 *      Get number of received bytes
 * Input:
 *      None
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_cpuHCInOctets_get(uint64 *pResult);

/* Function Name:
 *      rsd_mib_ifHCOutOctets_get
 * Description:
 *      Get number of bytes be transmitted
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_ifHCOutOctets_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_cpuHCOutOctets_get
 * Description:
 *      Get number of bytes be transmitted
 * Input:
 *      None
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_cpuHCOutOctets_get(uint64 *pResult);

/* -------------------- MIB miscs ------------------------------ */
/* Function Name:
 *      rsd_mib_dot3ControlInUnknownOpcodes_get
 * Description:
 *      Get number of control in unknown opcodes
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_dot3ControlInUnknownOpcodes_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_dot3OutPauseFrames_get
 * Description:
 *      Get number of out pause frames
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_dot3OutPauseFrames_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_dot3InPauseFrames_get
 * Description:
 *      Get number of in pause frames
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_dot3InPauseFrames_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_FlowCtrlOnDropPktCnt_get
 * Description:
 *      Get number of flow control on drop packets
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_FlowCtrlOnDropPktCnt_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_SmartTriggerHit0_get
 * Description:
 *      Get number of smart trigger 0 packets
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_SmartTriggerHit0_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_SmartTriggerHit1_get
 * Description:
 *      Get number of smart trigger 1 packets
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_SmartTriggerHit1_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_dot1d_delayexceededdiscards_get
 * Description:
 *      Get number of delay exceeded discards packets
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_dot1d_delayexceededdiscards_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_dot1d_tpHCPortInDiscards_get
 * Description:
 *      Get number of Tp hc port in discards packets
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_dot1d_tpHCPortInDiscards_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_dot3_status_alignment_errors_get
 * Description:
 *      Get number of dot3 status alignment errors of packets
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_dot3_status_alignment_errors_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_ifInDiscards_get
 * Description:
 *      Get number of ifInDiscards counter
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_ifInDiscards_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_ifOutDiscards_get
 * Description:
 *      Get number of  ifOutDiscards packets
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_ifOutDiscards_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_ifInNUcastPkts_get
 * Description:
 *      Get number of non unicast packets received
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_ifInNUcastPkts_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_ifInMulticastPkts_get
 * Description:
 *      Get number of  ifInMulticastPkts packets
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */

extern int32 rsd_mib_ifInMulticastPkts_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_cpuInMulticastPkts_get
 * Description:
 *      Get number of  ifInMulticastPkts packets
 * Input:
 *      None
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_cpuInMulticastPkts_get(uint64 *pResult);

/* Function Name:
 *      rsd_mib_ifInBroadcastPkts_get
 * Description:
 *      Get number of  ifInBroadcastPkts packets
 * Input:
 *      port  - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_ifInBroadcastPkts_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      rsd_mib_cpuInBroadcastPkts_get
 * Description:
 *      Get number of  ifInBroadcastPkts packets
 * Input:
 *      None
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_cpuInBroadcastPkts_get(uint64 *pResult);

/* Function Name:
 *      rsd_mib_debug_globalCntr_get
 * Description:
 *      Get debug global counter
 * Input:
 *      type     - debug counter type
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_OUT_OF_RANGE
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_debug_globalCntr_get(sys_mib_debug_globalCtr_type_t type, uint64 *pResult);

/* Function Name:
 *      rsd_mib_debug_portCntr_get
 * Description:
 *      Get debug port counter
 * Input:
 *      port     -  port number
 *      type     - debug counter type
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *    None
 */
extern int32 rsd_mib_debug_portCntr_get(sys_logic_port_t port, sys_mib_debug_portCtr_type_t type, uint64 *pResult);

/* Function Name:
 *      rsd_mib_cpuStatsPkts_get
 * Description:
 *      Get number of received packets (including bad packets, broadcast packets
 *      and multicast packets) of cpu port.
 * Input:
 *      None
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_mib_cpuStatsPkts_get(uint64 *pResult);

/* For mapper */
extern int32 rsd_cypress_mib_init(void);
extern int32 rsd_cypress_mib_debug_globalCntr_get(sys_mib_debug_globalCtr_type_t type, uint64 *pResult);
extern int32 rsd_cypress_mib_debug_portCntr_get(sys_logic_port_t port, sys_mib_debug_portCtr_type_t type, uint64 *pResult);
extern int32 rsd_cypress_mib_cntrDebug_clr(void);
extern int32 rsd_cypress_mib_ifInNUcastPkts_get(sys_logic_port_t port, uint64 *pResult);
extern int32 rsd_cypress_mib_ifInMulticastPkts_get(sys_logic_port_t port, uint64 *pResult);
extern int32 rsd_cypress_mib_ifInBroadcastPkts_get(sys_logic_port_t port, uint64 *pResult);
extern int32 rsd_cypress_mib_dot3_status_alignment_errors_get(sys_logic_port_t port, uint64 *pResult);
extern int32 rsd_cypress_mib_dot3StatsFCSErrors_get(sys_logic_port_t port, uint64 *pResult);
extern int32 rsd_cypress_mib_dot3StatsFrameTooLongs_get(sys_logic_port_t port, uint64 *pResult);
extern int32 rsd_cypress_mib_etherStatsOctets_get(sys_logic_port_t port, uint64 *pResult);
extern int32 rsd_cypress_mib_etherStatsCRCAlignErrs_get(sys_logic_port_t port, uint64 *pResult);
extern int32 rsd_cypress_mib_etherStatsPkts_get(sys_logic_port_t port, uint64 * pResult);
extern int32 rsd_cypress_mib_etherStatsBcastPkts_get(sys_logic_port_t port, uint64 * pResult);
extern int32 rsd_cypress_mib_etherStatsMcastPkts_get(sys_logic_port_t port, uint64 * pResult);
extern int32 rsd_cypress_mib_etherStatsPkts64Octets_get(sys_logic_port_t port, uint64 * pResult);
extern int32 rsd_cypress_mib_etherStatsPkts65to127Octets_get(sys_logic_port_t port, uint64 * pResult);
extern int32 rsd_cypress_mib_etherStatsPkts128to255Octets_get(sys_logic_port_t port, uint64 * pResult);
extern int32 rsd_cypress_mib_etherStatsPkts256to511Octets_get(sys_logic_port_t port, uint64 * pResult);
extern int32 rsd_cypress_mib_etherStatsPkts512to1023Octets_get(sys_logic_port_t port, uint64 * pResult);
extern int32 rsd_cypress_mib_etherStatsPkts1024to1518Octets_get(sys_logic_port_t port, uint64 * pResult);

extern int32 rsd_maple_mib_init(void);
extern int32 rsd_maple_mib_debug_globalCntr_get(sys_mib_debug_globalCtr_type_t type, uint64 *pResult);
extern int32 rsd_maple_mib_debug_portCntr_get(sys_logic_port_t port, sys_mib_debug_portCtr_type_t type, uint64 *pResult);
extern int32 rsd_maple_mib_cntrDebug_clr(void);
extern int32 rsd_maple_mib_ifInNUcastPkts_get(sys_logic_port_t port, uint64 *pResult);
extern int32 rsd_maple_mib_ifInMulticastPkts_get(sys_logic_port_t port, uint64 *pResult);
extern int32 rsd_maple_mib_ifInBroadcastPkts_get(sys_logic_port_t port, uint64 *pResult);
extern int32 rsd_maple_mib_dot3_status_alignment_errors_get(sys_logic_port_t port, uint64 *pResult);
extern int32 rsd_maple_mib_dot3StatsFCSErrors_get(sys_logic_port_t port, uint64 *pResult);
extern int32 rsd_maple_mib_dot3StatsFrameTooLongs_get(sys_logic_port_t port, uint64 *pResult);
extern int32 rsd_maple_mib_etherStatsOctets_get(sys_logic_port_t port, uint64 *pResult);
extern int32 rsd_maple_mib_etherStatsCRCAlignErrs_get(sys_logic_port_t port, uint64 *pResult);
extern int32 rsd_maple_mib_etherStatsPkts_get(sys_logic_port_t port, uint64 * pResult);
extern int32 rsd_maple_mib_etherStatsBcastPkts_get(sys_logic_port_t port, uint64 * pResult);
extern int32 rsd_maple_mib_etherStatsMcastPkts_get(sys_logic_port_t port, uint64 * pResult);
extern int32 rsd_maple_mib_etherStatsPkts64Octets_get(sys_logic_port_t port, uint64 * pResult);
extern int32 rsd_maple_mib_etherStatsPkts65to127Octets_get(sys_logic_port_t port, uint64 * pResult);
extern int32 rsd_maple_mib_etherStatsPkts128to255Octets_get(sys_logic_port_t port, uint64 * pResult);
extern int32 rsd_maple_mib_etherStatsPkts256to511Octets_get(sys_logic_port_t port, uint64 * pResult);
extern int32 rsd_maple_mib_etherStatsPkts512to1023Octets_get(sys_logic_port_t port, uint64 * pResult);
extern int32 rsd_maple_mib_etherStatsPkts1024to1518Octets_get(sys_logic_port_t port, uint64 * pResult);

extern int32 rsd_esw_mib_init(void);
extern int32 rsd_esw_mib_debug_globalCntr_get(sys_mib_debug_globalCtr_type_t type, uint64 *pResult);
extern int32 rsd_esw_mib_debug_portCntr_get(sys_logic_port_t port, sys_mib_debug_portCtr_type_t type, uint64 *pResult);
extern int32 rsd_esw_mib_cntrDebug_clr(void);
extern int32 rsd_esw_mib_ifInNUcastPkts_get(sys_logic_port_t port, uint64 *pResult);
extern int32 rsd_esw_mib_ifInMulticastPkts_get(sys_logic_port_t port, uint64 *pResult);
extern int32 rsd_esw_mib_ifInBroadcastPkts_get(sys_logic_port_t port, uint64 *pResult);
extern int32 rsd_esw_mib_dot3_status_alignment_errors_get(sys_logic_port_t port, uint64 *pResult);
extern int32 rsd_esw_mib_dot3StatsFCSErrors_get(sys_logic_port_t port, uint64 *pResult);
extern int32 rsd_esw_mib_dot3StatsFrameTooLongs_get(sys_logic_port_t port, uint64 *pResult);
extern int32 rsd_esw_mib_etherStatsOctets_get(sys_logic_port_t port, uint64 *pResult);
extern int32 rsd_esw_mib_etherStatsCRCAlignErrs_get(sys_logic_port_t port, uint64 *pResult);
extern int32 rsd_esw_mib_etherStatsPkts_get(sys_logic_port_t port, uint64 * pResult);
extern int32 rsd_esw_mib_etherStatsBcastPkts_get(sys_logic_port_t port, uint64 * pResult);
extern int32 rsd_esw_mib_etherStatsMcastPkts_get(sys_logic_port_t port, uint64 * pResult);
extern int32 rsd_esw_mib_etherStatsPkts64Octets_get(sys_logic_port_t port, uint64 * pResult);
extern int32 rsd_esw_mib_etherStatsPkts65to127Octets_get(sys_logic_port_t port, uint64 * pResult);
extern int32 rsd_esw_mib_etherStatsPkts128to255Octets_get(sys_logic_port_t port, uint64 * pResult);
extern int32 rsd_esw_mib_etherStatsPkts256to511Octets_get(sys_logic_port_t port, uint64 * pResult);
extern int32 rsd_esw_mib_etherStatsPkts512to1023Octets_get(sys_logic_port_t port, uint64 * pResult);
extern int32 rsd_esw_mib_etherStatsPkts1024to1518Octets_get(sys_logic_port_t port, uint64 * pResult);

#endif /* __RSD_MIB_H__ */

