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

#ifndef __RESET_H__
#define __RESET_H__

/*
 * Include Files
 */
#include <board/intf/intf.h>
#include <board/intf/gpio/gpio.h>
#include <board/intf/reg/reg.h>

/*
 * Symbol Definition
 */

/*
 * Data Type Declaration
 */

typedef enum sys_reset_type_e
{
    RESET_TYPE_DEFAULT = 0,
    RESET_TYPE_REG,
    RESET_TYPE_GPIO,
    RESET_TYPE_END,
} sys_reset_type_t;

typedef union sys_reset_ctrlConf_u
{
    sys_gpio_t *pGpio;
    sys_reg_t reg;
} sys_reset_ctrlConf_t;

typedef struct sys_reset_conf_s
{
    sys_reset_type_t type;
    void             *pConf;
} sys_reset_conf_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      board_reset_init
 * Description:
 *      Init the reset module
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
extern int32 board_reset_init(void);

#endif /* __RESET_H__ */

