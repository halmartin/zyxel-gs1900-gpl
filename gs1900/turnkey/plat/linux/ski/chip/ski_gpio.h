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
 * $Revision: 10450 $
 * $Date: 2010-06-25 16:08:23 +0800 (Fri, 25 Jun 2010) $
 *
 * Purpose : Export the public APIs in lower layer module
 *
 * Feature : Export the public APIs in lower layer module
 *
 */
#ifndef __SKI_GPIO_H__
#define __SKI_GPIO_H__

/*
 * Include Files
 */
#include <ski/ski_core.h>
#include <rsd/rsd_gpio.h>

/*
 * Symbol Definition
 */
typedef enum ski_gpio_cmd_e
{
    /* SKI GPIO SET CMD */
    SKI_GPIO_SET_BASE = (SKI_CORE_MOD_GPIO * SKI_CORE_MODCMD_TOTAL),
    SKI_GPIO_SET_DATA_BIT,
    SKI_EXT_GPIO_SET_DATA_BIT,
    SKI_EXT_GPIO_SET_DIRECTION,

    /* SKI GPIO GET CMD */
    SKI_GPIO_GET_BASE = (SKI_GPIO_SET_BASE + SKI_CORE_MODCMD_RANGE),
    SKI_GPIO_GET_DATA_BIT,
    SKI_EXT_GPIO_GET_DATA_BIT,
    SKI_EXT_GPIO_GET_DIRECTION,

    /* SKI GPIO TOTAL CMD */
    SKI_GPIO_CMD_END
} ski_gpio_cmd_t;

typedef union ski_gpio_ioctl_u
{
    uint32 addr;
    uint32 gpio;
    uint32 data;
} ski_gpio_ioctl_t;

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
 *      ski_gpio_init
 * Description:
 *      init function of ski GPIO module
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
extern int32 ski_gpio_init(void);

#endif  /* __SKI_GPIO_H__ */

