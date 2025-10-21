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
 * Purpose : Operate Configuration --- 802.1x
 *
 * Feature :
 *
 */

#ifndef __CMD_DOT1X_H__
#define __CMD_DOT1X_H__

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
#define DOT1X_DFT_REAUTH_PERIOD 3600

/*
 * Function Declaration
 */

/*************************************************************************************************
 *
 * Command Common Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_dot1x_show
 * Description:
 *      common command - show dot1x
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
 *      show dot1x
 */
extern int32 cmd_dot1x_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_dot1x_show
 * Description:
 *      common command - show dot1x port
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
 *      show dot1x interfaces IF_NMLPORTS
 */
extern int32 cmd_dot1x_port_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_dot1x_authHosts_show
 * Description:
 *      common command - show dot1x authenticated hosts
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
 *      show dot1x auth-hosts
 */
extern int32 cmd_dot1x_authHosts_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

#ifdef CONFIG_SYS_SOFTWARE_GUEST_VLAN
/* Function Name:
 *      cmd_dot1x_guestVlan_show
 * Description:
 *      common command - show dot1x guest vlan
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
 *      show dot1x guest-vlan
 */
extern int32 cmd_dot1x_guestVlan_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif

/*************************************************************************************************
 *
 * Command Set Functions
 *
 *************************************************************************************************/


/* Function Name:
 *      cmd_dot1x_enable_set
 * Description:
 *      Use parsed argv to set config - 802.1x Enable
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
 *      [no] dot1x
 */
extern int32 cmd_dot1x_enable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_dot1x_reauthEbl_set
 * Description:
 *      Use parsed argv to set config - 802.1x reauthentication Enable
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
 *      [no] dot1x reauth
 */
extern int32 cmd_dot1x_reauthEbl_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_dot1x_timeoutReauthPeriod_set
 * Description:
 *      Use parsed argv to set config - 802.1x reauthentication period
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
 *      dot1x timeout reauth-period <30-65535>
 *      no dot1x timeout reauth-period
 */
extern int32 cmd_dot1x_timeoutReauthPeriod_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_dot1x_portMode_set
 * Description:
 *      Use parsed argv to set config - 802.1x port mode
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
 *      dot1x port (NML-PORT-LIST|all) control (authorized|unauthorized)
 */
extern int32 cmd_dot1x_portMode_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_dot1x_timeoutQuiet_set
 * Description:
 *      Use parsed argv to set config - 802.1x quiet period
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
 *      dot1x timeout quiet-period <10-65535>
 */
extern int32 cmd_dot1x_timeoutQuiet_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_dot1x_timeoutSupplicant_set
 * Description:
 *      Use parsed argv to set config - 802.1x supplicant timeout period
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
 *      dot1x timeout supplicant <10-300>
 */
extern int32 cmd_dot1x_timeoutSupplicant_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_dot1x_maxReq_set
 * Description:
 *      Use parsed argv to set config - 802.1x maximum request number to supplicant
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
 *      dot1x max-req <1-10>
 */
extern int32 cmd_dot1x_maxReq_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

#if defined(CONFIG_SYS_SOFTWARE_GUEST_VLAN)
/* Function Name:
 *      cmd_dot1x_guestVlan_set
 * Description:
 *      Use parsed argv to set config - 802.1x guest VLAN ID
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
 *      dot1x guest-vlan <1-4094>
 *      no dot1x guest-vlan
 */
extern int32 cmd_dot1x_guestVlan_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_dot1x_guestVlanPortEnable_set
 * Description:
 *      Use parsed argv to set config - 802.1x guest VLAN per port enable status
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
 *    [no] dot1x guest-vlan port (PORT-LIST|all)
 */
extern int32 cmd_dot1x_guestVlanPortEnable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif


/*************************************************************************************************
 *
 * Command Save Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_dot1x_save
 * Description:
 *      Create argument array to print command string - 802.1x configurations
 * Input:
 *      None
 * Output:
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] dot1x
 *      dot1x guest-vlan VID
 *      [no] dot1x reauth
 */
extern int32 cmd_dot1x_save(FILE *fp);

/* Function Name:
 *      cmd_dot1x_port_save
 * Description:
 *      Use parsed argv to set config - 802.1x port configurations
 * Input:
 *      None
 * Output:
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] dot1x (auto|force-auth|force-unauth)
 *      [no] dot1x reauth
 *      dot1x timeout reauth-period <30-65535>
 *      dot1x timeout quiet-period <10-65535>
 *      dot1x timeout supp-timeout <10-300>
 *      dot1x max-req <1-10>
 *      [no] dot1x guest-vlan
 */
extern int32 cmd_dot1x_port_save(FILE *fp, sys_logic_port_t port);

#endif /* __CMD_DOT1X_H__ */

