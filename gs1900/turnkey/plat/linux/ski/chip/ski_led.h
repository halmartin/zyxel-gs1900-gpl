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
 * Purpose : Export the public APIs in lower layer module
 *
 * Feature : Export the public APIs in lower layer module
 *
 */
#ifndef __SKI_LED_H__
#define __SKI_LED_H__

/*
 * Include Files
 */
#include <ski/ski_core.h>
#include <rsd/rsd_led.h>

/*
 * Symbol Definition
 */
typedef enum ski_led_cmd_e
{
    /* SKI LED SET CMD */
    SKI_LED_SET_BASE = (SKI_CORE_MOD_LED * SKI_CORE_MODCMD_TOTAL),
    SKI_LED_SET_PORT_ENABLE,
    SKI_LED_SET_SWITCH_ENABLE,
    SKI_LED_SET_SWCTRL,
    SKI_LED_SET_SYSTEM_CTRL,
    SKI_LED_SET_SWCTRL_PORT,

    /* SKI LED GET CMD */
    SKI_LED_GET_BASE = (SKI_LED_SET_BASE + SKI_CORE_MODCMD_RANGE),
    SKI_LED_GET_PORT_ENABLE,

    /* SKI LED TOTAL CMD */
    SKI_LED_CMD_END
} ski_led_cmd_t;

typedef struct ski_led_portEnable_s
{
    sys_logic_port_t port;
    sys_enable_t enable;
} ski_led_portEnable_t;

typedef struct ski_led_SwitchEnable_s
{
    sys_led_type_t type;
    sys_enable_t enable;
} ski_led_switchEnable_t;

typedef struct ski_led_swctrl_s
{
    sys_led_type_t type;
    sys_led_swCtrlAct_t action;
} ski_led_swctrl_t;

typedef struct ski_led_systemCtrl_s
{
    sys_led_state_t state;
} ski_led_systemCtrl_t;

typedef struct ski_led_asicPort_set_s
{
    sys_logic_portmask_t lpm;
    sys_led_portEntity_t entity;
    sys_led_swCtrlAct_t act;
} ski_led_asicPort_set_s;

typedef union ski_led_ioctl_u
{
    ski_led_portEnable_t    portEnable;
    ski_led_switchEnable_t  switchEnable;
    ski_led_swctrl_t        swctrl;
    ski_led_systemCtrl_t    systemCtrl;
    ski_led_asicPort_set_s  asicPortCtrl;
} ski_led_ioctl_t;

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
 *      ski_led_init
 * Description:
 *      init function of ski led module
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      RT_ERR_OK
 *      RT_ERR_FAILED
 * Note:
 *      None
 */
extern int32 ski_led_init(void);

#endif  /* __SKI_LED_H__ */

