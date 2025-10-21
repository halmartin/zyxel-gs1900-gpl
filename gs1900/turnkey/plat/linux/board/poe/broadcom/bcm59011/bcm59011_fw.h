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
 * $Date: 2019-09-25 12:35:53 +0800 (Wed, 25 Sep 2019) $
 *
 * Purpose : PoE Broadcom BCM59011
 *
 * Feature : PoE Broadcom BCM59011
 *
 */

#ifndef __BROADCOM_BCM59011_FW_H__
#define __BROADCOM_BCM59011_FW_H__

/*
 * Include Files
 */
#include <common/sys_def.h>
#include "../bcm59121/bcm59121_cmd.h"
#include "../bcm59121/bcm59121_smi.h"

/*
 * Symbol Definition
 */
typedef enum bcm59011_fw_type_e
{
    BCM59011_FW_TYPE_BIN = 0,
    BCM59011_FW_TYPE_HEX,
    BCM59011_FW_TYPE_SRECORD,
    BCM59011_FW_TYPE_END,
} bcm59011_fw_type_t;

typedef enum bcm59011_fw_flag_e
{
    BCM59011_FW_FLAG_DOWNLOAD_FORCE = 0,
    BCM59011_FW_FLAG_END,
} bcm59011_fw_flag_t;

/*
 * Data Type Declaration
 */
typedef struct bcm59011_fw_s
{
    uint32 major;
    uint32 minor;

    uint32 type;
    uint32 flag;

    uint32 size;
    uint8  *payload;
} bcm59011_fw_t;

/*
 * Function Declaration
 */
/* Function Name:
 *      bcm59011_sw_download_set
 * Description:
 *      Download the bcm59011 sw to mcu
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
extern int32 bcm59011_sw_download_set(void);

#endif

