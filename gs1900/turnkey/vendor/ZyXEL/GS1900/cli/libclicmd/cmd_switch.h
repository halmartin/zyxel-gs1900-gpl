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
 * $Revision: 12520 $
 * $Date: 2010-09-06 20:37:20 +0800 (Mon, 06 Sep 2010) $
 *
 * Purpose : Operate Configuration --- Switch
 *
 * Feature :
 *
 */

#ifndef __CMD_SWITCH_H__
#define __CMD_SWITCH_H__

/*
 * Include Files
 */
#include <libsal/sal_switch.h>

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
 *      cmd_switch_portMaxFrameSize_set
 * Description:
 *      Set command - Max frame size of ports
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
 *      no jumbo-frame
 *      jumbo-frame <64-9216>
 */
extern int32 cmd_switch_portMaxFrameSize_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_switch_maxFrameSize_set
 * Description:
 *      Set command - Max frame size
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
 *      [no] jumbo-frame <64-9216>
 */
extern int32 cmd_switch_maxFrameSize_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


/*************************************************************************************************
 *
 * Command Save Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_switch_port_save
 * Description:
 *      Print command string - Max frame size of ports
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      jumbo-frame <64-9216>
 */
int32 cmd_switch_port_save(FILE *fp, sys_logic_port_t port);

/* Function Name:
 *      cmd_switch_save
 * Description:
 *      Create argument array to print command string - switch general settings
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] jumbo-frame <64-9216>
 */
int32 cmd_switch_save(FILE *fp);

#endif /* __CMD_SWITCH_H__ */

