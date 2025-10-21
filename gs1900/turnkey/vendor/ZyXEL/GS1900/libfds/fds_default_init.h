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

#ifndef __FDS_DEFAULT_INIT_H__
#define __FDS_DEFAULT_INIT_H__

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
 *      fds_sys_localuser_dfltEntry_init
 * Description:
 *      Init Local user database with default values
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_sys_localuser_dfltEntry_init(void);

/* Function Name:
 *      fds_sys_default_init
 * Description:
 *      Init System module with default values
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_sys_default_init(void);

/* Function Name:
 *      fds_port_default_init
 * Description:
 *      Init Port module with default values
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_port_default_init(void);

/* Function Name:
 *      fds_poe_default_init
 * Description:
 *      Init PoE module with default values
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_poe_default_init(void);

/* Function Name:
 *      fds_switch_default_init
 * Description:
 *      Init Switch module with default values
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_switch_default_init(void);

#ifdef CONFIG_SYS_EEE
/* Function Name:
 *      fds_eee_default_init
 * Description:
 *      Init EEE module with default values
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_eee_default_init(void);
#endif /* CONFIG_SYS_EEE */

#ifdef CONFIG_SYS_PROTO_DOT1X
/* Function Name:
 *      fds_dot1x_default_init
 * Description:
 *      Init 802.1X module with default values
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_dot1x_default_init(void);
#endif /* CONFIG_SYS_PROTO_DOT1X */

/* Function Name:
 *      fds_vlan_default_init
 * Description:
 *      Init VLAN module with default values
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_vlan_default_init(void);

/* Function Name:
 *      fds_vlan_dfltVlan_init
 * Description:
 *      Add system default VLAN
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_vlan_dfltVlan_init(void);

/* Function Name:
 *      fds_vlan_dfltVlan_dfltEntry_init
 * Description:
 *      default vlan member init
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_vlan_dfltVlan_dfltEntry_init(void);

#ifdef CONFIG_SYS_MAC_VLAN
/* Function Name:
 *      fds_vlan_macVlan_init
 * Description:
 *      default mac VLAN init
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_vlan_macVlan_init(void);
#endif

#ifdef CONFIG_SYS_PROTO_VOICEVLAN
/* Function Name:
 *      fds_vlan_voiceVlanOui_dfltEntry_init
 * Description:
 *      default Voice VLAN OUI entries init
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_vlan_voiceVlanOui_dfltEntry_init(void);

/* Function Name:
 *      fds_vlan_voiceVlan_init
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
extern int32 fds_vlan_voiceVlan_init(void);
#endif

/* Function Name:
 *      fds_mirror_default_init
 * Description:
 *      init SVLAN module with default values
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_mirror_default_init(void);

/* Function Name:
 *      fds_l2_default_init
 * Description:
 *      init L2 module with default values
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_l2_default_init(void);

/* Function Name:
 *      fds_trunk_default_init
 * Description:
 *      Init trunk module with default values
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_trunk_default_init(void);

#ifdef CONFIG_SYS_PROTO_LACP
/* Function Name:
 *      fds_lacp_default_init
 * Description:
 *      Set default values - Lacp
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 fds_lacp_default_init(void);
#endif /* CONFIG_SYS_PROTO_LACP */

/* Function Name:
 *      fds_acl_template_dfltEntry_init
 * Description:
 *      Init System module
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_acl_template_dfltEntry_init(void);

/* Function Name:
 *      fds_qos_default_init
 * Description:
 *      Init qos module with default values
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 fds_qos_default_init(void);

#ifdef CONFIG_SYS_UI_SNMP
/* Function Name:
 *      fds_snmp_default_init
 * Description:
 *      Set default values - SNMP
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 fds_snmp_default_init(void);
#endif

#ifdef CONFIG_SYS_PROTO_IGMP_SNOOPING
/* Function Name:
 *      fds_igmp_default_init
 * Description:
 *      Init IGMP module with default values
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_igmp_default_init(void);


#endif /* CONFIG_SYS_PROTO_IGMP_SNOOPING */

/* Function Name:
 *      fds_rate_default_init
 * Description:
 *      Init rate module with default values
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_rate_default_init(void);

#ifdef CONFIG_SYS_PROTO_STP
/* Function Name:
 *      fds_stp_default_init
 * Description:
 *      Init STP module with default values
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_stp_default_init(void);
#endif /* CONFIG_SYS_PROTO_STP */

#ifdef CONFIG_SYS_PROTO_LLDP
/* Function Name:
 *      fds_lldp_default_init
 * Description:
 *      Init LLDP module with default values
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_lldp_default_init(void);
#endif /* CONFIG_SYS_PROTO_LLDP */

#ifdef CONFIG_SYS_SYSLOG
/* Function Name:
 *      fds_syslog_default_init
 * Description:
 *      Set default values - syslog
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 fds_log_default_init(void);
#endif

#ifdef CONFIG_SYS_AAA
/* Function Name:
 *      fds_aaa_default_init
 * Description:
 *      Set default values - AAA
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 fds_aaa_default_init(void);
#endif

#ifdef CONFIG_SYS_LIB_RADIUS
/* Function Name:
 *      fds_radius_default_init
 * Description:
 *      Set default values - Radius
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 fds_radius_default_init(void);
#endif



#ifdef CONFIG_SYS_LIB_CUSTOM
/* Function Name:
 *      cmd_cus_default_init
 * Description:
 *      Init custom module with default values
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_custom_default_init(void);
#endif

#ifdef CONFIG_SYS_DOS_PROTECTION
/* Function Name:
 *      fds_dos_default_init
 * Description:
 *      Init DoS module with default values
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_dos_default_init(void);
#endif /* CONFIG_SYS_DOS_PROTECTION */


#ifdef CONFIG_SYS_MGMT_ACL
/* Function Name:
 *       fds_acl_mgmt_dfltEntry_init
 * Description:
 *      Init MGMT ACL module with default values
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_acl_mgmt_dfltEntry_init(void);
#endif

/****************************************************
 *
 * Post Initial Functions
 *
 ****************************************************/

/* Function Name:
 *      fds_sys_post_init
 * Description:
 *      Init some system settings after execin diff startup config file
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_sys_post_init(void);

/* Function Name:
 *      fds_port_post_init
 * Description:
 *      Init some Port module after execting diff startup configuration file
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_port_post_init(void);

#endif /* __FDS_DEFAULT_INIT_H__ */

