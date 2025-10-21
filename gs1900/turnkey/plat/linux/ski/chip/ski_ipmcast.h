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
#ifndef __SKI_IPMCAST_H__
#define __SKI_IPMCAST_H__

/*
 * Include Files
 */
#include <ski/ski_core.h>
#include <rsd/rsd_ipmcast.h>

/*
 * Symbol Definition
 */
typedef enum ski_ipMcast_cmd_e
{
    /* SKI IP Multicast SET CMD */
    SKI_IPMCAST_SET_BASE = (SKI_CORE_MOD_IPMCAST * SKI_CORE_MODCMD_TOTAL),

    /* SKI IP Multicast GET CMD */
    SKI_IPMCAST_GET_BASE = (SKI_IPMCAST_SET_BASE + SKI_CORE_MODCMD_RANGE),
    SKI_L2MCAST_FIRST_ENTRY_GET,
    SKI_L2MCAST_NEXT_ENTRY_GET,
    SKI_IPMCAST_FIRST_ENTRY_GET,
    SKI_IPMCAST_NEXT_ENTRY_GET,

    /* SKI IP Multicast TOTAL CMD */
    SKI_IPMCAST_CMD_END
} ski_ipMcast_cmd_t;


typedef union ski_ipMcast_ioctl_u
{
    sys_ipMcastEntry_t entry;
    sys_l2McastEntry_t l2entry;
} ski_ipMcast_ioctl_t;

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
 *      ski_ipMcast_init
 * Description:
 *      init function of ski IP Multicast module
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
extern int32 ski_ipMcast_init(void);

#endif  /* __SKI_IPMCAST_H__ */

