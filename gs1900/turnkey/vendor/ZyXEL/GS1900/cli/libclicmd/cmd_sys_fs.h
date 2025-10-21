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

#ifndef __CMD_SYS_FS_H__
#define __CMD_SYS_FS_H__

/*
 * Include Files
 */

/*
 * Symbol Definition
 */


/*
 * Data Declaration
 */
extern uint32 isCopy2Running;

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
 *      cmd_sys_config_delete
 * Description:
 *      Common command - System local user account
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
 *      delete (backup-config|startup-config|flash://)
 */
extern int32 cmd_sys_config_delete(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_dfltConfig_restore
 * Description:
 *      Common command - System local user account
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
 *      restore-defaults
 */
extern int32 cmd_sys_dfltConfig_restore(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

#ifdef CONFIG_SYS_DUAL_IMAGE
/* Function Name:
 *      cmd_sys_image_boot
 * Description:
 *      Common command - Select boot image partition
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
 *      boot system (image0|image1)
 */
extern int32 cmd_sys_image_boot(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_image_delete
 * Description:
 *      Common command - Delete image from flash partition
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
 *      delete system (image0|image1)
 */
extern int32 cmd_sys_image_delete(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif

#ifdef CONFIG_SYS_AUTO_CONFIGURATION
/* Function Name:
 *      cmd_sys_autoConf_boot
 * Description:
 *      Common command - Enable auto configuration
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
 *      [no] boot host auto-config
 */
extern int32 cmd_sys_autoConf_boot(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif

/* Function Name:
 *      cmd_sys_flash_show
 * Description:
 *      Common command - Show flash info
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
 *      show flash
 */
extern int32 cmd_sys_flash_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_config_show
 * Description:
 *      Common command - Show configuration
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
 *      show (backup-config|startup-config|running-config)
 */
extern int32 cmd_sys_config_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_config_save
 * Description:
 *      Common command - Save configuration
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
 *      copy running-config (startup-config|backup-config)
 *      save
 *      copy startup-config backup-config
 *      copy backup-config startup-config
 */
extern int32 cmd_sys_config_save(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_file_copy
 * Description:
 *      Common command - Copy file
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
 *      copy (flash://|tftp://) (flash://|tftp://)
 */
extern int32 cmd_sys_file_copy(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_config2Tftp_copy
 * Description:
 *      Common command - Copy local config to remote config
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
 *      copy (backup-config|running-config|startup-config) tftp://
 */
extern int32 cmd_sys_config2Tftp_copy(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_tftp2Config_copy
 * Description:
 *      Common command - Copy remote config to local config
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
 *      copy tftp:// (backup-config|running-config|startup-config)
 */
extern int32 cmd_sys_tftp2Config_copy(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_sys_config2Running_copy
 * Description:
 *      Common command - Copy config to running config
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
 *      copy (backup-config|startup-config) running-config
 */
extern int32 cmd_sys_config2Running_copy(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

#endif /* __CMD_SYS_FS_H__ */

