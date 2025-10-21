/*
 * Copyright (C) 2009 Realtek Semiconductor Corp.
 * All Rights Reserved.
 *
 * This program is the proprietary software of Realtek Semiconductor
 * Corporation and/or its licensors, and only be used, duplicated,
 * modified or distributed under the authorized license from Realtek.
 *
 * ANY USE OF THE SOFTWARE OTHER THAN AS AUTHORIZED UNDER
 * THIS LICENSE OR COPYRIGHT LAW IS PROHIBITED.
 *
 * $Revision: 6401 $
 * $Date: 2009-10-14 16:03:12 +0800 (Wed, 14 Oct 2009) $
 *
 * Purpose : Definition those APIs interface for separating OS depend system call.
 *
 * Feature : Time relative API
 *
 */

#ifndef __COMMON_OSAL_TIME_H__
#define __COMMON_OSAL_TIME_H__

/*
 * Include Files
 */
#include <osal/time.h>

/*
 * Symbol Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      osal_time_sysUptime_get
 * Description:
 *      Return the system uptime in seconds
 * Input:
 *      None
 * Output:
 *      pSec - time in seconds
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 osal_time_sysUptime_get(uint32 *pSec);


#endif /* __COMMON_OSAL_TIME_H__ */

