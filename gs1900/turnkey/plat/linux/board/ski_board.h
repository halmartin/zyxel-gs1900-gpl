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
 * $Revision: 9475 $
 * $Date: 2010-05-07 15:10:16 +0800 (Fri, 07 May 2010) $
 *
 * Purpose : Export the public APIs in lower layer module
 *
 * Feature : Export the public APIs in lower layer module
 *
 */
#ifndef __SKI_BOARD_H__
#define __SKI_BOARD_H__

/*
 * Include Files
 */
//#include <rtk/switch.h>

#include <ski/ski_core.h>
#include <rsd/rsd_sys.h>


/*
 * Symbol Definition
 */
typedef enum ski_board_cmd_e
{
    /* SKI BOARD SET CMD */
    SKI_BOARD_SET_BASE = (SKI_CORE_MOD_BOARD * SKI_CORE_MODCMD_TOTAL),

    /* SKI BOARD GET CMD */
    SKI_BOARD_GET_BASE = (SKI_BOARD_SET_BASE + SKI_CORE_MODCMD_RANGE),
    SKI_BOARD_GET_DEVICE_INFO,
    SKI_BOARD_GET_BOARD_MODEL,
    SKI_BOARD_GET_BOARD_PORTCONF,
    SKI_BOARD_GET_FAN_SPEED,

    /* SKI BOARD TOTAL CMD */
    SKI_BOARD_CMD_END
} ski_board_cmd_t;

typedef struct ski_sys_devInfo_s
{
    uint32               dev;
    sys_switch_devInfo_t devInfo;
} ski_sys_devInfo_t;

typedef struct ski_sys_boardPortConf_s
{
    sys_logic_port_t port;
    sys_port_conf_t portConf;
} ski_sys_boardPortConf_t;

typedef struct ski_sys_fanInfo_s
{
    uint32  round;
    uint32  readTime; /* microsecond */
} ski_sys_fanInfo_s;

typedef union ski_board_ioctl_u
{
    ski_sys_devInfo_t devInfo;
    sys_boardModel_t  boardModel;
    ski_sys_boardPortConf_t   boardPortconf;
    ski_sys_fanInfo_s fanInfo;
} ski_board_ioctl_t;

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
 *      ski_board_init
 * Description:
 *      init function of ski board module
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
extern int32 ski_board_init(void);

#endif  /* __SKI_BOARD_H__ */

