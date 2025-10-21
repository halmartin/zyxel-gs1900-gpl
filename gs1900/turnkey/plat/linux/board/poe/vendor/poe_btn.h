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

#ifndef __POE_VENDOR_BTN_H__
#define __POE_VENDOR_BTN_H__

/*
 * Include Files
 */
#include <common/sys_type.h>

#include <board/intf/intf.h>
#include <board/intf/gpio/gpio.h>

/*
 * Symbol Definition
 */

/*
 * Data Type Declaration
 */
typedef enum sys_poe_btn_type_s
{
    SYS_POE_BTN_LED = 0,
    SYS_POE_BTN_END,
} sys_poe_btn_type_t;

typedef struct sys_poe_btn_led_s
{
    sys_gpio_t  *pGpio;
} sys_poe_btn_led_t;

typedef struct sys_poe_btn_conf_s
{
    sys_poe_btn_type_t  type;
    void                *pBtnConf;
} sys_poe_btn_conf_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      board_poe_btn_init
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
extern int32 board_poe_btn_init(const sys_poe_btn_conf_t *pPoeBtnConf);

/* Function Name:
 *      board_poe_btn_led_monitor
 * Description:
 *      Poe led button monitor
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
extern int32 board_poe_btn_led_monitor(void *pParam);

#endif /* __POE_VENDOR_BTN_H__ */

