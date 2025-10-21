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
 * $Revision: 15392 $
 * $Date: 2011-01-17 10:23:20 +0800 (Mon, 17 Jan 2011) $
 *
 * Purpose : Operate Configuration --- AAA (Authentication, Authorization and Accounting)
 *
 * Feature :
 *
 */

#ifndef __CMD_AAA_H__
#define __CMD_AAA_H__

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
 *      cmd_aaa_authenList_show
 * Description:
 *      common command - Show AAA authentication lists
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
 *      show aaa authentication (login|enable) lists
 */
extern int32 cmd_aaa_authenList_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_aaa_authorList_show
 * Description:
 *      common command - Show AAA authorization lists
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
 *      show aaa authorization (exec|commands) lists
 */
extern int32 cmd_aaa_authorList_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_aaa_acctList_show
 * Description:
 *      common command - Show AAA accounting lists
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
 *      show aaa accounting exec lists
 */
extern int32 cmd_aaa_acctList_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_aaa_lineLists_show
 * Description:
 *      common command - Show AAA lists for each line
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
 *      show line lists
 */
extern int32 cmd_aaa_lineLists_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_aaa_tacacsDflt_show
 * Description:
 *      common command - Show tacacs+ server default parameters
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
 *      show tacacs default-config
 */
extern int32 cmd_aaa_tacacsDflt_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_aaa_tacacs_show
 * Description:
 *      common command - Show tacacs+ server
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
 *      show tacacs
 */
extern int32 cmd_aaa_tacacs_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_aaa_acctStat_show
 * Description:
 *      common command - Show AAA accounting status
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
 *      show accounting
 */
extern int32 cmd_aaa_acctStat_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/*************************************************************************************************
 *
 * Command Set Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_aaa_authenLoginList_set
 * Description:
 *      Set command - AAA authentication login method list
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
 *      aaa authentication login (default|LISTNAME) METHODLIST [METHODLIST] [METHODLIST] [METHODLIST]
 *      no aaa authentication login LISTNAME
 */
extern int32 cmd_aaa_authenLoginList_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_aaa_authenEnableList_set
 * Description:
 *      Set command - AAA authentication enable method list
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
 *      aaa authentication enable (default|LISTNAME) METHODLIST [METHODLIST] [METHODLIST]
 *      no aaa authentication enable LISTNAME
 */
extern int32 cmd_aaa_authenEnableList_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_aaa_authorExecList_set
 * Description:
 *      Set command - AAA authorization exec method list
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
 *      aaa authorization exec (default|LISTNAME) METHODLIST [METHODLIST] [METHODLIST]
 *      no aaa authorization exec LISTNAME
 */
extern int32 cmd_aaa_authorExecList_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_aaa_authorCommandsList_set
 * Description:
 *      Set command - AAA authorization commands method list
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
 *      aaa authorization commands (default|LISTNAME) METHODLIST [METHODLIST] [METHODLIST]
 *      no aaa authorization commands LISTNAME
 */
extern int32 cmd_aaa_authorCommandsList_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_aaa_acctExecList_set
 * Description:
 *      Set command - AAA accounting exec method list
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
 *      aaa accounting exec (default|LISTNAME)(none|start-stop|stop-only) [METHODLIST] [METHODLIST]
 *      no aaa accounting exec LISTNAME
 */
extern int32 cmd_aaa_acctExecList_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_aaa_acctCommandsList_set
 * Description:
 *      Set command - AAA accounting commands method list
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
 *      aaa accounting commands <0-15> (default|LISTNAME) (none|start-stop) METHODLIST
 *      no aaa accounting commands <0-15> LISTNAME
 */
extern int32 cmd_aaa_acctCommandsList_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_aaa_acctSysList_set
 * Description:
 *      Set command - AAA accounting system method list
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
 *      aaa accounting system default (none|start-stop) METHODLIST
 *      no aaa accounting system LISTNAME
 */
extern int32 cmd_aaa_acctSysList_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_aaa_acctUpdate_set
 * Description:
 *      Set command - AAA accounting update interval time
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
 *      aaa accounting update periodic [<1-2147483647>]
 *      no aaa accounting update
 */
extern int32 cmd_aaa_acctUpdate_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_aaa_tacplusSrv_dftParam_set
 * Description:
 *      Set command - Tacacs+ server default parameters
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
 *      tacacs default-config [key TACPLUSKEY] [timeout <1-30>]
 */
extern int32 cmd_aaa_tacplusSrv_dftParam_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_aaa_tacplusSrv_set
 * Description:
 *      Set command - Tacacs+ server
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
 *      tacacs host HOSTNAME [port <0-65535>] [key TACPLUSKEY] [priority <0-65535>] [timeout <1-30>]
 *      no tacacs [host HOSTNAME]
 */
extern int32 cmd_aaa_tacplusSrv_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_aaa_lineLoginAuthenList_set
 * Description:
 *      Set command - AAA line login method list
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
 *      login authentication LISTNAME
 *      ip (http|https) login authentication LISTNAME
 */
extern int32 cmd_aaa_lineLoginAuthenList_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_aaa_lineEnableAuthenList_set
 * Description:
 *      Set command - AAA line enable method list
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
 *      enable authentication LISTNAME
 */
extern int32 cmd_aaa_lineEnableAuthenList_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_aaa_lineExecAuthorList_set
 * Description:
 *      Set command - AAA line exec method list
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
 *      authorization exec LISTNAME
 */
extern int32 cmd_aaa_lineExecAuthorList_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_aaa_lineCommandsAuthorList_set
 * Description:
 *      Set command - AAA line commands method list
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
 *      authorization commands LISTNAME
 */
extern int32 cmd_aaa_lineCommandsAuthorList_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_aaa_lineExecAcctList_set
 * Description:
 *      Set command - AAA line Accounting EXEC method list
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
 *      accounting exec LISTNAME
 */
extern int32 cmd_aaa_lineExecAcctList_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_aaa_lineCommandsAcctList_set
 * Description:
 *      Set command - AAA line Accounting EXEC method list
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
 *      accounting commands <0-15> (default|LISTNAME)
 *      no accounting commands <0-15>
 */
extern int32 cmd_aaa_lineCommandsAcctList_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/*************************************************************************************************
 *
 * Command Save Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_aaa_save
 * Description:
 *      Print command string - AAA configurations
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      aaa authentication login (default|LISTNAME) METHODLIST [METHODLIST] [METHODLIST] [METHODLIST]
 *      aaa authentication enable (default|LISTNAME) METHODLIST [METHODLIST] [METHODLIST]
 *      aaa authorization exec (default|LISTNAME) METHODLIST [METHODLIST] [METHODLIST]
 *      aaa authorization commands (default|LISTNAME) METHODLIST [METHODLIST] [METHODLIST]
 *      aaa accounting exec (default|LISTNAME)(none|start-stop|stop-only) METHODLIST [METHODLIST]
 *      aaa accounting commands <0-15> (default|LISTNAME) (none|start-stop) METHODLIST
 *      aaa accounting system default (none|start-stop) METHODLIST
 *      aaa accounting update periodic [<1-2147483647>]
 *      no aaa accounting update
 */
extern int32 cmd_aaa_save(FILE *fp);

/* Function Name:
 *      cmd_aaa_line_save
 * Description:
 *      Print command string - AAA line parameters
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      login authentication LISTNAME
 *      enable authentication LISTNAME
 *      authorization exec LISTNAME
 *      authorization commands LISTNAME
 *      accounting exec (default|LISTNAME)
 *      accounting commands <0-15> (default|LISTNAME)
 */
extern int32 cmd_aaa_line_save(FILE *fp, sys_line_cliType_t type);


#endif /* __CMD_AAA_H__ */

