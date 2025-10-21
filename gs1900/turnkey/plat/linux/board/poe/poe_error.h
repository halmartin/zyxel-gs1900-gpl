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
 * Purpose : PoE Error
 *
 * Feature : PoE Error
 *
 */

#ifndef __POE_ERROR_H__
#define __POE_ERROR_H__

/*
 * Include Files
 */
#include <common/sys_def.h>

/*
 * Symbol Definition
 */

/*
 * Data Type Declaration
 */
typedef enum poe_port_status_code_e
{
    SYS_POE_PORT_DISABLED = 0,
    SYS_POE_PORT_SEARCHING,
    SYS_POE_PORT_POWER_REQUESTING,
    SYS_POE_PORT_POWER_DELIVERING,
    SYS_POE_PORT_FAULT,
    SYS_POE_PORT_FAULT_MPS_ABSENT,
    SYS_POE_PORT_FAULT_POWER_DENIED,
    SYS_POE_PORT_FAULT_POWERUP_FAILURE,
    SYS_POE_PORT_FAULT_SHORT,
    SYS_POE_PORT_FAULT_OVERLOAD,
    SYS_POE_PORT_FAULT_OVLO,
    SYS_POE_PORT_FAULT_UVLO,
    SYS_POE_PORT_FAULT_TEMPERATURE_HIGH,
    SYS_POE_PORT_STATUS_CODE_END,
} poe_port_status_code_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

#endif /* __SYS_POE_ERROR_H__ */
