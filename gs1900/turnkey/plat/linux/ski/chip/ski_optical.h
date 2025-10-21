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
#ifndef __SKI_OPTICAL_H__
#define __SKI_OPTICAL_H__

/*
 * Include Files
 */
#include <ski/ski_core.h>
#include <rsd/rsd_optical.h>


#define MAX_WORD_NO_LONG_INFO 4

/*
 * Symbol Definition
 */
typedef enum ski_optical_cmd_e
{
    /* SKI SMI SET CMD */
    SKI_OPTICAL_SET_BASE = (SKI_CORE_MOD_OPTICAL * SKI_CORE_MODCMD_TOTAL),
    SKI_OPTICAL_INIT,

    /* SKI SMI GET CMD */
    SKI_OPTICAL_GET_BASE = (SKI_OPTICAL_SET_BASE + SKI_CORE_MODCMD_RANGE),

    SKI_OPTICAL_DATA_GET,

    /* SKI SMI TOTAL CMD */
    SKI_OPTICAL_CMD_END
} ski_optical_cmd_t;

typedef union ski_optical_ioctl_u
{
    struct
    {
        sys_logic_port_t    port;
        sys_optical_cmd_t   cmd;
        sys_optical_data_t  data;
    } optical;
} ski_optical_ioctl_t;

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
 *      ski_optical_init
 * Description:
 *      init function of ski OPTICAL module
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
extern int32 ski_optical_init(void);

#endif  /* __SKI_OPTICAL_H__ */

