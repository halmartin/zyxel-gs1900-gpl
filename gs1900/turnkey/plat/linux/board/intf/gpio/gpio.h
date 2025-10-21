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
 * Purpose : GPIO interface definition
 *
 * Feature : GPIO interface definition
 *
 */

#ifndef __INTF_GPIO_H__
#define __INTF_GPIO_H__

/*
 * Include Files
 */
#include <drv/gpio/generalCtrl_gpio.h>

/*
 * Symbol Definition
 */

/*
 * Data Type Declaration
 */

typedef osal_isrret_t (*gpio_isr_cb)(void *pParam);

typedef enum sys_gpio_active_e
{
    GPIO_ACTIVE_NONE = -1,
    GPIO_ACTIVE_LOW = 0,
    GPIO_ACTIVE_HIGH,
    GPIO_ACTIVE_END
} sys_gpio_active_t;

typedef enum sys_gpio_dflt_e
{
    GPIO_DFLT_LOW = 0,
    GPIO_DFLT_HIGH = 1,
    GPIO_DFLT_END
} sys_gpio_dflt_t;

typedef struct sys_gpio_s
{
    uint32                        unit;
    drv_generalCtrlGpio_devId_t   dev;
    uint32                        pin;
    drv_generalCtrlGpio_pinConf_t pinConf;
    sys_gpio_active_t             active;
} sys_gpio_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      gpio_init
 * Description:
 *      Init gpio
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
extern int32 gpio_init(sys_gpio_t *pGpio);

/* Function Name:
 *      gpio_data_get
 * Description:
 *      Get gpio data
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
extern int32 gpio_data_get(sys_gpio_t *pGpio, uint32 *pData);

/* Function Name:
 *      gpio_data_set
 * Description:
 *      Get gpio data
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
extern int32 gpio_data_set(sys_gpio_t *pGpio, uint32 data);

/* Function Name:
 *      gpio_isr_register
 * Description:
 *      Register gpio interrupt handler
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
extern int32 gpio_isr_register(sys_gpio_t *pGpio, gpio_isr_cb isrCb);

/* Function Name:
 *      gpio_isr_get
 * Description:
 *      Get gpio isr status value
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
extern int32 gpio_isr_get(sys_gpio_t *pGpio, uint32 *pData);

/* Function Name:
 *      gpio_isr_clear
 * Description:
 *      Cear gpio isr status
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
extern int32 gpio_isr_clear(sys_gpio_t *pGpio);

#endif /* __INTF_GPIO_H__ */

