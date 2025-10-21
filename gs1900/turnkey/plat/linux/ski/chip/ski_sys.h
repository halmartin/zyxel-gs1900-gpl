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
#ifndef __SKI_SYS_H__
#define __SKI_SYS_H__

/*
 * Include Files
 */
//#include <rtk/switch.h>

#include <ski/ski_core.h>
#include <rsd/rsd_sys.h>


/*
 * Symbol Definition
 */
typedef enum ski_sys_cmd_e
{
    /* SKI SYSTEM SET CMD */
    SKI_SYS_SET_BASE = (SKI_CORE_MOD_SYS * SKI_CORE_MODCMD_TOTAL),
    SKI_SYS_SET_IP_ADDR,
    SKI_SYS_SET_IPV6_ADDR,
    SKI_SYS_SET_SYSINFO,
    SKI_SYS_SET_STATUS,

    /* SKI SYSTEM GET CMD */
    SKI_SYS_GET_BASE = (SKI_SYS_SET_BASE + SKI_CORE_MODCMD_RANGE),
    SKI_SYS_GET_MAC_ADDR,
    SKI_SYS_GET_PORT_MAC_ADDR,
    SKI_SYS_GET_IP_ADDR,
    SKI_SYS_GET_JIFFIES,
    SKI_SYS_GET_HZ,
    SKI_SYS_GET_RESET_STATUS,
    SKI_SYS_GET_STATUS,

    /* SKI SYSTEM TOTAL CMD */
    SKI_SYS_CMD_END
} ski_sys_cmd_t;

typedef struct ski_sys_devInfo_s
{
    uint32               dev;
    sys_switch_devInfo_t devInfo;
} ski_sys_devInfo_t;

typedef struct ski_sys_macAddr_s
{
    uint32    dev;
    sys_mac_t mac;
} ski_sys_macAddr_t;
typedef struct ski_port_macAddr_s
{
    sys_logic_port_t    lport;
    sys_mac_t mac;
} ski_port_macAddr_t;

typedef struct ski_sys_ipAddr_s
{
    char            devName[16];
    sys_ipv4_addr_t ip;
    sys_ipv4_addr_t netmask;
} ski_sys_ipAddr_t;

typedef struct ski_sys_boardPortConf_s
{
    sys_logic_port_t port;
    sys_port_conf_t portConf;
} ski_sys_boardPortConf_t;

typedef union ski_sys_ioctl_u
{
    ski_sys_devInfo_t devInfo;
    sys_boardModel_t  boardModel;
    ski_sys_boardPortConf_t   boardPortconf;
    ski_sys_macAddr_t macAddr;
    ski_sys_ipAddr_t  ipAddr;
    uint32            jiffies;
    int32             hz;
    uint32            resetStatus;
#ifdef CONFIG_SYS_IPV6
    sys_ipv6_addr_t   ipv6Addr;
#endif
    sys_sysinfo_t sysinfo;
    ski_port_macAddr_t  portMac;
    sys_status_t      status;
} ski_sys_ioctl_t;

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
 *      ski_sys_init
 * Description:
 *      init function of ski system module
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
extern int32 ski_sys_init(void);

#endif  /* __SKI_SYS_H__ */

