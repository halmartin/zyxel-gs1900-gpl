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
 * $Revision: 15034 $
 * $Date: 2010-12-27 11:24:03 +0800 (Mon, 27 Dec 2010) $
 *
 * Purpose : Definition of SYSLOG user APIs and its data type
 *
 * Feature : SYSLOG feature
 *
 */
#ifndef __SAL_LOG_H__
#define __SAL_LOG_H__

/*
 * Include Files
 */
#include <common/sys_type.h>

/*
 * Symbol Definition
 */
#define LOG_CONFIG_FILE         "/etc/syslogd.conf"
#define LOG_PID_FILE            "/etc/syslogd.pid"
#define LOG_FILE_RAM_BASENAME   "ram.log"
#define LOG_FILE_RAM            "/var/log/"LOG_FILE_RAM_BASENAME
#define LOG_FILE_FLASH_BASENAME "flash.log"
#define LOG_FILE_FLASH_TMP      "/var/log/"LOG_FILE_FLASH_BASENAME
#define LOG_FILE_FLASH          JFFS2_LOG_TARGET_DIR"/"LOG_FILE_FLASH_BASENAME

#define LOG_MAX_READ        (16 * 1024)
#define LOG_REMOTE_MAX      SYS_LOG_REMOTE_MAX
#define LOG_REMOTE_DELAY    SYS_LOG_HOST_DELAY_TIME

typedef enum log_target_e
{
    LOG_LOCAL = 0,
    LOG_RAM = LOG_LOCAL,
    LOG_FLASH,
    LOG_LOCAL_MAX,

    LOG_REMOTE = LOG_LOCAL_MAX,
    LOG_SERVER1 = LOG_REMOTE,
    LOG_SERVER2,
    LOG_SERVER3,
    LOG_SERVER4,
    LOG_SERVER5,
    LOG_SERVER6,
    LOG_SERVER7,
    LOG_SERVER8,
    LOG_TARGET_MAX = LOG_REMOTE + LOG_REMOTE_MAX,
} log_target_t;

typedef enum log_facility_e
{
    LOG_FACILITY_LOCAL0 = 16,
    LOG_FACILITY_LOCAL1,
    LOG_FACILITY_LOCAL2,
    LOG_FACILITY_LOCAL3,
    LOG_FACILITY_LOCAL4,
    LOG_FACILITY_LOCAL5,
    LOG_FACILITY_LOCAL6,
    LOG_FACILITY_LOCAL7,
    LOG_FACILITY_LOCAL_END,
} log_facility_t;

typedef struct sal_log_target_t
{
    sys_enable_t enable;

    uint32 severity;

    /* remote logging only */
    char host[SYS_HOSTNAME_LEN + 1];
    uint32 port;
    log_facility_t facility;
} sal_log_target_t;

/*
* Data Declaration
*/
extern const sys_text_t text_log_target[];

/*
 * Macro Definition
 */

/*
* Function Declaration
*/

#ifdef CONFIG_SYS_SYSLOG
/* Function Name:
 *      sal_log_enable_set
 * Description:
 *      Set log enable status.
 * Input:
 *      enable -- enable/disable for syslog
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *
 */
extern int32 sal_log_enable_set(sys_enable_t enable);

/* Function Name:
 *      sal_log_enable_get
 * Description:
 *      Get log enable status
 * Input:
 *      None
 * Output:
 *      pEnable -- enable/disable status for log
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *
 */
extern int32 sal_log_enable_get(sys_enable_t *pEnable);

/* Function Name:
 *      sal_log_target_set
 * Description:
 *      Set log target information.
 * Input:
 *      index   -- log target index
 *      pTarget -- log target
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *
 */
extern int32 sal_log_target_set(log_target_t index, sal_log_target_t *pTarget);

/* Function Name:
 *      sal_log_remoteIndexByIp_get
 * Description:
 *      Get syslog remote target index by ip
 * Input:
 *      pIP      -- ip address of remote host
 * Output:
 *      pIndex  -- If target exist, return index of exist target.
 *                 Else return LOG_TARGET_MAX;
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_log_remoteIndexByIp_get(char *pIP, uint32 *pIndex);

/* Function Name:
 *      sal_log_remoteEmptyIndex_get
 * Description:
 *      Get syslog remote target empty entry index
 * Input:
 *      None
 * Output:
 *      pIndex  -- If empty entry exist, return index of empty entry.
 *                 Else return LOG_TARGET_MAX;
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_log_remoteEmptyIndex_get(uint32 *pIndex);

/* Function Name:
 *      sal_log_target_get
 * Description:
 *      Get syslog target information
 * Input:
 *      index -- index
 * Output:
 *      pTarget -- log target
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_log_target_get(log_target_t index, sal_log_target_t *pTarget);

/* Function Name:
 *      sal_log_file_clear
 * Description:
 *      delete the log file
 * Input:
 *      index -- index of target.
 * Output:
        None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *
 */
extern int32 sal_log_file_clear(log_target_t index);

/* Function Name:
 *     sal_log_daemon_restart
 * Description:
 *     restart the syslogd
 * Input:
 *      isAuto  -- auto restart by system or from user manual.
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_log_daemon_restart(uint8 isAuto);

/* Function Name:
 *     sal_log_config_create
 * Description:
 *     Create syslog configuration file
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *     None
 */
extern int32 sal_log_config_create(void);

/* Function Name:
 *      sal_log_autoRestart_set
 * Description:
 *      Set debug message mask
 * Input:
 *      autoRestart -- set enable /disable auto restart
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *
 */
extern int32 sal_log_autoRestart_set(sys_enable_t autoRestart);

/* Function Name:
 *      sal_log_autoRestart_get
 * Description:
 *      Get debug message mask
 * Input:
 *      None
 * Output:
 *      *autoRestart -- get enable /disable auto restart
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *
 */
extern int32 sal_log_autoRestart_get(sys_enable_t *autoRestart);

#endif
#endif
