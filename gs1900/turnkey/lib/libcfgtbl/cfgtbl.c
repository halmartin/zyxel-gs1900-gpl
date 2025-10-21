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
 * $Revision: 13829 $
 * $Date: 2010-11-03 11:10:51 +0800 (Wed, 03 Nov 2010) $
 *
 * Purpose : Configuration mechanism core functions
 *
 * Feature : Configuration Architecture
 *           1) Initial shared memory for configurations from flash
 *           2) Open / Close shared memory and semaphore lock
 *           3) Configuration translate and copy operations
 */

/*
 * Include Files
 */
#include <libcfg/cfg.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */
const cfg_tbl_t cfgTbl[] =
{
/*  [CFG ID]             [CFG SIZE] */
    {CFG_ID_DEVINFO,     sizeof(cfg_devInfo_t)},
    {CFG_ID_BOARD_MODEL, sizeof(cfg_boardModel_t)},
    {CFG_ID_SYSTEM,      sizeof(cfg_sys_t)},
    {CFG_ID_PORT,        sizeof(cfg_port_t)},
    {CFG_ID_SWITCH,      sizeof(cfg_switch_t)},
#ifdef CONFIG_SYS_PROTO_DOT1X
    {CFG_ID_DOT1X,       sizeof(cfg_dot1x_t)},
#endif /* CONFIG_SYS_PROTO_DOT1X */
    {CFG_ID_VLAN,        sizeof(cfg_vlan_t)},
    {CFG_ID_MIRROR,      sizeof(cfg_mirror_t)},
    {CFG_ID_L2,          sizeof(cfg_l2_t)},
    {CFG_ID_TRUNK,       sizeof(cfg_trunk_t)},
#ifdef CONFIG_SYS_PROTO_LACP
    {CFG_ID_LACP,        sizeof(cfg_lacp_t)},
#endif /* CONFIG_SYS_PROTO_LACP */
    {CFG_ID_QOS,         sizeof(cfg_qos_t)},
#ifdef CONFIG_SYS_UI_SNMP
    {CFG_ID_SNMP,        sizeof(cfg_snmp_t)},
#endif
#ifdef CONFIG_SYS_PROTO_IGMP_SNOOPING
    {CFG_ID_IGMP,        sizeof(cfg_igmp_t)},
#endif /* CONFIG_SYS_PROTO_IGMP_SNOOPING */
    {CFG_ID_RATE,        sizeof(cfg_rate_t)},
#ifdef CONFIG_SYS_PROTO_STP
    {CFG_ID_STP,         sizeof(cfg_stp_t)},
#endif /* CONFIG_SYS_PROTO_STP */
#ifdef CONFIG_SYS_PROTO_LLDP
    {CFG_ID_LLDP,        sizeof(cfg_lldp_t)},
#endif /* CONFIG_SYS_PROTO_LLDP */
#ifdef CONFIG_SYS_DOS_PROTECTION
    {CFG_ID_DOS,         sizeof(cfg_dos_t)},
#endif /* CONFIG_SYS_DOS_PROTECTION */
    {CFG_ID_LOG,         sizeof(cfg_log_t)},
#ifdef CONFIG_SYS_AAA
    {CFG_ID_AAA,         sizeof(cfg_aaa_t)},
#endif /* CONFIG_SYS_AAA */
#ifdef CONFIG_SYS_LIB_CUSTOM
    {CFG_ID_CUSTOM,      sizeof(cfg_custom_t)},
#endif
#ifdef CONFIG_SYS_LIB_RADIUS
    {CFG_ID_RADIUS,   sizeof(cfg_radius_t)},
#endif
#ifdef CONFIG_SYS_MIB_RMON_MGMT_UI
    {CFG_ID_RMON,        sizeof(cfg_rmon_t)},
#endif
#ifdef CONFIG_SYS_POE
    {CFG_ID_POE,        sizeof(cfg_poe_t)},
#endif
    {-1, 0}
};

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      cfgtbl_size_ret
 * Description:
 *      return config table size
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      table size
 * Note:
 *    None
 */
uint32 cfgtbl_size_ret(void)
{
    return (sizeof(cfgTbl));
}

