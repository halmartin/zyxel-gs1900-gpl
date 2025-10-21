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
 * Purpose : Operate Configuration --- syslog
 * Feature :
 *
 */

#ifndef __CFG_LOG_H__
#define __CFG_LOG_H__
/*
 * Include Files
 */
#include <libsal/sal_syslog.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */
typedef struct cfg_log_web_s
{
    uint32 web_table_size;
    uint32 web_cat_mask;
    uint32 web_sev_mask;
    uint32 web_target;
} cfg_log_web_t;

typedef struct cfg_log_s
{
    sal_log_target_t target[LOG_TARGET_MAX] ;
    cfg_log_web_t log_web;
    uint32 log_print_cat_mask;
    uint32 log_print_sev_mask;
    uint32 subCateMask[LOG_DBG_ALL];
    sys_dbgmask_t log_dbgPrint_cat_mask;
    sys_enable_t autoRestart;
    sys_enable_t enable;
} cfg_log_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      cfg_log_enable_set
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
extern int32 cfg_log_enable_set(sys_enable_t enable);

/* Function Name:
 *      cfg_log_enable_get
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
extern int32 cfg_log_enable_get(sys_enable_t *pEnable);

/* Function Name:
 *      cfg_log_target_set
 * Description:
 *      Set log target information.
 * Input:
 *      index   -- log target index
 *      pTarget -- target data
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *
 */
extern int32 cfg_log_target_set(log_target_t index, sal_log_target_t *pTarget);

/* Function Name:
 *      cfg_log_target_get
 * Description:
 *      Get log target infomation
 * Input:
 *      index   -- log target index
 * Output:
 *      pTarget -- log target data
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *
 */
extern int32 cfg_log_target_get(log_target_t index, sal_log_target_t *pTarget);

/* Function Name:
 *      cfg_log_print_set
 * Description:
 *      Set show log message mask
 * Input:
 *      cat_mask -- category mask
 *      sev_mask -- severity mask
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *
 */
extern int32 cfg_log_print_set(uint32 cat_mask, uint32 sev_mask);

/* Function Name:
 *      cfg_log_print_get
 * Description:
 *      Get show log message mask
 * Input:
 *      None
 * Output:
 *      *cat_mask -- category mask
 *      *sev_mask -- severity mask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *
 */
extern int32 cfg_log_print_get(uint32 *cat_mask, uint32 *sev_mask);

/* Function Name:
 *      cfg_log_dbgPrint_set
 * Description:
 *      Set show debug message mask
 * Input:
 *      cat_mask -- category mask
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *
 */
extern int32 cfg_log_dbgPrint_set(log_dbg_category_t category, sys_dbgmask_t cat_mask, uint32 submask);

/* Function Name:
 *      cfg_log_dbgPrint_get
 * Description:
 *      Get show debug message mask
 * Input:
 *      None
 * Output:
 *      *cat_mask -- category mask
 *      *sev_mask -- severity mask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *
 */
extern int32 cfg_log_dbgPrint_get(log_dbg_category_t category, sys_dbgmask_t *cat_mask, uint32 *submask);

/* Function Name:
 *      cfg_log_web_set
 * Description:
 *      Set web log message mask
 * Input:
 *      tbl_size -- web show log size
 *      web_target -- message target
 *      cat_mask -- category mask
 *      sev_mask -- severity mask
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *
 */
extern int32 cfg_log_web_set(uint32 tbl_size, uint32 web_target, uint32 cat_mask, uint32 sev_mask);

/* Function Name:
 *      cfg_log_web_get
 * Description:
 *      Get web log message mask
 * Input:
 *      None
 * Output:
 *      *tbl_size -- web show log size
 *      *web_target -- message target
 *      *cat_mask -- category mask
 *      *sev_mask -- severity mask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *
 */
extern int32 cfg_log_web_get(uint32 *tbl_size, uint32 *web_target, uint32 *cat_mask, uint32 *sev_mask);

/* Function Name:
 *      cfg_log_autoRestart_set
 * Description:
 *      Set debug message mask
 * Input:
 *      autoRestart -- set enable /disable auto restart
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *
 */
extern int32 cfg_log_autoRestart_set(sys_enable_t autoRestart);

/* Function Name:
 *      cfg_log_autoRestart_get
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
extern int32 cfg_log_autoRestart_get(sys_enable_t *autoRestart);

/* Function Name:
 *      cfg_log_init
 * Description:
 *      Set default values for cfg_log
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      RT_ERR_OK
 *      RT_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_log_init(void);
#endif
