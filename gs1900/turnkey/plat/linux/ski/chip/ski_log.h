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
 * $Revision: 15562 $
 * $Date: 2011-01-25 14:29:46 +0800 (Tue, 25 Jan 2011) $
 *
 * Purpose : Export the public APIs in lower layer module
 *
 * Feature : Export the public APIs in lower layer module
 *
 */
#ifndef __SKI_LOG_H__
#define __SKI_LOG_H__

/*
 * Include Files
 */
#include <ski/ski_core.h>

/*
 * Symbol Definition
 */
typedef enum ski_log_cmd_e
{
    /* SKI LOG SET CMD */
    SKI_LOG_SET_BASE = (SKI_CORE_MOD_LOG * SKI_CORE_MODCMD_TOTAL),
    SKI_LOG_SET_PRINT_SYSLOG_MASK,
    SKI_LOG_SET_PRINT_DBG_MASK,
    SKI_LOG_SET_RESTART,

    /* SKI LOG GET CMD */
    SKI_LOG_GET_BASE = (SKI_LOG_SET_BASE + SKI_CORE_MODCMD_RANGE),
    SKI_LOG_GET_PRINT_SYSLOG_MASK,
    SKI_LOG_GET_PRINT_DBG_MASK,

    /* SKI LOG TOTAL CMD */
    SKI_LOG_CMD_END
} ski_log_cmd_t;

typedef struct ski_log_mask_s
{
    uint32 cat_mask;
    uint32 sev_mask;

    sys_dbgmask_t dbg_print_cat_mask;
    uint32 submask;

    log_dbg_category_t category;
    uint32 subcategory;
    uint32 isAdd;
} ski_log_mask_t;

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
 *      ski_log_init
 * Description:
 *      init function of ski log module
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
extern int32 ski_log_init(void);

#endif  /* __SKI_LOG_H__ */

