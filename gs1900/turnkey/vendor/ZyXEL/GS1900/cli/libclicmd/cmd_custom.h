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
 * $Revision: 16348 $
 * $Date: 2011-03-18 16:58:00 +0800 (Fri, 18 Mar 2011) $
 *
 * Purpose : Operate Configuration --- Custom
 *
 * Feature :
 *
 */

#ifndef __CMD_CUSTOM_H__
#define __CMD_CUSTOM_H__

/*
 * Include Files
 */
#include <libsal/sal_custom.h>

/*
 * Symbol Definition
 */
extern const cmd_inst_tbl_t cmdCustomSetTbl[];
extern const cmd_save_tbl_t cmdCustomSaveTbl[];
extern const cmd_save_intfPort_tbl_t cmdCustomSaveIntfPortTbl[];
extern const cmd_save_line_tbl_t cmdCustomSaveLineTbl[];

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
 *      cmd_custom_port_show
 * Description:
 *      Common command - show port status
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
 *      show custom interfaces IF_PORTS
 */
extern int32 cmd_custom_port_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_custom_portEnable_set
 * Description:
 *      Set command - Custom Port enable status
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
 *      [no] custom port (PORT-LIST|all)
 */
extern int32 cmd_custom_portEnable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_custom_portEnable_save
 * Description:
 *      Set command - Custom Port enable status
 * Input:
 *      None
 * Output:
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] custom
 */
extern int32 cmd_custom_portEnable_save(FILE *fp, sys_logic_port_t port);

/*************************************************************************************************
 *
 * Command Common Functions
 *
 *************************************************************************************************/
extern int32 cmd_rldp_statistic_clear(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
extern int32 cmd_rldp_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/*************************************************************************************************
 *
 * Command Set Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_rldp_set
 * Description:
 *      Use parsed argv to set rldp main configuration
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
 *    [no] loop-guard
 */
extern int32 cmd_rldp_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_rldp_recovery_set
 * Description:
 *      Use parsed argv to set rldp main configuration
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
 *    rldp recovery interval <1-65536>
 */
extern int32 cmd_rldp_recovery_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_rldp_port_set
 * Description:
 *      Use parsed argv to set lp unit configuration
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
 *    [no] loop-guard
 */
extern int32 cmd_rldp_port_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_rldp_port_action_set
 * Description:
 *      Use parsed argv to set lp unit configuration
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
 *    loop-guard action (log|shutdown|both)
 */
extern int32 cmd_rldp_port_action_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/*************************************************************************************************
 *
 * Command Save Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_rldp_save
 * Description:
 *      Print command string - rldp global configuration
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] loop-guard
 */
extern int32 cmd_rldp_save(FILE *fp);

/* Function Name:
 *      cmd_rldp_port_save
 * Description:
 *      Print command string - rldp port configuration
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] loop-guard
 */
extern int32 cmd_rldp_port_save(FILE *fp, sys_logic_port_t port);

#endif  /* __CMD_CUSTOM_H__ */

