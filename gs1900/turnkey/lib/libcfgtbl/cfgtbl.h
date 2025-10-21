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
 * $Revision: 13829 $
 * $Date: 2010-11-03 11:10:51 +0800 (Wed, 03 Nov 2010) $
 *
 * Purpose : Configuration Table
 *
 * Feature : Configuration Table
 */

#ifndef __CFGTBL_H__
#define __CFGTBL_H__

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
extern const cfg_tbl_t cfgTbl[];

/*
 * Data Declaration
 */

/*
 * Macro Definition
 */
/* Function Name:
 *      cfgtbl_size_ret
 * Description:
 *      return config table size
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      table size
 * Note:
 *    None
 */
extern uint32 cfgtbl_size_ret(void);

#endif /* __CFGTBL_H__ */

