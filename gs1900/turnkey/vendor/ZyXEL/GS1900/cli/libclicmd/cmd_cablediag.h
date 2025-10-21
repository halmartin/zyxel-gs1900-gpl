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
 * Purpose : Operate Configuration --- Cable Diag Commands
 *
 * Feature :
 *
 */

#ifndef __CMD_CABLEDIAG_H__
#define __CMD_CABLEDIAG_H__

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
 *      cmd_cablediag_show
 * Description:
 *      Show cable diag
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
 *      show cable-diag interfaces IF_NMLPORTS
 */
extern int32 cmd_cablediag_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

#ifdef CONFIG_SYS_OPTICALMOD_STATUS
/* Function Name:
 *      cmd_cablediag_fiber_show
 * Description:
 *      Show fiber cable diag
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
 *      show fiber-transceiver interfaces IF_NMLPORTS
 */
extern int32 cmd_cablediag_fiber_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif

#endif /* __CMD_CABLEDIAG_H__ */

