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
 * $Revision: 9925 $
 * $Date: 2010-05-31 21:37:38 +0800 (Mon, 31 May 2010) $
 *
 * Purpose : Export the public APIs in lower layer module
 *
 * Feature : Export the public APIs in lower layer module
 *
 */
#ifndef __SKI_CUSTOM_H__
#define __SKI_CUSTOM_H__

/*
 * Include Files
 */
#include <ski/ski_core.h>
#include "mod_rldp.h"

/*
 * Symbol Definition
 */
typedef enum ski_custom_cmd_e
{
    SKI_CUSTOM_SET_BASE = (SKI_CORE_MOD_CUSTOM * SKI_CORE_MODCMD_TOTAL),
    SKI_CUSTOM_PORT_ENABLE_SET,
    SKI_RLDP_MAINCONF_SET,
    SKI_RLDP_UNIT_SET,
    SKI_RLDP_PORT_RECOVER,
    SKI_RLDP_STATISTIC_CLEAR,
    SKI_CUSTOM_GET_BASE = (SKI_CUSTOM_SET_BASE + SKI_CORE_MODCMD_RANGE),
    SKI_CUSTOM_PORT_ENABLE_GET,
    SKI_RLDP_MAINCONF_GET,
    SKI_RLDP_UNIT_GET,

    SKI_CUSTOM_CMD_END
} ski_custom_cmd_t;

typedef struct ski_custom_ioctl_s
{
    uint32 addr;
    uint32 gpio;
    uint32 gpioData;
    sys_logic_port_t port;
    sys_enable_t enable;
    sys_rldp_t          mainconf;
    sys_rldp_unit_t     unit;
} ski_custom_ioctl_t;

/*
 * Data Declaration
 */

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

#endif  /* __SKI_CUSTOM_H__ */

