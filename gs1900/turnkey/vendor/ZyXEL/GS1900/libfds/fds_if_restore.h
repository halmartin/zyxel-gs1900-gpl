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
 * $Revision: 16504 $
 * $Date: 2011-03-28 14:04:13 +0800 (Mon, 28 Mar 2011) $
 *
 * Purpose : Define default init api
 *
 * Feature : FDS Default Init API
 *
 */

#ifndef __FDS_IF_RESTORE_H__
#define __FDS_IF_RESTORE_H__

/*
 * Include Files
 */
#include <common/sys_def.h>

/*
 * Symbol Definition
 */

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
 *      fds_port_restore
 * Description:
 *      Restore all default values on specific port
 * Input:
 *      port - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_port_restore(sys_logic_port_t port);

/* Function Name:
 *      fds_port_port_restore
 * Description:
 *      Restore Port module with default values
 * Input:
 *      port - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_port_port_restore(sys_logic_port_t port);

/* Function Name:
 *      fds_poe_port_restore
 * Description:
 *      Restore PoE module with default values
 * Input:
 *      port - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_poe_port_restore(sys_logic_port_t port);

/* Function Name:
 *      fds_switch_port_restore
 * Description:
 *      Restore Switch module with default values
 * Input:
 *      port - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_switch_port_restore(sys_logic_port_t port);

/* Function Name:
 *      fds_eee_port_restore
 * Description:
 *      Restore EEE module with default values
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_eee_port_restore(sys_logic_port_t port);

/* Function Name:
 *      fds_dot1x_port_restore
 * Description:
 *      Restore 802.1X module with default values
 * Input:
 *      port - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_dot1x_port_restore(sys_logic_port_t port);

/* Function Name:
 *      fds_vlan_port_restore
 * Description:
 *      Restore VLAN module with default values
 * Input:
 *      port - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_vlan_port_restore(sys_logic_port_t port);

#ifdef CONFIG_SYS_MAC_VLAN
/* Function Name:
 *      fds_vlan_macVlan_port_restore
 * Description:
 *      Restore MAC VLAN  module with default values
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
int32 fds_vlan_macVlan_port_restore(sys_logic_port_t port);
#endif

/* Function Name:
 *      fds_vlan_voiceVlan_port_restore
 * Description:
 *      default Voice VLAN init
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_vlan_voiceVlan_port_restore(sys_logic_port_t port);

/* Function Name:
 *      fds_qinq_port_restore
 * Description:
 *      Restore QINQ module with default values
 * Input:
 *      port - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_qinq_port_restore(sys_logic_port_t port);

/* Function Name:
 *      fds_mirror_port_restore
 * Description:
 *      Restore mirror module with default values
 * Input:
 *      port - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_mirror_port_restore(sys_logic_port_t port);

/* Function Name:
 *      fds_trunk_port_restore
 * Description:
 *      Restore trunk module with default values
 * Input:
 *      port - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_trunk_port_restore(sys_logic_port_t port);

/* Function Name:
 *      fds_lacp_port_restore
 * Description:
 *      Restore LACP default values
 * Input:
 *      port - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 fds_lacp_port_restore(sys_logic_port_t port);

/* Function Name:
 *      fds_qos_port_restore
 * Description:
 *      Restore qos module with default values
 * Input:
 *      port - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 fds_qos_port_restore(sys_logic_port_t port);

/* Function Name:
 *      fds_qos_adv_port_restore
 * Description:
 *      Restore qos module with default values
 * Input:
 *      port - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 fds_qos_adv_port_restore(sys_logic_port_t port);

/* Function Name:
 *      fds_igmp_port_restore
 * Description:
 *      Restore IGMP module with default values
 * Input:
 *      port - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_igmp_port_restore(sys_logic_port_t port);

/* Function Name:
 *      fds_mld_port_restore
 * Description:
 *      Restore MLD module with default values
 * Input:
 *      port - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_mld_port_restore(sys_logic_port_t port);

/* Function Name:
 *      fds_rate_port_restore
 * Description:
 *      Restore rate module with default values
 * Input:
 *      port - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_rate_port_restore(sys_logic_port_t port);

/* Function Name:
 *      fds_stp_port_restore
 * Description:
 *      Restore STP module with default values
 * Input:
 *      port - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_stp_port_restore(sys_logic_port_t port);

/* Function Name:
 *      fds_lldp_port_restore
 * Description:
 *      Restore LLDP module with default values
 * Input:
 *      port - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_lldp_port_restore(sys_logic_port_t port);

/* Function Name:
 *      fds_isg_port_restore
 * Description:
 *      Restore ISG module with default values
 * Input:
 *      port - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_isg_port_restore(sys_logic_port_t port);

/* Function Name:
 *      fds_dhcp_snooping_port_restore
 * Description:
 *      Restore DHCP Snooping module with default values
 * Input:
 *      port - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_dhcp_snooping_port_restore(sys_logic_port_t port);

/* Function Name:
 *      fds_dai_port_restore
 * Description:
 *      Restore DAI module with default values
 * Input:
 *      port - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_dai_port_restore(sys_logic_port_t port);

/* Function Name:
 *      fds_dos_port_restore
 * Description:
 *      Restore DoS module with default values
 * Input:
 *      port - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_dos_port_restore(sys_logic_port_t port);

/* Function Name:
 *      fds_gvrp_port_restore
 * Description:
 *      Restore GVRP module with default values
 * Input:
 *      port - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_gvrp_port_restore(sys_logic_port_t port);

/* Function Name:
 *      fds_rldp_port_restore
 * Description:
 *      Restore RLDP module with default values
 * Input:
 *      port - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_rldp_port_restore(sys_logic_port_t port);

/* Function Name:
 *      fds_acl_port_restore
 * Description:
 *      Restore ACL module with default values
 * Input:
 *      port - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_acl_port_restore(sys_logic_port_t port);

#endif /* __FDS_IF_RESTORE_H__ */

