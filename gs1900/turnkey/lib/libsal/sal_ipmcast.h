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
 * $Revision: 10739 $
 * $Date: 2010-07-08 15:15:20 +0800 (Thu, 08 Jul 2010) $
 *
 * Purpose : SAL IP Multicast
 *
 * Feature : SAL IP MUlticast
 *
 */
#ifndef __SAL_IPMCAST_H__
#define __SAL_IPMCAST_H__

/*
 * Include Files
 */
#include <rsd/rsd_ipmcast.h>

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
 *      sal_l2McastEntry_getFirst
 * Description:
 *      Retrieves first L2 Multicast entry from the ASIC
 * Input:
 *      None
 * Output:
 *      pEntry - L2 Multicast info
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_l2McastEntry_getFirst(sys_l2McastEntry_t *pEntry);

/* Function Name:
 *      sal_l2McastEntry_getNext
 * Description:
 *      Retrieves next L2 Multicast entry from the ASIC
 * Input:
 *      None
 * Output:
 *      pEntry - L2 Multicast info
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_l2McastEntry_getNext(sys_l2McastEntry_t *pEntry);

/* Function Name:
 *      sal_ipMcastEntry_getFirst
 * Description:
 *      Retrieves first IP Multicast entry from the ASIC
 * Input:
 *      None
 * Output:
 *      pEntry - IP Multicast info
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_ipMcastEntry_getFirst(sys_ipMcastEntry_t *pEntry);

/* Function Name:
 *      sal_ipMcastEntry_getNext
 * Description:
 *      Retrieves next IP Multicast entry from the ASIC
 * Input:
 *      None
 * Output:
 *      pEntry - IP Multicast info
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_ipMcastEntry_getNext(sys_ipMcastEntry_t *pEntry);
#endif /* __SAL_IPMCAST_H__ */


