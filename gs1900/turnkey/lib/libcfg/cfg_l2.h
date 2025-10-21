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
 * $Revision: 12486 $
 * $Date: 2010-09-03 19:42:06 +0800 (Fri, 03 Sep 2010) $
 *
 * Purpose : Operate Configuration --- VLAN Stacking
 *
 * Feature :
 *
 */

#ifndef __CFG_L2_H__
#define __CFG_L2_H__

/*
 * Include Files
 */
 #include <libsal/sal_l2.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */
 typedef struct cfg_l2_web_s
{
    uint32 table_size;
    uint32 spPort;
    uint32 spVid;
    uint32 spMac;
    sys_logic_port_t port;
    sys_vid_t        vid;
    sys_mac_t        macAddr;
} cfg_l2_web_t;

 typedef struct cfg_l2_s
{
    uint32 aging_time;
    uint32 maxEntryNum;
    sys_logic_portmask_t lookupmissPortmask;
    rsd_mac_tableEntry_t staticMacTbl[SYS_STTC_MACS_MAX];
    rsd_mac_tableEntry_t filterMacTbl[SYS_FLTR_MACS_MAX];
    cfg_l2_web_t web_mac_filter;
} cfg_l2_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      cfg_l2_aging_get
 * Description:
 *      get  mac table aging time from database
 * Input:
 *      None
 * Output:
 *      pAging_time  - l2 table aging time pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 */
extern int32 cfg_l2_aging_get(uint32 *pAging_time);

/* Function Name:
 *      cfg_l2_aging_set
 * Description:
 *      set  mac table aging time
 * Input:
 *      aging_time        - l2 table aging time
 *
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 */
extern int32 cfg_l2_aging_set(uint32 aging_time);

/* Function Name:
 *      cfg_l2_staticMacEntry_set
 * Description:
 *      set static mac table entry from database
 * Input:
 *      index        - entry index
 *      pMacEntry - the pointer of the table entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
extern int32 cfg_l2_staticMacEntry_set(uint32  index, rsd_mac_tableEntry_t *pMacEntry);

/* Function Name:
 *      cfg_l2_staticMacEntry_get
 * Description:
 *      get static mac table entry from database
 * Input:
 *      index        - entry index
 * Output:
 *      pMacEntry - the pointer of the table entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
extern int32 cfg_l2_staticMacEntry_get(uint32  index, rsd_mac_tableEntry_t *pMacEntry);

/* Function Name:
 *      cfg_l2_filterMacEntry_set
 * Description:
 *      set filter mac table entry from database
 * Input:
 *      index     - entry index
 *      pMacEntry - the pointer of the table entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
extern int32 cfg_l2_filterMacEntry_set(uint32 index, rsd_mac_tableEntry_t *pMacEntry);

/* Function Name:
 *      cfg_l2_filterMacEntry_get
 * Description:
 *      get filter mac table entry from database
 * Input:
 *      index     - entry index
 * Output:
 *      pMacEntry - the pointer of the table entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
extern int32 cfg_l2_filterMacEntry_get(uint32 index, rsd_mac_tableEntry_t *pMacEntry);

/* Function Name:
 *      cfg_l2_lookupMissFloodPortMask_get
 * Description:
 *      Get flooding port mask when unicast or multicast address lookup missed in L2 table.
 * Input:
 *      None
 * Output:
 *      pFlood_portmask - flooding port mask configuration when unicast/multicast lookup missed.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER - input parameter may be null pointer
 * Note:
 *      None
 */
extern int32 cfg_l2_lookupMissFloodPortMask_get(sys_logic_portmask_t *pFlood_portmask);

/* Function Name:
 *      cfg_l2_lookupMissFloodPortMask_set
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
 *      SYS_ERR_DEV_ID      - invalid unit id
 *      SYS_ERR_NULL_POINTER - input parameter may be null pointer
 * Note:
 *      None
 */
extern int32 cfg_l2_lookupMissFloodPortMask_set(sys_logic_portmask_t *pFlood_portmask);

/* Function Name:
 *      cfg_l2_maxEntryNum_get
 * Description:
 *      Get maximum entry number of L2 table
 * Input:
 *      None
 * Output:
 *      pMaxEntryNum - maximum entry number L2 table
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_l2_maxEntryNum_get(uint32 *pMaxEntryNum);

/* Function Name:
 *      cfg_l2_maxEntryNum_set
 * Description:
 *      Set maximum entry number of L2 table
 * Input:
 *      maxEntryNum - maximum entry number of L2 table
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_l2_maxEntryNum_set(uint32 maxEntryNum);

/* Function Name:
 *      cfg_l2_webMacFilter_get
 * Description:
 *      Get MAC filter entry for web
 * Input:
 *      pTableSize - table size
 *      pMacFilterEntry - pointer to mac filter entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_l2_webMacFilter_get(uint32 *pTableSize, rsd_l2_mac_entry_filter_t *pMacFilterEntry);

/* Function Name:
 *      cfg_l2_webMacFilter_set
 * Description:
 *      Set MAC filter entry for web
 * Input:
 *      tableSize -table size
 *      pMacFilterEntry - pointer to mac filter entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_l2_webMacFilter_set(uint32 tableSize, rsd_l2_mac_entry_filter_t *pMacFilterEntry);

#endif

