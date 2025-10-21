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
 * $Revision: 13667 $
 * $Date: 2010-10-28 10:48:08 +0800 (Thu, 28 Oct 2010) $
 *
 * Purpose : RSD L2
 *
 * Feature : RSD L2
 *
 */

#ifndef __RSD_L2_H__
#define __RSD_L2_H__

/*
 * Include Files
 */
#include <rtk/l2.h>
#include <common/sys_def.h>

/*
 * Symbol Definition
 */
typedef rtk_l2_vlanMode_t sys_l2_vlanMode_t;

/*
 * Data Type Declaration
 */
enum RSD_L2_CLR
{
    MAC_CLR_ALL,
    MAC_CLR_STTC,
    MAC_CLR_DYNMC,
    MAC_CLR_END,
};

/*
 * Macro Definition
 */

#define DFLT_L2_LINKDOWN_FLUSH  (ENABLED)

/* Definition for flags in rsd_l2_ucastAddr_t */
#define   RSD_L2_UCAST_FLAG_TRUNK_PORT     RTK_L2_UCAST_FLAG_TRUNK_PORT
#define   RSD_L2_UCAST_FLAG_SA_BLOCK       RTK_L2_UCAST_FLAG_SA_BLOCK
#define   RSD_L2_UCAST_FLAG_DA_BLOCK       RTK_L2_UCAST_FLAG_DA_BLOCK
#define   RSD_L2_UCAST_FLAG_STATIC         RTK_L2_UCAST_FLAG_STATIC
#define   RSD_L2_UCAST_FLAG_NEXTHOP        RTK_L2_UCAST_FLAG_NEXTHOP

#define   RSD_L2_UCAST_MODE_PERMANENT      0x00000001
#define   RSD_L2_UCAST_MODE_REBOOT         0x00000002
#define   RSD_L2_UCAST_MODE_TIMEOUT        0x00000004
#define   RSD_L2_UCAST_MODE_SECURE         0x00000008

/* Definition for state in rsd_l2_ucastAddr_t */
#define   RSD_L2_UCAST_STATE_SUSPEND       RTK_L2_UCAST_STATE_SUSPEND

/* l2 address flow type */
typedef  rtk_l2_flowType_t rsd_l2_flowType_t;

/* l2 limit learning count action */
typedef rtk_l2_limitLearnCntAction_t rsd_l2_limitLearnCntAction_t;

/* L2 unicast lookup mode */
typedef rtk_l2_ucastLookupMode_t rsd_l2_ucastLookupMode_t;

/* New unicast MAC address learning mode */
typedef rtk_l2_newMacLrnMode_t rsd_l2_newMacLrnMode_t;

/* L2 multicast lookup mode */
typedef rtk_l2_mcastLookupMode_t rsd_l2_mcastLookupMode_t;

/* L2 IP multicast switch mode */
typedef rtk_l2_ipmcMode_t rsd_l2_ipmcMode_t;

/* type of exception address */
typedef rtk_l2_exceptionAddrType_t rsd_l2_exceptionAddrType_t;

/* Type of L2 IP multicast DA mismatch */
typedef rtk_l2_ipmc_mismatchType_t rsd_l2_ipmc_mismatchType_t;

/* Action of L2 IP multicast DA mismatch */
typedef rtk_l2_ipmcMismatch_action_t rsd_l2_ipmcMismatch_action_t;

/* Type of lookup miss */
typedef rtk_l2_lookupMissType_t rsd_l2_lookupMissType_t;

/* l2 address table - unicast data structure */
typedef rtk_l2_ucastAddr_t rsd_l2_ucastAddr_t;

/* l2 address table - multicast data structure */
typedef rtk_l2_mcastAddr_t rsd_l2_mcastAddr_t;

/* l2 address table - ip multicast data structure */
typedef rtk_l2_ipMcastAddr_t rsd_l2_ipMcastAddr_t;

typedef rtk_l2_flushCfg_t rsd_l2_flushCfg_t;

typedef enum rsd_macEntryType_e
{
    MAC_UNICAST = 0,
    MAC_L2_MULTI,
    MAC_IP_MULTI,
    MAC_FILTER,
}rsd_macEntryType_t;

/* This existing structure is used to develop the mac table. Dont change it */
typedef struct rsd_mac_tableEntry_s
{
    sys_logic_portmask_t  portmask;
    uint8                 mac[MAC_ADDR_LEN];
    sys_vid_t             vid;
    rsd_macEntryType_t    type;
    uint32                flags;  /* Refer to RSD_L2_UCAST_FLAG_XXX */
    uint32                mode;
    uint32                state;  /* Refer to RSD_L2_UCAST_STATE_XXX */
    uint8                 auth;
    uint8                 crossVlan;
} rsd_mac_tableEntry_t;

typedef struct rsd_l2_macEntryBatch_s
{
    uint32                currentIdx;
    rsd_mac_tableEntry_t  macEntry[SYS_MAC_ENTRY_BATCH];
} rsd_l2_macEntryBatch_t;

typedef struct rsd_l2_mac_entry_filter_s
{
    uint8            spPort;
    uint8            spVid;
    uint8            spMac;
    sys_logic_port_t port;
    sys_vid_t        vid;
    sys_mac_t        macAddr;
} rsd_l2_mac_entry_filter_t;

typedef struct rsd_l2_mac_entry_secure_s
{
    uint8            spPort;
    uint8            spVid;
    uint8            spMac;
    sys_logic_port_t port;
    sys_vid_t        vid;
    sys_mac_t        macAddr;
} rsd_l2_mac_entry_secure_t;

typedef struct rsd_l2_mac_secure_searchRst_s
{
    uint8               isFound;
    uint32              index;
    sys_logic_port_t    port;
} rsd_l2_mac_secure_searchRst_t;

/*
 * Function Declaration
 */

/* Function Name:
 *      rsd_l2_init
 * Description:
 *      Initialize the L2 module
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
extern int32 rsd_l2_init(void);

/* Function Name:
 *      rsd_l2_macTbl_generate
 * Description:
 *      generate dynamic mac table of the chip
 * Input:
 *      None
 * Output:
 *      pTable_size - the size of static mac table
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_l2_macTbl_generate(uint32 *pTable_size);

/* Function Name:
 *      rsd_l2_macTbl_size_get
 * Description:
 *      get dynamic mac table size
 * Input:
 *      None
 * Output:
 *      pTable_size - the size of static mac table
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_l2_macTbl_size_get(uint32 *pTable_size);

/* Function Name:
 *      rsd_l2_macEntry_get
 * Description:
 *      get mac table entry from database
 * Input:
 *      index     - entry index
 * Output:
 *      pMacEntry - the pointer of the table entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_OUT_OF_RANGE
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_l2_macEntry_get(uint32  index, rsd_mac_tableEntry_t *pMacEntry);

/* Function Name:
 *      rsd_l2_macEntry_batch_get
 * Description:
 *      get batch mac table entries from database
 * Input:
 *      None
 * Output:
 *      pMacEntryBatch - the pointer of the batch table entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_l2_macEntry_batch_get(rsd_l2_macEntryBatch_t *pMacEntryBatch);

/* Function Name:
 *      rsd_l2_macEntry_search
 * Description:
 *      search mac table entry in database
 * Input:
 *      pMacEntry - the pointer of the table entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_l2_macEntry_search(rsd_mac_tableEntry_t *pMacEntry);

/* Function Name:
 *      rsd_l2_macEntry_clear
 * Description:
 *      remove mac table
 * Input:
 *      filterConfig - clear structer type
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 */
extern int32 rsd_l2_macEntry_clear(rsd_l2_mac_entry_filter_t *pFilterConfig);

/* Function Name:
 *      rsd_l2_macEntry_clear_byPort
 * Description:
 *      remove mac table of the port
 * Input:
 *      port - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 rsd_l2_macEntry_clear_byPort(sys_logic_port_t port);

/* Function Name:
 *      rsd_l2_macEntry_add
 * Description:
 *      add a mac entry, include unicast & multicast entry & filter entry
 * Input:
 *      pMacEntry - the pointer of the mac entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_l2_macEntry_add(rsd_mac_tableEntry_t *pMacEntry);

/* Function Name:
 *      rsd_l2_macEntry_del
 * Description:
 *      delete a mac entry, include unicast & multicast entry & filter entry
 * Input:
 *      pMacEntry - the pointer of the mac entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_l2_macEntry_del(rsd_mac_tableEntry_t *pMacEntry);

/* Function Name:
 *      rsd_l2_secure_macEntry_get
 * Description:
 *      Get mac table secure entry from database
 * Input:
 *      index     - entry index
 * Output:
 *      pMacEntry - the pointer of the table entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_OUT_OF_RANGE
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_l2_secure_macEntry_get(uint32 index, rsd_mac_tableEntry_t *pMacEntry);

/* Function Name:
 *      rsd_l2_secure_macEntry_search
 * Description:
 *      search secure mac table entry in database
 * Input:
 *      pMacEntry   - the pointer of the table entry
 * Output:
 *      pInfo       - search result and infomation in
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_l2_secure_macEntry_search(rsd_mac_tableEntry_t *pMacEntry, rsd_l2_mac_secure_searchRst_t *pInfo);

/* Function Name:
 *      rsd_l2_secure_macEntry_add
 * Description:
 *      add or modify a secure entry
 * Input:
 *      pMacEntry - the pointer of the mac entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_l2_secure_macEntry_add(rsd_mac_tableEntry_t *pMacEntry);

/* Function Name:
 *      rsd_l2_secure_macEntry_del
 * Description:
 *      Delete a mac table secure entry
 * Input:
 *      index     - entry index
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_OUT_OF_RANGE
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_l2_secure_macEntry_del(uint32 index, sys_logic_port_t port);

/* Function Name:
 *      rsd_l2_lookupMissAction_set
 * Description:
 *      Set l2 lookup miss action.
 * Input:
 *      type   - l2 lookup miss type.
 *      action - l2 lookup miss action.
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_l2_lookupMissAction_set(rsd_l2_lookupMissType_t type, sys_action_t action);

/* Function Name:
 *      rsd_l2_lookupMissAction_get
 * Description:
 *      Set l2 lookup miss action.
 * Input:
 *      type    - l2 lookup miss type.
 *      pAction - l2 lookup miss action.
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_l2_lookupMissAction_get(rsd_l2_lookupMissType_t type, sys_action_t *pAction);

/* Function Name:
 *      rsd_l2_lookupMissFloodPortMask_get
 * Description:
 *      Get flooding port mask when unicast or multicast address lookup missed in L2 table.
 * Input:
 *      None
 * Output:
 *      pFlood_portmask - flooding port mask configuration when unicast/multicast lookup missed.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_l2_lookupMissFloodPortMask_get(rsd_l2_lookupMissType_t type, sys_logic_portmask_t *pFlood_portmask);

/* Function Name:
 *      rsd_l2_lookupMissFloodPortMask_set
 * Description:
 *      Set flooding port mask when unicast or multicast address lookup missed in L2 table.
 * Input:
 *      None
 *      pFlood_portmask - flooding port mask configuration when unicast/multicast lookup missed.
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_l2_lookupMissFloodPortMask_set(rsd_l2_lookupMissType_t type, sys_logic_portmask_t *pFlood_portmask);

/* Function Name:
 *      rsd_l2_mac_entry_filter_mode_get
 * Description:
 *      Set mac filter mode.
 * Input:
 *      None
 *      pMac_filter - filter mode.
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_l2_mac_entry_filter_mode_get(rsd_l2_mac_entry_filter_t *pMac_filter);

/* Function Name:
 *      rsd_l2_mac_entry_filter_mode_set
 * Description:
 *      Set mac filter mode.
 * Input:
 *      None
 *      pMac_filter - filter mode.
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_l2_mac_entry_filter_mode_set(rsd_l2_mac_entry_filter_t *pMac_filter);

/* Function Name:
 *      rsd_l2_aging_set
 * Description:
 *      Set aging time.
 * Input:
 *      aging_time - aging time.
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_l2_aging_set(uint32 aging_time);

/* Function Name:
 *      rsd_l2_aging_get
 * Description:
 *      get aging time
 * Input:
 *      None
 * Output:
 *      aging_time - pointer of aging time
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_l2_aging_get(uint32 *pAging_time);

/* Function Name:
 *      rsd_l2_flushLinkDownPortAddrEnable_set
 * Description:
 *      Set l2 auto flush when a port link down ability.
 * Input:
 *      enable - l2 link down flush ability enable status.
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 rsd_l2_flushLinkDownPortAddrEnable_set(sys_enable_t enable);

/* Function Name:
 *      rsd_l2_mcastFwdIndexFreeCount_get
 * Description:
 *      get free count of multicast forwarding entry
 * Input:
 *      None
 *      pMac_filter - filter mode.
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_l2_mcastFwdIndexFreeCount_get(uint32 *pFreeCount);

/* Function Name:
 *      rsd_l2_vlanMode_get
 * Description:
 *      Get vlan mode for L2 lookup on specific port
 * Input:
 *      None
 * Output:
 *      pMode - pointer to VLAN mode
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_l2_vlanMode_get(sys_logic_port_t port, sys_l2_vlanMode_t *pMode);

/* Function Name:
 *      rsd_l2_vlanMode_set
 * Description:
 *      Set vlan mode for L2 lookup on specific port
 * Input:
 *      None
 * Output:
 *      mode - VLAN mode
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 rsd_l2_vlanMode_set(sys_logic_port_t port, sys_l2_vlanMode_t mode);

/* Function Name:
 *      rsd_l2_ucastAddr_get
 * Description:
 *      Get L2 entry based on specified vid and MAC address
 * Input:
 *      pAddr - unicast l2 entry
 * Output:
 *      pAddr - unicast l2 entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_l2_ucastAddr_get(rsd_l2_ucastAddr_t *pAddr);

/* Function Name:
 *      rsd_l2_maxEntryNum_get
 * Description:
 *      get aging time
 * Input:
 *      None
 * Output:
 *      aging_time - pointer of aging time
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_l2_maxEntryNum_get(uint32 *pMaxEntryNum);

extern int32 _rsd_l2_trunkStaticMac_refresh(sys_logic_port_t port);
extern void _sys_util_qsort(void *base, uint32 num, uint32 width, int32 (*comp)(const void *, const void *));
extern int32 _qsort_cmp_mac(const void *s1, const void *s2);

#endif /* __RSD_L2_H__ */

