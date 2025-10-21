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

#ifndef __CMD_SYS_LINE_H__
#define __CMD_SYS_LINE_H__

/*
 * Include Files
 */

/*
 * Symbol Definition
 */


/*
 * Data Declaration
 */
extern sys_line_cliType_t g_cliLineType;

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
 *      cmd_sys_line_show
 * Description:
 *      common command - Show cli line information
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
 *      show line [(console|telnet|ssh)]
 */
extern int32 cmd_sys_line_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_lineHttp_show
 * Description:
 *      common command - Show cli line information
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
 *      show ip (http|https)
 */
extern int32 cmd_sys_lineHttp_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

#ifdef CONFIG_SYS_APP_TELNETD
/* Function Name:
 *      cmd_sys_telnet_clear
 * Description:
 *      common command - Clear telnet sessions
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
 *      clear line telnet
 */
extern int32 cmd_sys_telnet_clear(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif
#ifdef CONFIG_USER_SSH_SSHD
/* Function Name:
 *      cmd_sys_ssh_clear
 * Description:
 *      common command - Clear SSH sessions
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
 *      clear line ssh
 */
extern int32 cmd_sys_ssh_clear(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif

/* Function Name:
 *      cmd_sys_lineUsers_show
 * Description:
 *      common command - show all users on each line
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
 *      show users
 */
extern int32 cmd_sys_lineUsers_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/*************************************************************************************************
 *
 * Command Set Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_sys_cliLineType_set
 * Description:
 *      Set command - Enter line submode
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
 *      line (console|ssh|telnet)
 */
extern int32 cmd_sys_cliLineType_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_cliHistoryCnt_set
 * Description:
 *      Set command - System cli history max limitation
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
 *      history <1-256>
 */
extern int32 cmd_sys_cliHistoryCnt_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_cliSessionTimeout_set
 * Description:
 *      Set command - CLI session timeout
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
 *      exec-timeout <0-65535>
 */
extern int32 cmd_sys_cliSessionTimeout_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_cliPasswordRetry_set
 * Description:
 *      Set command - CLI password retry threshold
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
 *      password-thresh <0-120>
 */
extern int32 cmd_sys_cliPasswordRetry_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_cliSilentTime_set
 * Description:
 *      Set command - CLI silent time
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
 *      silent-time <0-65535>
 */
extern int32 cmd_sys_cliSilentTime_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_telnetdEnable_set
 * Description:
 *      Set command - System telnetd daemon enable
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
 *      [no] ip telnet
 */
extern int32 cmd_sys_telnetdEnable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_sshdEnable_set
 * Description:
 *      Set command - System ssh daemon enable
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
 *      [no] ip ssh
 */
extern int32 cmd_sys_sshdEnable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_cliTermLength_set
 * Description:
 *      common command - Set cli terminate length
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
 *      terminal length <0-24>
 */
extern int32 cmd_sys_cliTermLength_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_webSessionTimeout_set
 * Description:
 *      Set command - WEB session timeout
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
 *      ip (http|https) session-timeout <0-86400>
 */
extern int32 cmd_sys_webSessionTimeout_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_httpEnable_set
 * Description:
 *      Set command - http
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
 *      [no] ip http
 */
extern int32 cmd_sys_httpEnable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_httpsEnable_set
 * Description:
 *      Set command - https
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
 *      [no] ip https
 */
extern int32 cmd_sys_httpsEnable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


/*************************************************************************************************
 *
 * Command Save Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_sys_line_save
 * Description:
 *      Print command string - cli line parameters
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] ip telnet
 *      [no] ip ssh
 *      [no] ip http
 *      [no] ip https
 *      ip (http|https) session-timeout <0-86400>
 */
extern int32 cmd_sys_line_save(FILE *fp);

/* Function Name:
 *      cmd_sys_vty_line_save
 * Description:
 *      Print command string - cli line parameters
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      line (console|ssh|telnet)
 *      history <1-256>
 *      exec-timeout <0-65535>
 *      password-thresh <0-120>
 *      silent-time <0-65535>
 *      login authentication LISTNAME
 *      enable authentication LISTNAME
 *      exec authorization LISTNAME
 *      commands authorization LISTNAME
 *      exec accounting LISTNAME
 *      exit
 */
extern int32 cmd_sys_vty_line_save(FILE *fp, sys_line_cliType_t type);

#endif /* __CMD_SYS_LINE_H__ */

