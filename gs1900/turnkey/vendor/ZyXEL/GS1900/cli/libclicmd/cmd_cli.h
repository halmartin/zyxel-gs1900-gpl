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
 * $Revision: 10906 $
 * $Date: 2010-07-14 10:09:15 +0800 (Wed, 14 Jul 2010) $
 *
 * Purpose : Configuration mechanism core functions
 *
 * Feature : Configuration Architecture
 *           1) Initial shared memory for configurations from flash
 *           2) Open / Close shared memory and semaphore lock
 *           3) Configuration translate and copy operations
 */

#ifndef __CMD_CLI_H__
#define __CMD_CLI_H__

/*
 * Include Files
 */
#include <libclicmd/cmd_ext.h>
#include <libclicmd/cmd_common.h>
#include <libclicmd/cmd_sys.h>
#include <libclicmd/cmd_sys_fs.h>
#include <libclicmd/cmd_vlan.h>
#include <libclicmd/cmd_port.h>
#include <libclicmd/cmd_trunk.h>
#include <libclicmd/cmd_switch.h>
#include <libclicmd/cmd_eee.h>
#include <libclicmd/cmd_mirror.h>
#include <libclicmd/cmd_l2.h>
#include <libclicmd/cmd_stp.h>
#include <libclicmd/cmd_qos.h>
#include <libclicmd/cmd_snmp.h>
#include <libclicmd/cmd_rate.h>
#include <libclicmd/cmd_syslog.h>
#include <libclicmd/cmd_dos.h>
#include <libclicmd/cmd_aaa.h>
#include <libclicmd/cmd_util.h>
#include <libclicmd/cmd_debug.h>

#ifdef CONFIG_SYS_LIB_CUSTOM
#include <libclicmd/cmd_custom.h>
#endif

#ifdef CONFIG_SYS_PROTO_LACP
  #include <libclicmd/cmd_lacp.h>
#endif

#ifdef CONFIG_SYS_PROTO_DOT1X
  #include <libclicmd/cmd_dot1x.h>
#endif

#ifdef CONFIG_SYS_PROTO_LLDP
  #include <libclicmd/cmd_lldp.h>
#endif

#ifdef CONFIG_SYS_PROTO_IGMP_SNOOPING
  #include <libclicmd/cmd_igmp.h>
#endif




#ifdef CONFIG_SYS_LIB_RADIUS
  #include <libclicmd/cmd_radius.h>
#endif

#ifdef CONFIG_SYS_MIB_RMON_MGMT_UI
  #include <libclicmd/cmd_rmon.h>
#endif


#ifdef CONFIG_SYS_MGMT_ACL
#include <libclicmd/cmd_acl_mgmt.h>
#endif

#ifdef CONFIG_SYS_POE
#include <libclicmd/cmd_poe.h>
#endif

#ifdef CONFIG_SYS_CABLE_DIAG
#include <libclicmd/cmd_cablediag.h>
#endif

#ifdef CONFIG_SYS_TECH_SUPPORT
#include <libclicmd/cmd_sys_tech.h>
#endif

#ifdef CONFIG_SYS_APP_SSH
#include <libclicmd/cmd_ssh.h>
#endif



/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */

/*
 * Function Declaration
 */

#endif /* __CMD_CLI_H__ */

