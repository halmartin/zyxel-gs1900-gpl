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
 * Purpose :
 *
 * Feature :
 *
 */

#ifndef __CMD_EXT_HIDDEN_H__
#define __CMD_EXT_HIDDEN_H__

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

/* Function Name:
 *      cmd_ext_hidden_nonFiberPort_chk
 * Description:
 *      Check selected port current media is fiber optical or not
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 * Output:
 *      None
 * Return:
 *      TRUE  - hidden command
 *      FALSE - not hidden command
 * Note:
 *      None
 */
extern int32 cmd_ext_hidden_nonFiberPort_chk(struct cmd_element *cmd, struct vty *vty);


#endif /* __CMD_EXT_HIDDEN_H__ */

