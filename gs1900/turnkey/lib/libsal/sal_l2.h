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
 * $Revision: 12669 $
 * $Date: 2010-09-13 17:42:14 +0800 (Mon, 13 Sep 2010) $
 *
 * Purpose : SAL L2
 *
 * Feature : SAL L2
 *
 */
#ifndef __SAL_L2_H__
#define __SAL_L2_H__

/*
 * Include Files
 */
#include <rsd/rsd_l2.h>

/*
 * Symbol Definition
 */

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
 *      sal_l2_macTbl_generate
 * Description:
 *      generate dynamic mac table of the chip
 * Input:
 *      None
 * Output:s
 *      pTable_size  - the size of static mac table
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_l2_macTbl_generate(uint32 * pTable_size);

/* Function Name:
 *      sal_l2_macTbl_size_get
 * Description:
 *      get dynamic mac table size
 * Input:
 *      None
 * Output:
 *      pTable_size  - the size of static mac table
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_l2_macTbl_size_get(uint32 * pTable_size);

/* Function Name:
 *      sal_l2_macEntry_get
 * Description:
 *      get mac table entry from database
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
extern int32 sal_l2_macEntry_get(uint32  index, rsd_mac_tableEntry_t *pMacEntry);

/* Function Name:
 *      sal_l2_macEntry_batch_get
 * Description:
 *      get batch mac table entry from database
 * Input:
 *      None
 * Output:
 *      pMacEntry - the pointer of the table entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_l2_macEntry_batch_get(rsd_l2_macEntryBatch_t *pMacEntryBatch);

/* Function Name:
 *      sal_l2_macEntry_search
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
extern int32 sal_l2_macEntry_search(rsd_mac_tableEntry_t *pMacEntry);

/* Function Name:
 *      sal_l2_macEntry_del
 * Description:
 *      delete mac table entry in database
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
extern int32 sal_l2_macEntry_del(rsd_mac_tableEntry_t *pMacEntry);

/* Function Name:
 *      sal_l2_macEntry_clear
 * Description:
 *      remove mac table
 * Input:
 *      filterConfig  - clear structer type
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 */
extern int32 sal_l2_macEntry_clear(rsd_l2_mac_entry_filter_t *pFilterConfig);

/* Function Name:
 *      sal_l2_macEntry_clear_byPort
 * Description:
 *      remove mac table of the port
 * Input:
 *      port   - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_l2_macEntry_clear_byPort(sys_logic_port_t port);

/* Function Name:
 *      sal_l2_lookupMissFloodPortMask_get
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
extern int32 sal_l2_lookupMissFloodPortMask_get(sys_logic_portmask_t *pFlood_portmask);

/* Function Name:
 *      sal_l2_lookupMissFloodPortMask_set
 * Description:
 *      Set flooding port mask when unicast or multicast address lookup missed in L2 table.
 * Input:
 *      pFlood_portmask - flooding port mask configuration when unicast/multicast lookup missed.
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      v
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_l2_lookupMissFloodPortMask_set(sys_logic_portmask_t *pFlood_portmask);

/* Function Name:
 *      sal_l2_static_macEntry_get
 * Description:
 *      get static mac table entry from database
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
extern int32 sal_l2_static_macEntry_get(uint32  index, rsd_mac_tableEntry_t *pMacEntry);

/* Function Name:
 *      sal_l2_static_macEntry_add
 * Description:
 *      add static mac table entry from database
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
extern int32 sal_l2_static_macEntry_add(rsd_mac_tableEntry_t *pMacEntry);

/* Function Name:
 *      sal_l2_static_macEntry_del
 * Description:
 *      delete static mac table entry
 * Input:
 *      pMacEntry  - the pointer of the table entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_l2_static_macEntry_del(rsd_mac_tableEntry_t *pMacEntry);

/* Function Name:
 *      sal_l2_static_macEntry_search
 * Description:
 *      search static mac table entry in database
 * Input:
 *      pMacEntry - the pointer of the table entry
 * Output:
 *      pIsFound  --  mac entry found or not
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_l2_static_macEntry_search(rsd_mac_tableEntry_t *pMacEntry,uint8 *pIsFound);

/* Function Name:
 *      sal_l2_secure_macEntry_get
 * Description:
 *      Get mac table secure entry from database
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
extern int32 sal_l2_secure_macEntry_get(uint32  index, rsd_mac_tableEntry_t *pMacEntry);

/* Function Name:
 *      sal_l2_filter_macEntry_get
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
extern int32 sal_l2_filter_macEntry_get(uint32  index, rsd_mac_tableEntry_t *pMacEntry);

/* Function Name:
 *      sal_l2_filter_macEntry_add
 * Description:
 *      add filter mac table entry from database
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
extern int32 sal_l2_filter_macEntry_add(rsd_mac_tableEntry_t *pMacEntry);

/* Function Name:
 *      sal_l2_filter_macEntry_del
 * Description:
 *      delete filter mac table entry from database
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
extern int32 sal_l2_filter_macEntry_del(rsd_mac_tableEntry_t *pMacEntry);

/* Function Name:
 *      sal_l2_static_macEntry_search_byPort
 * Description:
 *      search static mac table entry in database
 * Input:
 *       port   - port id
 * Output:
 *      pIsFound  --  mac entry found or not
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_l2_static_macEntry_search_byPort(sys_logic_port_t port,uint8 *pIsFound);

/* Function Name:
 *      sal_l2_filter_macEntry_search
 * Description:
 *      search static mac table entry in database
 * Input:
 *      pMacEntry - the pointer of the table entry
 * Output:
 *      pIsFound  --  mac entry found or not
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_l2_filter_macEntry_search(rsd_mac_tableEntry_t *pMacEntry,uint8 *pIsFound);

/* Function Name:
 *      sal_l2_aging_get
 * Description:
 *      get aging time
 * Input:
 *      None
 * Output:
 *      pAging_time - aging timer pointer.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_l2_aging_get(uint32 *pAging_time);

/* Function Name:
 *      sal_l2_aging_set
 * Description:
 *      Set aging time.
 * Input:
 *      aging_time - aging timer
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_l2_aging_set(uint32 aging_time);

#endif /* __SAL_L2_H__ */


