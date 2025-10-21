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
 * $Revision: 12209 $
 * $Date: 2010-08-23 18:56:40 +0800 (Mon, 23 Aug 2010) $
 *
 * Purpose : Export the public APIs in lower layer module
 *
 * Feature : Export the public APIs in lower layer module
 *
 */
#ifndef __SKI_TRAP_H__
#define __SKI_TRAP_H__

/*
 * Include Files
 */
#include <ski/ski_core.h>
#include <rsd/rsd_trap.h>

/*
 * Symbol Definition
 */
typedef enum ski_trap_cmd_e
{
    /* SKI FORWARD SET CMD */
    SKI_TRAP_SET_BASE = (SKI_CORE_MOD_TRAP * SKI_CORE_MODCMD_TOTAL),
    SKI_TRAP_SET_RMA_ACTION,
    SKI_TRAP_RELEASE_RMA_ACTION,
    SKI_TRAP_SET_PORTRMA_ACTION,
    SKI_TRAP_RELEASE_PORTRMA_ACTION,

    /* SKI FORWARD GET CMD */
    SKI_TRAP_GET_BASE = (SKI_TRAP_SET_BASE + SKI_CORE_MODCMD_RANGE),

    /* SKI FORWARD TOTAL CMD */
    SKI_TRAP_CMD_END
} ski_trap_cmd_t;

typedef struct ski_trap_ioctl_u
{
    sys_logic_port_t        port;
    sys_mac_t               mac;
    sys_trap_rma_action_t   action;
    sys_trap_mgmtType_t     frameType;
    sys_callerType_t        callerType;
} ski_trap_ioctl_t;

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
 *      ski_trap_init
 * Description:
 *      init function of ski trap module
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
extern int32 ski_trap_init(void);

#endif  /* __SKI_TRAP_H__ */

