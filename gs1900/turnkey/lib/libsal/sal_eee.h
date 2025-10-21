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
 * $Revision: 12269 $
 * $Date: 2010-08-26 16:21:46 +0800 (Thu, 26 Aug 2010) $
 *
 * Purpose : SAL EEE
 *
 * Feature : SAL EEE
 *
 */
#ifndef __SAL_EEE_H__
#define __SAL_EEE_H__

/*
 * Include Files
 */
#include <rsd/rsd_eee.h>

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
 *      sal_eee_portEnable_set
 * Description:
 *      Set port EEE enable/disable status
 * Input:
 *      port   - port ID
 *      enable - port EEE enable status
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
extern int32 sal_eee_portEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      sal_eee_portEnable_get
 * Description:
 *      Get port EEE enable/disable status
 * Input:
 *      port    - port ID
 * Output:
 *      pEnable - port EEE enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_eee_portEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      sal_eee_enablePortmask_set
 * Description:
 *      Set EEE enable/disable state with portmask
 * Input:
 *      enable    - EEE enable state
 *      pPortmask - pointer of port mask
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_eee_enablePortmask_set(sys_enable_t enable, sys_logic_portmask_t *pPortmask);

/* Function Name:
 *      sal_eee_enablePortmask_get
 * Description:
 *      Get EEE enable/disable state portmask
 * Input:
 *      enable    - EEE enable state
 * Output:
 *      pPortmask - pointer of port mask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_eee_enablePortmask_get(sys_enable_t enable, sys_logic_portmask_t *pPortmask);

#endif /*__SAL_EEE_H__*/
