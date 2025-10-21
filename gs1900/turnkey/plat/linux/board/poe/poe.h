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
 * $Revision: 12269 $
 * $Date: 2010-08-26 16:21:46 +0800 (Thu, 26 Aug 2010) $
 *
 * Purpose : PoE
 *
 * Feature : PoE
 *
 */

#ifndef __POE_H__
#define __POE_H__

/*
 * Include Files
 */
#include <common/sys_def.h>
#include <board/poe/poe_core.h>
#include <board/poe/poe_ctrl.h>
#include <board/poe/poe_error.h>

/*
 * Symbol Definition
 */

/*
 * Data Type Declaration
 */
typedef struct sys_poe_init_s
{
    sys_boardPoe_chip_t chip;

    sys_enable_t        enable;
    sys_poe_mode_t      mode;
    sys_enable_t        extParamEnable[SYS_POE_EXT_PARAM_END];

    struct
    {
        sys_enable_t        adminEnable;
        sys_enable_t        legacyEnable;
        sys_poe_priority_t  pri;
        sys_poe_mode_t      limitMode;
        uint32              powerLimit;
        sys_poe_powerMode_t powerMode;
    } port;
} sys_poe_init_t;

/*
 * Macro Definition
 */
#define POE_ERR_CHK_LOG(__op, __msg)            \
do {                                            \
        int32 __err;                            \
        if ((__err = (__op)) != SYS_ERR_OK)     \
        {                                       \
            SYS_LOG(LOG_SEV_ERR, LOG_CAT_POE, "PoE Failure: %s", __msg);  \
            SYS_ERR_CHK(__err);                 \
        }                                       \
} while (0)


/*
 * Function Declaration
 */
#ifdef __KERNEL__
/* empty */
#else
/* Function Name:
 *      poe_chip_init
 * Description:
 *      Initialize poe chip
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
extern int32 poe_init_set(sys_poe_init_t init);
#endif

#endif /* __POE_CORE_H__ */

