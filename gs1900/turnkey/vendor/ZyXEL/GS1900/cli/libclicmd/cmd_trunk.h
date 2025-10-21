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
 * $Revision: 16091 $
 * $Date: 2011-03-04 11:05:55 +0800 (Fri, 04 Mar 2011) $
 *
 * Purpose : Command --- Trunk
 *
 * Feature :
 *
 */

#ifndef __CMD_TRUNK_H__
#define __CMD_TRUNK_H__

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
 *      cmd_trunk_show
 * Description:
 *      common command - Show trunk information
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
 *      show lag
 */
extern int32 cmd_trunk_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/*************************************************************************************************
 *
 * Command Set Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_trunk_hashAlgo_set
 * Description:
 *      Use parsed argv to set config - Trunk hash algorithm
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
 *      lag load-balance (src-dst-mac|src-dst-mac-ip)
 */
extern int32 cmd_trunk_hashAlgo_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_trunk_staticGroup_set
 * Description:
 *      Use parsed argv to set config - Trunk group add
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
 *      SYS_ERR_TRUNK_LACP_GROUP
 * Note:
 *      lag <1-8> mode on
 *      no lag
 */
extern int32 cmd_trunk_staticGroup_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


/*************************************************************************************************
 *
 * Command Save Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_trunk_save
 * Description:
 *      Create argument array to print command string - Trunk hash algorithm
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      lag load-balance (src-dst-mac|src-dst-mac-ip)
 */
extern int32 cmd_trunk_save(FILE *fp);

/* Function Name:
 *      cmd_trunk_port_save
 * Description:
 *      Create argument array to print command string - Static Trunk Group Add
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      lag <1-8> mode on
 */
extern int32 cmd_trunk_port_save(FILE *fp, sys_logic_port_t port);

#endif /* __CMD_TRUNK_H__ */

