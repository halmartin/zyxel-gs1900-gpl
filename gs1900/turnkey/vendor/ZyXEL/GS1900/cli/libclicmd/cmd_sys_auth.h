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
 * $Revision: 16373 $
 * $Date: 2011-03-21 15:34:20 +0800 (Mon, 21 Mar 2011) $
 *
 * Purpose : Operate Configuration --- System
 *
 * Feature :
 *
 */

#ifndef __CMD_SYS_AUTH_H__
#define __CMD_SYS_AUTH_H__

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
 *      cmd_sys_username_show
 * Description:
 *      Common command - Show local username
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
 *      show username
 */
extern int32 cmd_sys_username_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_privilege_show
 * Description:
 *      Common command - Show user privilege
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
 *      show privilege
 */
extern int32 cmd_sys_privilege_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/*************************************************************************************************
 *
 * Command Set Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_sys_localUser_set
 * Description:
 *      Set command - System local user account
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
 *      username USERNAME [privilege (admin|user|<0-15>)] password PASSWORD
 *      username USERNAME [privilege (admin|user|<0-15>)] secret [encrypted] PASSWORD
 *      no username WORD<0-32>
 */
extern int32 cmd_sys_localUser_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_localUserNoPasswd_set
 * Description:
 *      Set command - System local user account without password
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
 *      username USERNAME [privilege (admin|user|<0-15>)] nopassword
 */
extern int32 cmd_sys_localUserNoPasswd_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_enblPasswd_set
 * Description:
 *      Set command - System enable password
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
 *      enable [privilege <0-15>] (password|secret) PASSWORD
 *      enable (password|secret) PASSWORD
 *      no enable [privilege <0-15>]
 */
extern int32 cmd_sys_enblPasswd_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_passwordComplex_set
 * Description:
 *      Set command - Passwords strength complexity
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
 *      [no] passwords complexity (enable|not-current|not-username)
 *      passwords complexity min-classes <0-4>
 *      passwords complexity min-length <0-64>
 *      passwords complexity no-repeat <0-16>
 *      no passwords complexity (min-classes|min-length|no-repeat)
 */
extern int32 cmd_sys_passwordComplex_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_passwordAging_set
 * Description:
 *      Set command - Passwords strength aging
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
 *      passwords aging <0-365>
 *      no passwords aging
 */
extern int32 cmd_sys_passwordAging_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


/*************************************************************************************************
 *
 * Command Save Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_sys_auth_save
 * Description:
 *      Print command string - Save system authentication commands
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      username USERNAME [privilege (admin|user|<0-15>)] password PASSWORD
 *      username USERNAME [privilege (admin|user|<0-15>)] secret encrypted PASSWORD
 *      username USERNAME [privilege (admin|user|<0-15>)] nopassword
 *      [no] passwords complexity (enable|not-current|not-username)
 *      enable [privilege <0-15>] (password|secret) PASSWORD
 *      enable (password|secret) PASSWORD
 *      passwords complexity min-classes <0-4>
 *      passwords complexity min-length <0-64>
 *      passwords complexity no-repeat <0-16>
 *      passwords aging <0-365>
 */
extern int32 cmd_sys_auth_save(FILE *fp);

#endif /* __CMD_SYS_AUTH_H__ */

