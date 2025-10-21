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
 * $Revision: 14385 $
 * $Date: 2010-11-23 14:12:49 +0800 (Tue, 23 Nov 2010) $
 *
 * Purpose : Board configuration vendor definition
 *
 * Feature : Board configuration vendor definition
 *
 */

#ifndef __BOARD_GPIO_H__
#define __BOARD_GPIO_H__

/*
 * Include Files
 */
#include <board/intf/gpio/gpio.h>

/*
 * Symbol Definition
 */

typedef enum sys_boardGpio_id_e
{
    SYS_GPIO_INTERNAL_0 = 0,
    SYS_GPIO_INTERNAL_1,
    SYS_GPIO_INTERNAL_2,
    SYS_GPIO_INTERNAL_3,
    SYS_GPIO_INTERNAL_8,
    SYS_GPIO_INTERNAL_9,
    SYS_GPIO_INTERNAL_12,
    SYS_GPIO_INTERNAL_13,
    SYS_GPIO_INTERNAL_14,
    SYS_GPIO_INTERNAL_15,
    SYS_GPIO_INTERNAL_16,
    SYS_GPIO_INTERNAL_17,
    SYS_GPIO_INTERNAL_18,
    SYS_GPIO_INTERNAL_19,
    SYS_GPIO_INTERNAL_20,
    SYS_GPIO_INTERNAL_21,
    SYS_GPIO_INTERNAL_22,
    SYS_GPIO_INTERNAL_23,
    SYS_GPIO_EXTERNAL_0,
    SYS_GPIO_EXTERNAL_1,
    SYS_GPIO_EXTERNAL_2,
    SYS_GPIO_EXTERNAL_3,
    SYS_GPIO_EXTERNAL_4,
    SYS_GPIO_EXTERNAL_5,
    SYS_GPIO_EXTERNAL_6,
    SYS_GPIO_EXTERNAL_7,
    SYS_GPIO_EXTERNAL_8,
    SYS_GPIO_EXTERNAL_13,
    SYS_GPIO_EXTERNAL_14,
    SYS_GPIO_EXTERNAL_15,
    SYS_GPIO_EXTERNAL_16,
    SYS_GPIO_EXTERNAL_17,
    SYS_GPIO_EXTERNAL_18,
    SYS_GPIO_EXTERNAL_21,
    SYS_GPIO_EXTERNAL_22,
    SYS_GPIO_EXTERNAL_23,
    SYS_GPIO_EXTERNAL_24,
    SYS_GPIO_EXTERNAL_25,
    SYS_GPIO_EXTERNAL_26,
    SYS_GPIO_EXTERNAL_27,
    SYS_GPIO_EXTERNAL_28,
    SYS_GPIO_EXTERNAL_29,
    SYS_GPIO_EXTERNAL_30,
    SYS_GPIO_EXTERNAL_31,
    SYS_GPIO_EXTERNAL_32,
    SYS_GPIO_EXTERNAL_33,
    SYS_GPIO_EXTERNAL_34,
    SYS_GPIO_END
} sys_boardGpio_id_t;

typedef struct sys_board_gpio_s
{
    sys_boardGpio_id_t id;
    sys_gpio_t         gpio;
    uint32             skipInit; /* Some GPIO need to initial after getting board model */
} sys_board_gpio_t;

extern sys_board_gpio_t boardGpio[];

/*
 * Macro Definition
 */
#define BOARD_GPIO(id) (&boardGpio[id].gpio)
#define BOARD_GPIO_INIT(id)                                    \
do {                                                           \
    drv_generalCtrlGPIO_pin_init(boardGpio[id].gpio.unit,      \
                                 boardGpio[id].gpio.dev,       \
                                 boardGpio[id].gpio.pin,       \
                                 &boardGpio[id].gpio.pinConf); \
} while(0)

#define IS_GPIO_INTERNAL(dev) (GEN_GPIO_DEV_ID0_INTERNAL == dev)

/*
 * Function Declaration
 */

/* Function Name:
 *      board_gpio_init
 * Description:
 *      Init board GPIOs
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
extern int32 board_gpio_init(void);

/* Function Name:
 *      board_gpio_model_init
 * Description:
 *      Init board model specific GPIO configurations
 * Input:
 *      modelId - board model id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 board_gpio_model_init(uint32 modelId);

/* Function Name:
 *      board_gpio_dump
 * Description:
 *      Dump board GPIO configurations and status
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
extern int32 board_gpio_dump(void *s);

#endif /* __BOARD_GPIO_H__ */

