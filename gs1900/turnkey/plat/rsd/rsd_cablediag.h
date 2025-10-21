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
 * $Revision: 16194 $
 * $Date: 2011-03-09 10:19:01 +0800 (Wed, 09 Mar 2011) $
 *
 * Purpose : RSD CABLE DIAG
 *
 * Feature : RSD CABLE DIAG
 *
 */

#ifndef __RSD_CABLEDIAG_H__
#define __RSD_CABLEDIAG_H__

/*
 * Include Files
 */
#include <rtk/port.h>
#include <common/sys_type.h>
#include <rsd/rsd_sys.h>
#include <rtk/diag.h>

/*
 * Symbol Definition
 */

/*
 * Data Type Declaration
 */
typedef rtk_rtctResult_t sys_rtctResult_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      rsd_cablediag_copper_get
 * Description:
 *      Get copper test results.
 * Input:
 *      logicPort   - the port for retriving RTCT test result
 * Output:
 *      pRtctResult - RTCT result
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_cablediag_copper_get(sys_logic_port_t logicPort, sys_rtctResult_t *pRtctResult);

/* Function Name:
 *      rsd_cablediag_copper_set
 * Description:
 *      Start RTCT for user spicified copper port.
 * Input:
 *      logicPort   - the port for enabling RTCT test
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 rsd_cablediag_copper_set(sys_logic_port_t logicPort);

#endif /* __RSD_CABLEDIAG_H__ */

