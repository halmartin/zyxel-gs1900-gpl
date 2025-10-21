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
 * Purpose : Export the public APIs in lower layer module
 *
 * Feature : Export the public APIs in lower layer module
 *
 */
#ifndef __SKI_EEE_H__
#define __SKI_EEE_H__

/*
 * Include Files
 */
#include <ski/ski_core.h>
#include <rsd/rsd_eee.h>

/*
 * Symbol Definition
 */
typedef enum ski_eee_cmd_e
{
    /* SKI EEE SET CMD */
    SKI_EEE_SET_BASE = (SKI_CORE_MOD_EEE * SKI_CORE_MODCMD_TOTAL),
    SKI_EEE_SET_PORT_ENABLE,
    SKI_EEE_SET_ENABLE_PORTMASK,

    /* SKI EEE GET CMD */
    SKI_EEE_GET_BASE = (SKI_EEE_SET_BASE + SKI_CORE_MODCMD_RANGE),
    SKI_EEE_GET_PORT_ENABLE,
    SKI_EEE_GET_ENABLE_PORTMASK,

    /* SKI EEE TOTAL CMD */
    SKI_EEE_CMD_END
} ski_eee_cmd_t;

typedef struct ski_eee_enable_s
{
    sys_logic_port_t port;
    sys_enable_t enable;
} ski_eee_enable_t;

typedef struct ski_eee_enablePortmask_s
{
    sys_enable_t enable;
    sys_logic_portmask_t portmask;
} ski_eee_enablePortmask_t;

typedef union ski_eee_ioctl_u
{
    ski_eee_enable_t         eeeEnable;
    ski_eee_enablePortmask_t eeeEnablePortmask;
} ski_eee_ioctl_t;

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
 *      ski_eee_init
 * Description:
 *      init function of ski EEE module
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
extern int32 ski_eee_init(void);

#endif  /* __SKI_EEE_H__ */

