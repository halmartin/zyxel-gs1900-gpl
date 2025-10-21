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

#ifndef __POE_VENDOR_RESET_H__
#define __POE_VENDOR_RESET_H__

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
typedef struct sys_poe_reset_conf_s
{
    sys_gpio_t  *pGpio;
    uint32      period_time;
    uint32      restart_time;
} sys_poe_reset_conf_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      board_poe_init
 * Description:
 *      Initialize poe board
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
extern int32 board_poe_reset_init(const sys_poe_reset_conf_t *pPoeResetConf);

/* Function Name:
 *      board_poe_reset_set
 * Description:
 *      Set the poe reset pin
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
extern int32 board_poe_reset_set(void);

#endif /* __POE_VENDOR_RESET_H__ */

