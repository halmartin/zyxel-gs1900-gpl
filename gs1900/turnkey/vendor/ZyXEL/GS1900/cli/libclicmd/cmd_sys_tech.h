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
 * $Revision: 12453 $
 * $Date: 2010-09-03 13:55:07 +0800 (Fri, 03 Sep 2010) $
 *
 * Purpose : Operate Configuration --- Tech Support
 *
 * Feature :
 *
 */

#ifndef __CMD_SYS_TECH_H__
#define __CMD_SYS_TECH_H__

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
 *      cmd_tech_show
 * Description:
 *      Show tech support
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
 *      show tech-support [feature:list]
 */
extern int32 cmd_tech_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_tech_Support2Tftp_copy
 * Description:
 *      Common command - Copy tech support file to remote tftp server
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
 *      copy tech-support tftp://
 */
extern int32 cmd_tech_Support2Tftp_copy(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_tech_process_show
 * Description:
 *      Common command - Show system processes information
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
 *      show process [interval <1-120>]
 */
extern int32 cmd_tech_process_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

#endif /* __CMD_SYS_TECH_H__ */

