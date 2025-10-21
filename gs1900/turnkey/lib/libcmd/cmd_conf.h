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
 * $Revision: 13191 $
 * $Date: 2010-10-08 16:17:44 +0800 (Fri, 08 Oct 2010) $
 *
 * Purpose : Configuration file operating API
 *
 * Feature :
 *
 */

#ifndef __CMD_CONF_H__
#define __CMD_CONF_H__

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
 *      cmd_conf_startupConfig_save
 * Description:
 *      Parse sahred memory structure and save to flash (startup-config)
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cmd_conf_startupConfig_save(void);

/* Function Name:
 *      cmd_conf_startupConfig_copy
 * Description:
 *      Copy configuration file to startup-config
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cmd_conf_startupConfig_copy(char *srcFname);

/* Function Name:
 *      cmd_conf_backupConfig_save
 * Description:
 *      Parse sahred memory structure and save to flash (backup-config)
 * Input:
 *      fname - startup-config file name
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cmd_conf_backupConfig_save(char *fname);

/* Function Name:
 *      cmd_conf_configIdentical_ret
 * Description:
 *      Check two config files have the same configurations or not
 * Input:
 *      cfgFile1 - configuration file 1
 *      cfgFile2 - configuration file 2
 * Output:
 *      None
 * Return:
 *      TRUE  - configuration is identical in both files
 *      FALSE - configuration is different in both files
 * Note:
 *      None
 */
extern uint32 cmd_conf_configIdentical_ret(char *cfgFile1, char *cfgFile2);

#ifdef CONFIG_SYS_BACKUP_CONFIGURATION
/* Function Name:
 *      cmd_conf_consistent_check
 * Description:
 *      Check configuration file consistency in cfg and backup partition
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cmd_conf_consistent_check(void);
#endif

#ifdef CONFIG_SYS_MULTI_CONFIGURATION
/* Function Name:
 *      cmd_conf_backupConfig_del
 * Description:
 *      Delet the backup-config by file name
 * Input:
 *      fname - backup-config file name
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FILE_NOT_EXIST
 * Note:
 *      None
 */
extern int32 cmd_conf_backupConfig_del(char *fname);

#endif /* CONFIG_SYS_MULTI_CONFIGURATION */

#endif /* __CMD_CONF_H__ */

