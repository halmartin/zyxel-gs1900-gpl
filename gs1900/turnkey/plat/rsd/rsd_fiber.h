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
 * $Revision: 10455 $
 * $Date: 2010-06-25 18:27:53 +0800 (Fri, 25 Jun 2010) $
 *
 * Purpose : RSD OPTICAL
 *
 * Feature : RSD OPTICAL
 *
 */

#ifndef __RSD_FIBER_H__
#define __RSD_FIBER_H__

/*
 * Include Files
 */
#include <common/sys_def.h>


/*
 * Symbol Definition
 */

/*
 * Data Type Declaration
 */

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      rsd_fiber_oeStatus_get
 * Description:
 *      Get optical module OE-Present status for specified device
 * Input:
 *      logicPort    - the logicPort for getting fiber status
 * Output:
 *      pData        - optical OE-Present status form GPIO
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_fiber_oeStatus_get(sys_logic_port_t logicPort, sys_fiber_detect_status_t *pData);


/* Function Name:
 *      rsd_fiber_losStatus_get
 * Description:
 *      Get optical module LOS status for specified device
 * Input:
 *      logicPort    - the logicPort for getting fiber status
 * Output:
 *      pData        - optical LOS-present status form GPIO
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_fiber_losStatus_get(sys_logic_port_t logicPort, sys_fiber_detect_status_t *pData);


/* Function Name:
 *      rsd_fiber_detectStatus_get
 * Description:
 *      Get optical module detect status for specified device
 * Input:
 *      logicPort    - the logicPort for getting fiber status
 * Output:
 *      pData        - optical detected status form GPIO
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_fiber_detectStatus_get(sys_logic_port_t logicPort, sys_fiber_detect_status_t *pData);

/* Function Name:
 *      rsd_fiber_autoSensingConfig_set
 * Description:
 *      Set the speed/duplex of the optical module based on its bitrate automatically.
 * Input:
 *      logicPort   - the logicPort for getting fiber bit rate
 * Output:
 *      N/A
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_fiber_autoSensingConfig_set(sys_logic_port_t port);

#endif /* __RSD_FIBER_H__ */

