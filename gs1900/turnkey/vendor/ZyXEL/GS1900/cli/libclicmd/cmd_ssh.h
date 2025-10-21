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
 * Purpose : Operate Configuration --- SSH
 *
 * Feature :
 *
 */

#ifndef __CMD_SSH_H__
#define __CMD_SSH_H__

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
 *      cmd_ssh_set
 * Description:
 *      Set command - SSH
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
 *      [no] ip ssh (v1|v2|all)
 */
extern int32 cmd_ssh_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_ssh_client_show
 * Description:
 *      Show ssh client information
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
 *      show ip ssh-client
 */
extern int32 cmd_ssh_client_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_ssh_cAuthSrv_show
 * Description:
 *      Show ssh client known hosts information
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
 *      show ip ssh-client server
 */
extern int32 cmd_ssh_cAuthSrv_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_ssh_cKeyPair_show
 * Description:
 *      Show ssh client key information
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
 *      show ip ssh-client key (dsa|rsa)
 *      show ip ssh-client mypubkey (dsa|rsa)
 */
extern int32 cmd_ssh_cKeyPair_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/*************************************************************************************************
 *
 * Command Set Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_ssh_cAuthType_set
 * Description:
 *      Set SSH client authentication type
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
 *      ip ssh-client authentication password
 *      ip ssh-client authentication public-key (dsa|rsa)
 *      no ip ssh-client authentication
 */
extern int32 cmd_ssh_cAuthType_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_ssh_cAuthPasswdAcct_set
 * Description:
 *      Set SSH client authentication type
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
 *      ip ssh-client username WORD<1-70>
 *      ip ssh-client password WORD<1-70>
 *      no ip ssh-client (password|username)
 */
extern int32 cmd_ssh_cAuthPasswdAcct_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_ssh_cAuthSrv_set
 * Description:
 *      Set SSH client authentication type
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
 *      [no] ip ssh-client server authentication
 */
extern int32 cmd_ssh_cAuthSrv_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_ssh_cAuthSrvEntry_set
 * Description:
 *      Set SSH client authentication type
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
 *      ip ssh-client server fingerprint (A.B.C.D|X:X::X:X|HOSTNAME) HEXA
 *      no ip ssh-client server fingerprint [(A.B.C.D|X:X::X:X|HOSTNAME)]
 */
extern int32 cmd_ssh_cAuthSrvEntry_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


/*************************************************************************************************
 *
 * Command Save Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_ssh_save
 * Description:
 *      Print command string - Save SSH commands
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      ip ssh-client authentication password
 *      ip ssh-client authentication public-key (dsa|rsa)
 *      ip ssh-client username WORD<1-70>
 *      ip ssh-client password WORD<1-70>
 *      [no] ip ssh-client server authentication
 *      ip ssh-client server fingerprint (A.B.C.D|X:X::X:X|HOSTNAME) HEXA
 */
extern int32 cmd_ssh_save(FILE *fp);

#endif /* __CMD_SSH_H__ */

