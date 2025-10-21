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
#ifndef __SKI_SWITCH_H__
#define __SKI_SWITCH_H__

/*
 * Include Files
 */
#include <ski/ski_core.h>
#include <rsd/rsd_switch.h>

/*
 * Symbol Definition
 */
typedef enum ski_switch_cmd_e
{
    /* SKI FORWARD SET CMD */
    SKI_SWITCH_SET_BASE = (SKI_CORE_MOD_SWITCH * SKI_CORE_MODCMD_TOTAL),
    SKI_SWITCH_SET_MAX_FRAME_SIZE,
    SKI_SWITCH_SET_PORT_MAX_FRAME_SIZE,

    /* SKI FORWARD GET CMD */
    SKI_SWITCH_GET_BASE = (SKI_SWITCH_SET_BASE + SKI_CORE_MODCMD_RANGE),
    SKI_SWITCH_GET_MAX_FRAME_SIZE,
    SKI_SWITCH_GET_PORT_MAX_FRAME_SIZE,

    /* SKI FORWARD TOTAL CMD */
    SKI_SWITCH_CMD_END
} ski_switch_cmd_t;

typedef struct ski_switch_portMaxFrameSize_s
{
    sys_logic_port_t port;
    uint32           maxFrameSize;
} ski_switch_portMaxFrameSize_t;

typedef union ski_switch_ioctl_u
{
    sys_switch_maxPktLen_t        maxFrameSize;
    ski_switch_portMaxFrameSize_t portMaxFrameSize;
} ski_switch_ioctl_t;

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
 *      ski_switch_init
 * Description:
 *      init function of ski forward module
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
extern int32 ski_switch_init(void);

#endif  /* __SKI_SWITCH_H__ */

