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
 * $Revision: 12458 $
 * $Date: 2010-09-03 14:35:54 +0800 (Fri, 03 Sep 2010) $
 *
 * Purpose : Operate Configuration --- Debug command
 *
 * Feature :
 *
 */
#ifndef __CMD_DEBUG_H__
#define __CMD_DEBUG_H__

/*
 * Include Files
 */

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

/*************************************************************************************************
 *
 * Command Common Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_debug_show
 * Description:
 *      common command - show debugging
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
 *      show debugging
 */
extern int32 cmd_debug_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/*************************************************************************************************
 *
 * Command Set Functions
 *
 *************************************************************************************************/
 /* Function Name:
 *      cmd_debug_acl_set
 * Description:
 *      Set command - ACL debug category set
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
 *      [no] debug acl (user-defined|reserve|common|all)
 */
extern int32 cmd_debug_acl_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif

#ifdef CONFIG_SYS_TASK_SCHED
/* Function Name:
 *      cmd_debug_sched_set
 * Description:
 *      Debug command - time debug category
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
 *      [no] debug time range
 */
extern int32 cmd_debug_sched_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif

#ifdef CONFIG_SYS_MIRROR
/* Function Name:
 *      cmd_debug_mirror_set
 * Description:
 *      Debug command - time debug category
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
 *      [no] debug mirror cpu destination interface NMLPORT
 */
extern int32 cmd_debug_mirror_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif

