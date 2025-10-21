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
 * $Revision: 12453 $
 * $Date: 2010-09-03 13:55:07 +0800 (Fri, 03 Sep 2010) $
 *
 * Purpose : Operate Configuration --- Tech Support
 *
 * Feature :
 *
 */

#ifndef __SAL_SYS_TECH_H__
#define __SAL_SYS_TECH_H__

#include <common/sys_type.h>

/*
 * Include Files
 */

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

/*************************************************************************************************
 *
 * Command Common Functions
 *
 *************************************************************************************************/

 /* Function Name:
 *      sal_tech_fileLock_check
 * Description:
 *      Check if there is another gen tech-support process is running or not.
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *
 */
extern int32 sal_tech_fileLock_check(void);

/* Function Name:
 *      sal_tech_file_gen
 * Description:
 *      Show tech support file generate
 * Input:
 *      pKey - feature name
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      show tech-support
 */
extern int32 sal_tech_file_gen(char *pKey);

#endif /* __CMD_SYS_TECH_H__ */

