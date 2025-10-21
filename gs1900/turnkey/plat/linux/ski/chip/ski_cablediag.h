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
 * $Revision: 9340 $
 * $Date: 2010-05-03 20:04:17 +0800 (Mon, 03 May 2010) $
 *
 * Purpose : Export the public APIs in lower layer module
 *
 * Feature : Export the public APIs in lower layer module
 *
 */
#ifndef __SKI_CABLEDIAG_H__
#define __SKI_CABLEDIAG_H__

/*
 * Include Files
 */
#include <ski/ski_core.h>
#include <rsd/rsd_cablediag.h>

/*
 * Symbol Definition
 */
typedef enum ski_cablediag_cmd_e
{
    /* SKI CABLE DIAG SET CMD */
    SKI_CABLEDIAG_SET_BASE = (SKI_CORE_MOD_CABLE_DIAG * SKI_CORE_MODCMD_TOTAL),
    SKI_CABLEDIAG_COPPER_SET,

    /* SKI CABLE DIAG GET CMD */
    SKI_CABLEDIAG_GET_BASE = (SKI_CABLEDIAG_SET_BASE + SKI_CORE_MODCMD_RANGE),
    SKI_CABLEDIAG_COPPER_GET,
    /* SKI CABLE DIAG TOTAL CMD */
    SKI_CABLEDIAG_CMD_END
} ski_cablediag_cmd_t;

typedef struct ski_cablediag_copper_s
{
    sys_rtctResult_t    rtctResult;
    sys_logic_port_t    port;
} ski_cablediag_copper_t;


typedef union ski_cabledaig_ioctl_u
{
    ski_cablediag_copper_t  copperDiag;
} ski_cablediag_ioctl_t;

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
 *      ski_cablediag_init
 * Description:
 *      init function of ski cable diag module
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
extern int32 ski_cablediag_init(void);

#endif  /* __SKI_CABLEDIAG_H__ */

