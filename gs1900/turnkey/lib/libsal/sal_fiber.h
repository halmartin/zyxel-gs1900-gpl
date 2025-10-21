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
 * $Revision: 16452 $
 * $Date: 2011-03-24 17:33:21 +0800 (Thu, 24 Mar 2011) $
 *
 * Purpose : SAL CABLE DIAG
 *
 * Feature : SAL CABLE DIAG
 *
 */
#ifndef __SAL_FIBER_H__
#define __SAL_FIBER_H__

/*
 * Include Files
 */
#include <libsal/sal_util.h>
#include <rsd/rsd_fiber.h>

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
 *      sal_fiber_oeStatus_get
 * Description:
 *      Get fiber oePresent Status
 * Input:
 *      logicPort   - the logicPort
 * Output:
 *      pStatus      - fiber  fiber oePresent Status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_fiber_oeStatus_get(sys_logic_port_t logicPort, sys_fiber_detect_status_t *pStatus);

/* Function Name:
 *      sal_fiber_losStatus_get
 * Description:
 *      Get fiber LOS Status
 * Input:
 *      logicPort   - the logicPort
 * Output:
 *      pStatus      - fiber  fiber LOS Status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_fiber_losStatus_get(sys_logic_port_t logicPort, sys_fiber_detect_status_t *pStatus);


/* Function Name:
 *      sal_fiber_detectStatus_get
 * Description:
 *      Get fiber detected Status
 * Input:
 *      logicPort   - the logicPort
 * Output:
 *      pStatus      - fiber  fiber detected Status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_fiber_detectStatus_get(sys_logic_port_t logicPort, sys_fiber_detect_status_t *pStatus);

/* Function Name:
 *      sal_fiber_autoSensingConfig_get
 * Description:
 *      Set the speed/duplex of the optical module based on its bitrate automatically.
 * Input:
 *      port   - the port for getting fiber bit rate
 * Output:
 *      N/A
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_fiber_autoSensingConfig_set(sys_logic_port_t port);

#endif /* __SAL_FIBER_H__ */

