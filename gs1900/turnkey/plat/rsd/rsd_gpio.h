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
 * $Revision: 14591 $
 * $Date: 2010-12-03 17:07:54 +0800 (Fri, 03 Dec 2010) $
 *
 * Purpose : RSD GPIO
 *
 * Feature : RSD GPIO
 *
 */

#ifndef __RSD_GPIO_H__
#define __RSD_GPIO_H__

/*
 * Include Files
 */
#include <drv/gpio/gpio.h>
#include <drv/gpio/ext_gpio.h>
#include <common/sys_def.h>

/*
 * Symbol Definition
 */

/*
 * Data Type Declaration
 */
typedef drv_gpio_direction_t sys_gpio_direction_t;
typedef drv_extGpio_devConf_t rsd_extGpio_devConf_t;


/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      rsd_gpio_init
 * Description:
 *      Initialize the gpio module.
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
extern int32 rsd_gpio_init(void);

/* Function Name:
 *      rsd_gpio_dataBit_set
 * Description:
 *      Set data to the specified GPIO
 * Input:
 *      gpio - gpio ID
 *      gpioData - gpio data
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 rsd_gpio_dataBit_set(uint32 gpio, uint32 gpioData);

/* Function Name:
 *      rsd_gpio_dataBit_get
 * Description:
 *      Get data from the specified GPIO
 * Input:
 *      gpio - gpio ID
 * Output:
 *      pGpioData - gpio data
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 rsd_gpio_dataBit_get(uint32 gpio, uint32 *pGpioData);

/* Function Name:
 *      rsd_extGpio_dataBit_set
 * Description:
 *      Set data to the specified external GPIO
 * Input:
 *      devAddr - rtl8231 address
 *      gpio - gpio ID
 *      gpioData - gpio data
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
int32 rsd_extGpio_dataBit_set(uint32 devAddr, uint32 gpio, uint32 gpioData);

/* Function Name:
 *      rsd_extGpio_dataBit_get
 * Description:
 *      Get data from the specified external GPIO
 * Input:
 *      devAddr - rtl8231 address
 *      gpio - gpio ID
 * Output:
 *      pGpioData - gpio data
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
int32 rsd_extGpio_dataBit_get(uint32 devAddr, uint32 gpio, uint32 *pGpioData);

/* Function Name:
 *      rsd_extGpio_direction_set
 * Description:
 *      Set direction to the specified external GPIO
 * Input:
 *      devAddr - rtl8231 address
 *      gpio - gpio ID
 *      data - gpio direction
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
int32 rsd_extGpio_direction_set(uint32 devAddr, uint32 gpio, sys_gpio_direction_t data);

/* Function Name:
 *      rsd_extGpio_direction_get
 * Description:
 *      Get direction to the specified external GPIO
 * Input:
 *      devAddr - rtl8231 address
 *      gpio - gpio ID
 * Output:
 *      pData - gpio direction
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
int32 rsd_extGpio_direction_get(uint32 devAddr, uint32 gpio, drv_gpio_direction_t *pData);

#endif /* __RSD_GPIO_H__ */

