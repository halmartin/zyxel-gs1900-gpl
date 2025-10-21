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
 * $Revision: 10455 $
 * $Date: 2010-06-25 18:27:53 +0800 (Fri, 25 Jun 2010) $
 *
 * Purpose : Export the public APIs in lower layer module
 *
 * Feature : Export the public APIs in lower layer module
 *
 */
#ifndef __SKI_FIBER_H__
#define __SKI_FIBER_H__

/*
 * Include Files
 */
#include <ski/ski_core.h>
#include <rsd/rsd_fiber.h>

#include <board/fiber/fiber.h>

/*
 * Symbol Definition
 */
typedef enum ski_fiber_cmd_e
{
    /* SKI FIBER SET CMD */
    SKI_FIBER_SET_BASE = (SKI_CORE_MOD_FIBER * SKI_CORE_MODCMD_TOTAL),
    SKI_FIBER_INIT,
    SKI_FIBER_AUTOCONFIG_SET,

    /* SKI FIBER GET CMD */
    SKI_FIBER_GET_BASE = (SKI_FIBER_SET_BASE + SKI_CORE_MODCMD_RANGE),

    SKI_FIBER_OESTATUS_GET,
    SKI_FIBER_LOSTATUS_GET,
    SKI_FIBER_DETECTSTATUS_GET,

    /* SKI SMI TOTAL CMD */
    SKI_FIBER_CMD_END
} ski_fiber_cmd_t;

typedef  struct ski_fiber_ioctl_s
{
    sys_logic_port_t        port;
    sys_fiber_detect_status_t                  data;
} ski_fiber_ioctl_t;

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
 *      ski_fiber_init
 * Description:
 *      init function of ski SFP module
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
extern int32 ski_fiber_init(void);

#endif  /* __SKI_FIBER_H__ */

