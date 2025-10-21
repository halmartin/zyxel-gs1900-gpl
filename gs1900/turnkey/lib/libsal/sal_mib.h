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
 * $Revision: 16293 $
 * $Date: 2011-03-15 16:39:37 +0800 (Tue, 15 Mar 2011) $
 *
 * Purpose : Definition of MIB user APIs and its data type
 *
 * Feature : MIB feature
 *
 */
#ifndef __SAL_MIB_H__
#define __SAL_MIB_H__

/*
 * Include Files
 */
#include <rsd/rsd_mib.h>
//#include <ski/chip/ski_mib.h>
//#include <libsal/sal_util.h>
//#include <libsal/sal_mib.h>

/*
 * Symbol Definition
 */
#define SAL_MIB_PORT_STATISTIC_FILE "/tmp/portstat"
#define MIB_DEBUG_GLOBAL_TBL_SIZE   DEBUG_TYPE_END
#define MIB_DEBUG_PORT_TBL_SIZE     (25)

typedef struct mib_cntr_tbl_s
{
    char *name;
    int32 (*sal_mib_func)(sys_logic_port_t port, uint64 *pResult);
} mib_cntr_tbl_t;

typedef struct mib_cntr_tbls_s
{
    char *name;
    mib_cntr_tbl_t  *mib_cntr;
} mib_cntr_tbls_t;

typedef struct mib_cntr_glbtbl_s
{
    char *name;
    int32 (*sal_mib_func)(uint64 *pResult);
} mib_cntr_glbtbl_t;

 /*
 * Data Declaration
 */
extern mib_cntr_tbl_t rmonMibTbl[];
extern const mib_cntr_tbls_t dbg_mibtbls[];
extern const mib_cntr_tbls_t user_mibtbls[];
extern const mib_cntr_glbtbl_t mibGlbTbl[];


 /*
 * Macro Definition
 */

 /*
 * Function Declaration
 */
/* Function Name:
 *      sal_mib_init
 * Description:
 *      Init MIB counters
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 sal_mib_init(void);

/* Function Name:
 *      sal_mib_cntr_clr
 * Description:
 *      Clear mib counter of the specified port
 * Input:
 *      port - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *    None
 */
extern int32 sal_mib_cntr_clr(sys_logic_port_t port);

/* Function Name:
 *      sal_mib_cntr_clr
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
 *    None
 */
extern int32 sal_mib_cntrGlobal_clr(void);

/* Function Name:
 *      sal_mib_cntrDebug_clr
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
 *    None
 */
extern int32 sal_mib_cntrDebug_clr(void);

/* Function Name:
 *      sal_mib_debug_globalCntr_get
 * Description:
 *      Get debug global counter
 * Input:
 *      type    - debug counter type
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
extern int32 sal_mib_debug_globalCntr_get(sys_mib_debug_globalCtr_type_t type, uint64 *pResult);

/* Function Name:
 *      sal_mib_debug_portCntr_get
 * Description:
 *      Get debug port counter
 * Input:
 *      port    -  port number
 *      type    - debug counter type
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_OUT_OF_RANGE
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 sal_mib_debug_portCntr_get(sys_logic_port_t port, sys_mib_debug_portCtr_type_t type, uint64 *pResult);

/* Function Name:
 *      sal_mib_txAbortPkts_get
 * Description:
 *      Get the number of tx abort packets of the specified port
 * Input:
 *      port    - port id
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
extern int32 sal_mib_txAbortPkts_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_collisionPkts_get
 * Description:
 *      Get the number of collosion packets of the specified port
 * Input:
 *      port    - port id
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
extern int32 sal_mib_collisionPkts_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_dropPkts_get
 * Description:
 *      Get the number of drop packets of the specified port
 * Input:
 *      port    - port id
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
extern int32 sal_mib_dropPkts_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_TXCRCCheckFailCnt_get
 * Description:
 *      Get the number of tx CRC error packets of the specified port
 * Input:
 *      port    - port id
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
extern int32 sal_mib_TXCRCCheckFailCnt_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_OutUnicastPktsCnt_get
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
extern int32 sal_mib_OutUnicastPktsCnt_get(uint64 *pResult);

/* Function Name:
 *      sal_mib_OutMulticastPktsCnt_get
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
extern int32 sal_mib_OutMulticastPktsCnt_get(uint64 *pResult);

/* Function Name:
 *      sal_mib_OutBroadcastPktsCnt_get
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
extern int32 sal_mib_OutBroadcastPktsCnt_get(uint64 *pResult);

/* Function Name:
 *      sal_mib_EgressLackResourceDrop_get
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
extern int32 sal_mib_EgressLackResourceDrop_get(uint64 *pResult);

/* Function Name:
 *      sal_mib_FlowCtrlOnDropPktCnt_get
 * Description:
 *      Get number of flow control on drop packets
 * Input:
 *      port    - port id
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
extern int32 sal_mib_FlowCtrlOnDropPktCnt_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_SmartTriggerHit0_get
 * Description:
 *      Get number of smart trigger 0 packets
 * Input:
 *      port    - port id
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
extern int32 sal_mib_SmartTriggerHit0_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_SmartTriggerHit1_get
 * Description:
 *      Get number of smart trigger 1 packets
 * Input:
 *      port    - port id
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
extern int32 sal_mib_SmartTriggerHit1_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_etherStatsDropEvents_get
 * Description:
 *      Get number of events in which packets were dropped by the monitor due to lack of resources
 * Input:
 *      port    - port id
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
extern int32 sal_mib_etherStatsDropEvents_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_etherStatsOctets_get
 * Description:
 *      Get number of received octets of data (including those in bad packets)
 * Input:
 *      port    - port id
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
extern int32 sal_mib_etherStatsOctets_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_etherStatsPkts_get
 * Description:
 *      Get number of received packets (including bad packets, broadcast packets
 *      and multicast packets)
 * Input:
 *      port    - port id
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
extern int32 sal_mib_etherStatsPkts_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_cpuStatsPkts_get
 * Description:
 *      Get number of received packets (including bad packets, broadcast packets
 *      and multicast packets) of cpu port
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
extern int32 sal_mib_cpuStatsPkts_get(uint64 *pResult);

/* Function Name:
 *      sal_mib_etherStatsBcastPkts_get
 * Description:
 *      Get number of received good broadcast packets
 * Input:
 *      port    - port id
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
extern int32 sal_mib_etherStatsBcastPkts_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_etherStatsMcastPkts_get
 * Description:
 *      Get number of received good multicast packets
 * Input:
 *      port    - port id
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
extern int32 sal_mib_etherStatsMcastPkts_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_etherStatsCRCAlignErrs_get
 * Description:
 *      Get number of packets received of the proper size but with either a CRC
 *      error or an alignment error
 * Input:
 *      port    - port id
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
extern int32 sal_mib_etherStatsCRCAlignErrs_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_etherStatsUnderSizePkts_get
 * Description:
 *      Get number of packets received that were well formed but less than 64 octets long
 * Input:
 *      port    - port id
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
extern int32 sal_mib_etherStatsUnderSizePkts_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_etherStatsOverSizePkts_get
 * Description:
 *      Get number of packets received that were well formed but greater than 1518 octets long
 * Input:
 *      port    - port id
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
extern int32 sal_mib_etherStatsOverSizePkts_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_etherStatsFragments_get
 * Description:
 *      Get number of packet received that were less than 64 octets long and
 *      with either a CRC error or an alignment error
 * Input:
 *      port    - port id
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
extern int32 sal_mib_etherStatsFragments_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_etherStatsJabbers_get
 * Description:
 *      Get number of packet received that were greater than 1518 octets long and
 *      with either a CRC error or an alignment error
 * Input:
 *      port    - port id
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
extern int32 sal_mib_etherStatsJabbers_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_etherStatsCollisions_get
 * Description:
 *      Get number of the best estimatiton of total collisions
 * Input:
 *      port    - port id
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
extern int32 sal_mib_etherStatsCollisions_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_etherStatsPkts64Octets_get
 * Description:
 *      Get number of packets received that were 64 octets in length
 * Input:
 *      port    - port id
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
extern int32 sal_mib_etherStatsPkts64Octets_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_etherStatsPkts65to127Octets_get
 * Description:
 *      Get number of packets received that were between 65 and 127 octets in length
 * Input:
 *      port    - port id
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
extern int32 sal_mib_etherStatsPkts65to127Octets_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_etherStatsPkts128to255Octets_get
 * Description:
 *      Get number of packets received that were between 128 and 255 octets in length
 * Input:
 *      port    - port id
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
extern int32 sal_mib_etherStatsPkts128to255Octets_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_etherStatsPkts256to511Octets_get
 * Description:
 *      Get number of packets received that were between 256 and 511 octets in length
 * Input:
 *      port    - port id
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
extern int32 sal_mib_etherStatsPkts256to511Octets_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_etherStatsPkts512to1023Octets_get
 * Description:
 *      Get number of packets received that were between 512 and 1023 octets in length
 * Input:
 *      port    - port id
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
extern int32 sal_mib_etherStatsPkts512to1023Octets_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_etherStatsPkts1024to1518Octets_get
 * Description:
 *      Get number of packets received that were between 1024 and 1518 octets in length
 * Input:
 *      port    - port id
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
extern int32 sal_mib_etherStatsPkts1024to1518Octets_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_etherStatsDropInOverrun_get
 * Description:
 *      Get number of packets be dropped because of input queue over run
 * Input:
 *      port    - port id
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
extern int32 sal_mib_etherStatsDropInOverrun_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_dot1dTpLearnedEntryDiscards_get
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
extern int32 sal_mib_dot1dTpLearnedEntryDiscards_get(uint64 *pResult);

/* Function Name:
 *      sal_mib_dot1dTpPortInDiscards_get
 * Description:
 *      Get number of discarded dot1d in port packets
 * Input:
 *      port    - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 sal_mib_dot1dTpPortInDiscards_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_dot1d_tpHCPortInDiscards_get
 * Description:
 *      Get number of tp hc port in discard of packets
 * Input:
 *      port    - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 sal_mib_dot1d_tpHCPortInDiscards_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_dot1d_delayexceededdiscards_get
 * Description:
 *      Get number of delay exceeded discard of packets
 * Input:
 *      port    - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 sal_mib_dot1d_delayexceededdiscards_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_dot3_statsAlignmentErrors_get
 * Description:
 *      Get number of dot3 status alignment errors  of packets
 * Input:
 *      port    - port id
 * Output:
 *      pResult - counter value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 sal_mib_dot3_statsAlignmentErrors_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_dot3StatsFCSErrors_get
 * Description:
 *      Get number of received frames that do not pass the FCS check
 * Input:
 *      port    - port id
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
extern int32 sal_mib_dot3StatsFCSErrors_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_dot3StatsSingleCollisionFrames_get
 * Description:
 *      Get number of successfully transmitted frames that experience exactly one collision
 * Input:
 *      port    - port id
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
extern int32 sal_mib_dot3StatsSingleCollisionFrames_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_dot3StatsMultipleCollisionFrames_get
 * Description:
 *      Get number of successfully transmitted frames that experience more than one collision
 * Input:
 *      port    - port id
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
extern int32 sal_mib_dot3StatsMultipleCollisionFrames_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_dot3StatsDeferredTransmissions_get
 * Description:
 *      Get number of frames for which the first transmission attempt is delayed
 *      because medium is busy
 * Input:
 *      port    - port id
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
extern int32 sal_mib_dot3StatsDeferredTransmissions_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_dot3StatsLateCollisions_get
 * Description:
 *      Get number of times a collision is detected later than 512bit times into the transmission
 * Input:
 *      port    - port id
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
extern int32 sal_mib_dot3StatsLateCollisions_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_dot3StatsExcessiveCollisions_get
 * Description:
 *      Get number of frames which transmission fails due to excessive collisions
 * Input:
 *      port    - port id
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
extern int32 sal_mib_dot3StatsExcessiveCollisions_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_statsSymbolErrors_get
 * Description:
 *      Get number of symbol errors
 * Input:
 *      port    - port id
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
extern int32 sal_mib_dot3StatsSymbolErrors_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_dot3StatsFrameTooLongs_get
 * Description:
 *      Get number of FrameTooLongs errors
 * Input:
 *      port    - port id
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
extern int32 sal_mib_dot3StatsFrameTooLongs_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_dot3ControlInUnknownOpcodes_get
 * Description:
 *      Get number of control in unknown opcodes
 * Input:
 *      port    - port id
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
extern int32 sal_mib_dot3ControlInUnknownOpcodes_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_dot3OutPauseFrames_get
 * Description:
 *      Get number of out pause frames
 * Input:
 *      port    - port id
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
extern int32 sal_mib_dot3OutPauseFrames_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_dot3InPauseFrames_get
 * Description:
 *      Get number of in pause frames
 * Input:
 *      port    - port id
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
extern int32 sal_mib_dot3InPauseFrames_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_dot3StatsInternalMacReceiveErrors_get
 * Description:
 *      Get number of internal mac receive Errors
 * Input:
 *      port    - port id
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
extern int32 sal_mib_dot3StatsInternalMacReceiveErrors_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_ifInOctets_get
 * Description:
 *      Get number of received bytes
 * Input:
 *      port    - port id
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
extern int32 sal_mib_ifInOctets_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_ifInUcastPkts_get
 * Description:
 *      Get number of received unicast bytes
 * Input:
 *      port    - port id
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
extern int32 sal_mib_ifInUcastPkts_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_cpuInUcastPkts_get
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
extern int32 sal_mib_cpuInUcastPkts_get(uint64 *pResult);

/* Function Name:
 *      sal_mib_ifInNUcastPkts_get
 * Description:
 *      Get number of received non-unicast bytes
 * Input:
 *      port    - port id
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
extern int32 sal_mib_ifInNUcastPkts_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_ifInDiscards_get
 * Description:
 *      Get number of  ifInDiscards packets
 * Input:
 *      port    - port id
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
extern int32 sal_mib_ifInDiscards_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_ifInErrors_get
 * Description:
 *      Get number of  ifInError packets
 * Input:
 *      port    - port id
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
extern int32 sal_mib_ifInErrors_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_ifOutOctets_get
 * Description:
 *      Get number of bytes be transmitted
 * Input:
 *      port    - port id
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
extern int32 sal_mib_ifOutOctets_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_ifOutUcastPkts_get
 * Description:
 *      Get number of unicast packets be transmitted
 * Input:
 *      port    - port id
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
extern int32 sal_mib_ifOutUcastPkts_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_cpuOutUcastPkts_get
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
extern int32 sal_mib_cpuOutUcastPkts_get(uint64 *pResult);

/* Function Name:
 *      sal_mib_ifOutNUcastPkts_get
 * Description:
 *      Get number of non unicast packets be transmitted
 * Input:
 *      port    - port id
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
extern int32 sal_mib_ifOutNUcastPkts_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_ifOutDiscards_get
 * Description:
 *      Get number of  ifOutDiscards packets
 * Input:
 *      port    - port id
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
extern int32 sal_mib_ifOutDiscards_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_ifOutErrors_get
 * Description:
 *      Get number of  ifoutError packets
 * Input:
 *      port    - port id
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
extern int32 sal_mib_ifOutErrors_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_ifOutMcastPkts_get
 * Description:
 *      Get number of transmitted multicast packets
 * Input:
 *      port    - port id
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
extern int32 sal_mib_ifOutMcastPkts_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_cpuOutMcastPkts_get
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
extern int32 sal_mib_cpuOutMcastPkts_get(uint64 *pResult);

/* Function Name:
 *      sal_mib_ifOutBcastPkts_get
 * Description:
 *      Get number of transmitted broadcast packets
 * Input:
 *      port    - port id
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
extern int32 sal_mib_ifOutBcastPkts_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_cpuOutBcastPkts_get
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
extern int32 sal_mib_cpuOutBcastPkts_get(uint64 *pResult);

/* Function Name:
 *      sal_mib_ifInMulticastPkts_get
 * Description:
 *      Get number of  ifOutDiscards packets
 * Input:
 *      port    - port id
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
extern int32 sal_mib_ifInMulticastPkts_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_cpuInMulticastPkts_get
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
extern int32 sal_mib_cpuInMulticastPkts_get(uint64 *pResult);

/* Function Name:
 *      sal_mib_ifInBroadcastPkts_get
 * Description:
 *      Get number of  ifInBroadcastPkts packets
 * Input:
 *      port    - port id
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
extern int32 sal_mib_ifInBroadcastPkts_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_cpuInBroadcastPkts_get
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
extern int32 sal_mib_cpuInBroadcastPkts_get(uint64 *pResult);

/* Function Name:
 *      sal_mib_ifOutQLen_get
 * Description:
 *      Get number of  ifOutQLen packets
 * Input:
 *      port    - port id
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
extern int32 sal_mib_ifOutQLen_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_ifHCInOctets_get
 * Description:
 *      Get number of received bytes
 * Input:
 *      port    - port id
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
extern int32 sal_mib_ifHCInOctets_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_cpuHCInOctets_get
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
extern int32 sal_mib_cpuHCInOctets_get(uint64 *pResult);

/* Function Name:
 *      sal_mib_ifHCOutOctets_get
 * Description:
 *      Get number of bytes be transmitted
 * Input:
 *      port    - port id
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
extern int32 sal_mib_ifHCOutOctets_get(sys_logic_port_t port, uint64 *pResult);

/* Function Name:
 *      sal_mib_cpuHCOutOctets_get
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
extern int32 sal_mib_cpuHCOutOctets_get(uint64 *pResult);
#endif /* __SAL_MIB_H__ */

