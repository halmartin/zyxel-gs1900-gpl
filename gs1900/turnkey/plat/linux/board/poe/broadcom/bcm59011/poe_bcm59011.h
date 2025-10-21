/*
 * Copyright (C) 2019 Realtek Semiconductor Corp.
 * All Rights Reserved.
 *
 * This program is the proprietary software of Realtek Semiconductor
 * Corporation and/or its licensors, and only be used, duplicated,
 * modified or distributed under the authorized license from Realtek.
 *
 * ANY USE OF THE SOFTWARE OTHER THAN AS AUTHORIZED UNDER
 * THIS LICENSE OR COPYRIGHT LAW IS PROHIBITED.
 *
 * $Date: 2019-09-25 11:45:00 +0800 (Wed, 25 Sep 2019) $
 *
 * Purpose : PoE Broadcom BCM59011
 *
 * Feature : PoE Broadcom BCM59011
 *
 */

#ifndef __POE_BROADCOM_BCM59011_H__
#define __POE_BROADCOM_BCM59011_H__

/*
 * Include Files
 */
#include <board/poe/poe.h>

/*
 * Symbol Definition
 */
#define BCM59011_CHIP_ID_1              0xE0
#define BCM59011_CHIP_ID_2              0x11

/*
 * Data Type Declaration
 */

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      poe_bcm59121_init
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
extern int32 poe_bcm59011_init(void);

/* Function Name:
 *      poe_bcm59121_exit
 * Description:
 *      Exit poe chip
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
extern int32 poe_bcm59011_exit(void);

#endif /* __POE_BROADCOM_BCM59011_H__ */

