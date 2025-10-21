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
 * $Revision: 15059 $
 * $Date: 2010-12-28 18:34:19 +0800 (Tue, 28 Dec 2010) $
 *
 * Purpose : Board Watchdog Module
 *
 * Feature : Board Watchdog definition
 *
 */

#ifndef __WATCHDOG_H__
#define __WATCHDOG_H__

/*
 * Include Files
 */
#include <drv/watchdog/watchdog.h>

/*
 * Symbol Definition
 */
typedef enum sys_watchdog_type_e
{
    WATCHDOG_TYPE_SWITCH = 0,
    WATCHDOG_TYPE_GPIO,
    WATCHDOG_TYPE_END
} sys_watchdog_type_t;

typedef enum sys_watchdog_chip_type_e
{
    WATCHDOG_CHIP_TYPE_COMMON = 0,
    WATCHDOG_CHIP_TYPE_END
} sys_watchdog_chip_type_t;

typedef struct sys_watchdog_goio_conf_s
{
    sys_gpio_t *pState;
    sys_gpio_t *pFeed;
    uint32     feedTime; /* seconds */
} sys_watchdog_goio_conf_t;

typedef struct sys_watchdog_conf_s
{
    sys_watchdog_type_t type;
    sys_watchdog_chip_type_t chip_type;
    void                *pConf;
} sys_watchdog_conf_t;

/*
 * Data Type Declaration
 */

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      board_watchdog_init
 * Description:
 *      Init the watchdog module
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
extern int32 board_watchdog_init(void);

#endif /* __WATCHDOG_H__ */

