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
 * $Revision: 12269 $
 * $Date: 2010-08-26 16:21:46 +0800 (Thu, 26 Aug 2010) $
 *
 * Purpose : PoE
 *
 * Feature : PoE
 *
 */

#ifndef __POE_VENDOR_LED_H__
#define __POE_VENDOR_LED_H__

/*
 * Include Files
 */
#include <common/sys_type.h>

#include <board/intf/intf.h>
#include <board/intf/gpio/gpio.h>

#include <board/led/led.h>

/*
 * Symbol Definition
 */

/*
 * Data Type Declaration
 */
typedef enum sys_poe_ledctrl_type_e
{
    SYS_POE_LED_CTRL_DISABLED = 0,
    SYS_POE_LED_CTRL_PORT,
    SYS_POE_LED_CTRL_GPIO,
    SYS_POE_LED_CTRL_END,
} sys_poe_ledctrl_type_t;

typedef struct sys_poe_ledctrl_port_s
{
    uint32 port;
    uint32 entity;
} sys_poe_ledctrl_port_t;

typedef struct sys_poe_led_ctrl_s
{
    sys_poe_ledctrl_type_t  ctrl;           /* led control mode */
    void                    *pLedCtrlConf;  /* led control conf */
} sys_poe_led_ctrl_t;

typedef enum sys_poe_led_type_e
{
    SYS_POE_LED_PORTLED_MODE = 0,
    SYS_POE_LED_END,
} sys_poe_led_type_t;

typedef struct sys_poe_led_conf_s
{
    const sys_poe_led_ctrl_t *pPortLedModeConf;
    const sys_poe_led_ctrl_t *pPortConf;
} sys_poe_led_conf_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      board_poe_led_init
 * Description:
 *      Initialize poe led entity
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
extern int32 board_poe_led_init(const sys_poe_led_conf_t *pPoeLedConf);

/* Function Name:
 *      board_poe_Led_get
 * Description:
 *      Get the poe power led status
 * Input:
 *      None
 * Output:
 *      pEnable  - Enable/Disable the poe led
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 board_poe_led_get(sys_poe_led_type_t type, sys_enable_t *pEnable);

/* Function Name:
 *      board_poe_pwrLed_set
 * Description:
 *      Set the poe power led
 * Input:
 *      enable  - Enable/Disable the poe led
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 board_poe_led_set(sys_poe_led_type_t type, sys_enable_t enable);

/* Function Name:
 *      board_poe_portLed_set
 * Description:
 *      Set the poe port led
 * Input:
 *      port    - Logic port number
 *      enable  - Enable/Disable the poe led
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 board_poe_portLed_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      board_poe_portLedCtrl_set
 * Description:
 *      Set the poe port led sw control
 * Input:
 *      enable  - Enable/Disable the poe led sw control
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 board_poe_portLedCtrl_set(sys_enable_t enable);

/* Function Name:
 *      board_poe_portLedEnable_set
 * Description:
 *      Set the poe port led sw control state
 * Input:
 *      enable  - Enable/Disable the poe led sw control state
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 board_poe_portLedEnable_set(sys_enable_t enable);

#endif /* __POE_VENDOR_LED_H__ */

