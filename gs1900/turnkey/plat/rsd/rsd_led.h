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
 * $Revision: 12016 $
 * $Date: 2010-08-16 10:33:10 +0800 (Mon, 16 Aug 2010) $
 *
 * Purpose : RSD LED
 *
 * Feature : RSD LED
 *
 */

#ifndef __RSD_LED_H__
#define __RSD_LED_H__

/*
 * Include Files
 */
#include <common/sys_def.h>
#include <board/led/led.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */
typedef enum sys_led_state_e
{
    SYS_LED_STATE_ALLPORT_ON = 0,
    SYS_LED_STATE_ALLPORT_OFF,
    SYS_LED_STATE_ALLPORT_NORMAL,
    SYS_LED_STATE_END
} sys_led_state_t;


/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      rsd_led_portEnable_set
 * Description:
 *      Set port led enable
 * Input:
 *      port   - port ID
 *      enable - enable status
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
extern int32 rsd_led_portEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      rsd_led_portEnable_get
 * Description:
 *      Get port enable
 * Input:
 *      port    - port ID
 * Output:
 *      pEnable - pointer to the port led enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_led_portEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      rsd_led_switchEnable_set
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
extern int32 rsd_led_switchEnable_set(sys_led_type_t type, sys_enable_t enable);

/* Function Name:
 *      rsd_led_swctrl_set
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
extern int32 rsd_led_swctrl_set(sys_led_type_t type, sys_led_swCtrlAct_t action);

/* Function Name:
  *      rsd_led_systemCtrl_set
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
extern int32 rsd_led_systemCtrl_set(sys_led_state_t state);

/* Function Name:
  *      rsd_led_asicPort_set
  * Description:
  *      Set LED asic port
  * Input:
  *      lp - logical port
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
extern int32 rsd_led_asicPort_set(sys_logic_portmask_t lp, sys_led_portEntity_t entity, sys_led_swCtrlAct_t act);

#endif /* __RSD_LED_H__ */

