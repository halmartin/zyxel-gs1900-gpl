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
 * $Revision: 16309 $
 * $Date: 2011-03-16 16:41:33 +0800 (Wed, 16 Mar 2011) $
 *
 * Purpose : Operate Configuration --- Mirror
 *
 * Feature :
 *
 */

#ifndef __CMD_MIRROR_H__
#define __CMD_MIRROR_H__

/*
 * Include Files
 */
#include <libsal/sal_mirror.h>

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
 *      cmd_mirror_show
 * Description:
 *      Common command - show mirror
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
 *      show mirror
 */
extern int32 cmd_mirror_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_mirror_session_show
 * Description:
 *      Common command - show mirror session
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
 *      show mirror session <1-4>
 */
extern int32 cmd_mirror_session_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/*************************************************************************************************
 *
 * Command Set Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_mirror_group_sport_set
 * Description:
 *      Use parsed argv to add config - Mirror Entry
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
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *     [no]  monitor session <1-4> source port (PORT-LIST|all) (both|rx|tx)
 */
extern int32 cmd_mirror_group_sport_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


/* Function Name:
 *      cmd_mirror_group_dport_set
 * Description:
 *      Use parsed argv to add config -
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
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *    [ no ] monitor session <1-4> destination port PORT [ingress]
 */
extern int32 cmd_mirror_group_dport_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_mirror_group_del
 * Description:
 *      Use parsed argv to add config -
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
 *      no mirror
 */
extern int32 cmd_mirror_group_del(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_mirror_group_remote_srcVlan_set
 * Description:
 *      Use parsed argv to add config - remote source VLAN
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
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *     monitor session <1-4> source remote vlan <2-4094> port PORT
 */
extern int32 cmd_mirror_group_remote_srcVlan_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_mirror_group_dport_set
 * Description:
 *      Use parsed argv to add config - remote reflector port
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
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *     monitor session <1-4> destination remote vlan <2-4094> reflector-port PORT
 */
extern int32 cmd_mirror_group_remote_reflectPort_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


/*************************************************************************************************
 *
 * Command Save Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_mirror_save
 * Description:
 *      Create argument array to print command string
 * Input:
 *      None
 * Output:
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      monitor session <1-4> source port (PORT-LIST|all) (both|rx|tx)
 *      monitor session <1-4> destination port PORT [ingress]
 *      monitor session <1-4> source remote vlan <2-4094> src-port PORT
 *      monitor session <1-4> destination remote vlan <2-4094> reflector-port PORT
 */
extern int32 cmd_mirror_save(FILE *fp);

#endif /* __CMD_MIRROR_H__ */

