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
 * $Revision: 15981 $
 * $Date: 2011-02-25 12:53:36 +0800 (Fri, 25 Feb 2011) $
 *
 * Purpose : Operate Configuration --- Common commands
 *
 * Feature :
 *
 */

#ifndef __CMD_COMMON_H__
#define __CMD_COMMON_H__

/*
 * Include Files
 */
#include <common/sys_def.h>
#include <common/sys_error.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */
extern uint32               g_isIntfRange;
extern sys_logic_port_t     g_selLp;
extern sys_logic_portmask_t g_selLpm;
extern sys_vid_t            g_selVid;
extern sys_vlanmask_t       g_selVmsk;

/*
 * Macro Definition
 */


/*
 * Function Declaration
 */

/*************************************************************************************************
 *
 * Command Common Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_exit_set
 * Description:
 *      Execute do command
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      do SEQUENCE
 */
extern int32 cmd_do_exec(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_exit_set
 * Description:
 *      Execute exit command in all nodes
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      exit
 */
extern int32 cmd_exit_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_intf_set
 * Description:
 *      Enter interface node command
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      interface [range] (FastEthernet|GigabitEthernet|Port-Channel|Vlan)
 */
extern int32 cmd_intf_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


/*************************************************************************************************
 *
 * Command Save Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_intf_config_save
 * Description:
 *      Print specific interface configuration
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cmd_intf_config_print(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

#endif /* __CMD_COMMON_H__ */

