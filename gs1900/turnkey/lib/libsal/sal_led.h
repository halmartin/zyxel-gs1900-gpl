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
 * $Revision: 12672 $
 * $Date: 2010-09-13 21:11:54 +0800 (Mon, 13 Sep 2010) $
 *
 * Purpose : SAL LED
 *
 * Feature : SAL LED
 *
 */
#ifndef __SAL_LED_H__
#define __SAL_LED_H__

/*
 * Include Files
 */
#include <common/sys_def.h>
#include <rsd/rsd_led.h>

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
 *      sal_led_portEnable_set
 * Description:
 *      Set port LED enable/disable status
 * Input:
 *      port   - port ID
 *      enable - port LED enable status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 *    None
 */
extern int32 sal_led_portEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      sal_led_portEnable_get
 * Description:
 *      Get port LED enable/disable status
 * Input:
 *      port    - port ID
 * Output:
 *      pEnable - port LED enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 sal_led_portEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      sal_led_switchEnable_set
 * Description:
 *      Enable Switch LEDs
 * Input:
 *      type    - switch LED type
 *      enable - enable status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_led_switchEnable_set(sys_led_type_t type, sys_enable_t enable);

/* Function Name:
 *      sal_led_swctrl_set
 * Description:
 *      Control switch led
 * Input:
 *      type   - switch LED type
 *      action - LED action
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_led_swctrl_set(sys_led_type_t type, sys_led_swCtrlAct_t action);

/* Function Name:
  *      sal_led_systemCtrl_set
  * Description:
  *      Control LED state
  * Input:
  *      None
  * Output:
  *      None
  * Return:
  *      SYS_ERR_OK
  *      SYS_ERR_FAILED
  *      SYS_ERR_INPUT
  * Note:
  *      None
  */
extern int32 sal_led_systemCtrl_set(sys_led_state_t state);

/* Function Name:
  *      sal_led_asicPort_set
  * Description:
  *      Set LED asic port
  * Input:
  *      lpm - logical port bitmap
  *      entity - entity
  *      act - action of LED
  * Output:
  *      None
  * Return:
  *      SYS_ERR_OK
  *      SYS_ERR_FAILED
  *      SYS_ERR_INPUT
  * Note:
  *      None
  */
extern int32 sal_led_asicPort_set(sys_logic_portmask_t lpm, sys_led_portEntity_t entity, sys_led_swCtrlAct_t act);

#endif /*__SAL_LED_H__*/

