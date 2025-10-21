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
 * $Revision: 10455 $
 * $Date: 2010-06-25 18:27:53 +0800 (Fri, 25 Jun 2010) $
 *
 * Purpose : PoE Broadcom BCM59111
 *
 * Feature : PoE Broadcom BCM59111
 *
 */

#ifndef __BROADCOM_BCM59111_FW_H__
#define __BROADCOM_BCM59111_FW_H__

/*
 * Include Files
 */
#include <common/sys_def.h>
#include "bcm59111_cmd.h"
#include "bcm59111_smi.h"

/*
 * Symbol Definition
 */
typedef enum bcm59111_fw_type_e
{
    BCM59111_FW_TYPE_BIN = 0,
    BCM59111_FW_TYPE_HEX,
    BCM59111_FW_TYPE_SRECORD,
    BCM59111_FW_TYPE_END,
} bcm59111_fw_type_t;

/*
 * Data Type Declaration
 */
typedef struct bcm59111_fw_s
{
    uint32 major;
    uint32 minor;

    uint32 type;
    uint32 flag;

    uint32 size;
    uint8  *payload;
} bcm59111_fw_t;

/*
 * Function Declaration
 */
/* Function Name:
 *      bcm59111_sw_download_set
 * Description:
 *      Download the bcm59111 sw to mcu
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
extern int32 bcm59111_sw_download_set(void);

#endif

