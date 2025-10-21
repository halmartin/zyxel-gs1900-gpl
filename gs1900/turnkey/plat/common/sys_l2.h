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
 * $Revision: 16091 $
 * $Date: 2011-03-04 11:05:55 +0800 (Fri, 04 Mar 2011) $
 *
 * Purpose : System DHCP definition
 *
 * Feature : System DHCP definition
 *
 */
#ifndef __COMMON_SYS_L2_H__
#define __COMMON_SYS_L2_H__

/*
 * Include Files
 */
#include <common/sys_type.h>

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
 *      sys_l2_init
 * Description:
 *      Initialize the l2-related variable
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
extern int32 sys_l2_init(void);

/* Function Name:
 *      sys_l2_maxEntryNum_ret
 * Description:
 *      Return max entry number of L2 table
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      max entry number of L2 table
 * Note:
 *      None
 */
extern int32 sys_l2_maxEntryNum_ret(void);

/* Function Name:
 *      sys_l2_maxEntryNum_set
 * Description:
 *      Set max entry number of L2 table
 * Input:
 *      maxEntryNum - maximun entry number
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 sys_l2_maxEntryNum_set(uint32 maxEntryNum);
#endif  /* __COMMON_SYS_L2_H__ */

