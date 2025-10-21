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
 * $Revision: 16253 $
 * $Date: 2011-03-11 18:35:12 +0800 (Fri, 11 Mar 2011) $
 *
 * Purpose : Operate Configuration --- LACP
 *
 * Feature :
 *
 */

#ifndef __CMD_LACP_H__
#define __CMD_LACP_H__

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
 *      cmd_lacp_enable_set
 * Description:
 *      Use parsed argv to set config - LACP enable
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
 *      [no] lacp
 */
int32 cmd_lacp_enable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_lacp_systemPriority_set
 * Description:
 *      Use parsed argv to set config - LACP system priority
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
 *      lacp system-priority <0-65535>
 */
extern int32 cmd_lacp_systemPriority_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_lacp_group_set
 * Description:
 *      Use parsed argv to set config - LACP group member set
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
 *      SYS_ERR_LACP_STATIC_TRUNK_GROUP
 * Note:
 *      lag <1-8> mode (active|passive)
 */
extern int32 cmd_lacp_group_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_lacp_portPriority_set
 * Description:
 *      Use parsed argv to set config - LACP port priority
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
 *      lacp port-priority <1-65535>
 */
extern int32 cmd_lacp_portPriority_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_lacp_portTimeout_set
 * Description:
 *      Use parsed argv to set config - LACP port timeout preference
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
 *      lacp timeout (long|short)
 */
extern int32 cmd_lacp_portTimeout_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/*************************************************************************************************
 *
 * Command Save Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_lacp_systemPriority_save
 * Description:
 *      Create argument array to print command string - LACP global setting
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      lacp system-priority <0-65535>
 */
extern int32 cmd_lacp_save(FILE *fp);

/* Function Name:
 *      cmd_lacp_port_save
 * Description:
 *      Create argument array to print command string - LACP port settings
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      lag <1-8> mode (active|passive)
 *      lacp port-priority <1-65535>
 *      lacp timeout (long|short)
 */
extern int32 cmd_lacp_port_save(FILE *fp, sys_logic_port_t port);

#endif /* __CMD_LACP_H__ */

