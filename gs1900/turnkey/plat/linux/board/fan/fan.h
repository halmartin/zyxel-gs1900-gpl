/*
 * Copyright (C) 2019 Realtek Semiconductor Corp.
 * All Rights Reserved.
 *
 * This program is the proprietary software of Realtek Semiconductor
 * Corporation and/or its licensors, and only be used, duplicated,
 * modified or distributed under the authorized license from Realtek.
 *
 * ANY USE OF THE SOFTWARE OTHER THAN AS AUTHORIZED UNDER
 * THIS LICENSE OR COPYRIGHT LAW IS PROHIBITED.
 *
 * $Date: 2019-11-05 14:20:49 +0800 (Tue, 05 Nov 2019) $
 *
 * Purpose : Board configuration fan definition
 *
 * Feature : Board configuration fan definition
 *
 */

#ifndef __FAN_H__
#define __FAN_H__

/*
 * Include Files
 */

/*
 * Symbol Definition
 */

/*
 * Data Type Declaration
 */
typedef struct sys_fan_conf_s
{
    sys_gpio_t   *pGpio;
} sys_fan_conf_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      board_fan_speed_get
 * Description:
 *      Get the fan speed
 * Input:
 *      rpm
 *      deltaTime
 * Output:
 *      rpm
 *      deltaTime
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
int32 board_fan_speed_get(uint32 *rpm, uint32 *deltaTime);

/* Function Name:
 *      board_fan_init
 * Description:
 *      Init the fan board module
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
int32 board_fan_init(void);

#endif /* __BOARD_FAN_H__ */

