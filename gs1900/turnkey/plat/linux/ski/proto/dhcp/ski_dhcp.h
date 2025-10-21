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
 * $Revision: 13912 $
 * $Date: 2010-11-05 17:52:17 +0800 (Fri, 05 Nov 2010) $
 *
 * Purpose : Export the public APIs in lower layer module
 *
 * Feature : Export the public APIs in lower layer module
 *
 */
#ifndef __SKI_DHCP_H__
#define __SKI_DHCP_H__

/*
 * Include Files
 */
#include <ski/ski_core.h>
#include <dhcp/proto_dhcp.h>


/*
 * Symbol Definition
 */
typedef enum ski_dhcp_cmd_e
{
    /* SKI DHCP SET CMD */
    SKI_DHCP_SET_BASE = (SKI_CORE_MOD_DHCP * SKI_CORE_MODCMD_TOTAL),


    SKI_DHCP_OPTION82_PORT_ENABLE_SET,
    SKI_DHCP_OPTION82_PORT_ACTION_SET,
    SKI_DHCP_OPTION82_PORT_FORMAT_SET,
    SKI_DHCP_OPTION82_PORT_REMOTEID_SET,
    SKI_DHCP_OPTION82_PORT_CIRCUITID_SET,
    SKI_DHCP_SNOOPING_MIB_CLEAR,
    SKI_DHCP_SNOOPING_RL_SET,

    /* SKI DHCP GET CMD */
    SKI_DHCP_GET_BASE = (SKI_DHCP_SET_BASE + SKI_CORE_MODCMD_RANGE),


    SKI_DHCP_OPTION82_PORT_ENABLE_GET,
    SKI_DHCP_OPTION82_PORT_ACTION_GET,
    SKI_DHCP_OPTION82_PORT_FORMAT_GET,
    SKI_DHCP_OPTION82_PORT_REMOTEID_GET,
    SKI_DHCP_SNOOPING_MIB_GET,

    /* SKI DHCP TOTAL CMD */
    SKI_DHCP_CMD_END
} ski_dhcp_cmd_t;

typedef struct ski_dhcp_ioctl_s
{
    uint32 rate;
    sys_vid_t vid;
    sys_enable_t enable;
    sys_logic_port_t port;
    sys_enable_t type;
    sys_dhcp_mib_t  counter;
    sys_dhcp_option82_act_t action;
    sys_dhcp_option82_format_t format;
    sys_dhcp_option82_id_t id;
    sys_dhcp_option82_circuit_id_t cid;
} ski_dhcp_ioctl_t;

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
 *      ski_dhcp_init
 * Description:
 *      init function of ski dhcp module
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
extern int32 ski_dhcp_init(void);

#endif

