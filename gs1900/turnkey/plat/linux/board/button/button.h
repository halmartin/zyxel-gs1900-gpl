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
 * $Revision: 14469 $
 * $Date: 2010-11-29 10:50:21 +0800 (Mon, 29 Nov 2010) $
 *
 * Purpose : Board Configuration structure definition
 *
 * Feature : Board Configuration structure definition
 *
 */

#ifndef __BUTTON_H__
#define __BUTTON_H__

/*
 * Include Files
 */
#include <board/intf/intf.h>
#include <board/intf/gpio/gpio.h>

/*
 * Symbol Definition
 */

/*
 * Data Type Declaration
 */

typedef enum sys_button_type_e
{
    BUTTON_TYPE_RESET = 0,
    BUTTON_TYPE_END,
} sys_button_type_t;

typedef struct sys_button_reset_appConf_s
{
    uint32 timer; /* second */
    uint32 action;
} sys_button_reset_appConf_t;

typedef struct sys_button_reset_conf_s
{
    sys_gpio_t   *pGpio;

    sys_enable_t pushhold_state;
    uint32       pushhold_timer;
    uint32       pushhold_action;

    uint32                     appNum;
    sys_button_reset_appConf_t *pApp;
} sys_button_reset_conf_t;

typedef struct sys_button_conf_s
{
    sys_button_type_t type;
    void              *pBtnConf;
} sys_button_conf_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      board_button_init
 * Description:
 *      Init the reset button module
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
extern int32 board_button_init(void);

/* Function Name:
 *      board_button_init
 * Description:
 *      Init the reset button module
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
extern int32 board_button_reset_init(sys_button_reset_conf_t *pBtnConf);

#endif /* __BUTTON_H__ */

