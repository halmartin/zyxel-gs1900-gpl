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
 * Purpose : Operate Configuration --- EEE
 *
 * Feature :
 *
 */

#ifndef __CMD_EEE_H__
#define __CMD_EEE_H__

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
 * Command Set Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_eee_portEnable_set
 * Description:
 *      Set command - EEE port enable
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
 *      [no] eee
 */
extern int32 cmd_eee_portEnable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


/*************************************************************************************************
 *
 * Command Save Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_eee_port_save
 * Description:
 *      Print command string - EEE port enable
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] eee
 */
extern int32 cmd_eee_port_save(FILE *fp, sys_logic_port_t port);

#endif /* __CMD_EEE_H__ */

