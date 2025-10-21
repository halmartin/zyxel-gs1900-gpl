/*
 * Copyright (C) 2021 Realtek Semiconductor Corp.
 * All Rights Reserved.
 *
 * This program is the proprietary software of Realtek Semiconductor
 * Corporation and/or its licensors, and only be used, duplicated,
 * modified or distributed under the authorized license from Realtek.
 *
 * ANY USE OF THE SOFTWARE OTHER THAN AS AUTHORIZED UNDER
 * THIS LICENSE OR COPYRIGHT LAW IS PROHIBITED.
 *
 * $Date: 2021-08-11 (Wed, 11 Aug 2021) $
 *
 * Purpose : PSE Firmware for REALTEK RTL8238B
 *
 * Feature : PoE REALTEK RTL8238B
 *
 */

#ifndef __REALTEK_RTL8238B_FW_H__
#define __REALTEK_RTL8238B_FW_H__

/*
 * Include Files
 */
#include <common/sys_def.h>
#include "rtl8238b_cmd.h"
#include "rtl8238b_smi.h"

/*
 * Symbol Definition
 */
typedef enum rtl8238b_fw_type_e
{
    RTL8238B_FW_TYPE_BIN = 0,
    RTL8238B_FW_TYPE_HEX,
    RTL8238B_FW_TYPE_SRECORD,
    RTL8238B_FW_TYPE_END,
} rtl8238b_fw_type_t;

typedef enum rtl8238b_fw_flag_e
{
    RTL8238B_FW_FLAG_DOWNLOAD_FORCE = 0,
    RTL8238B_FW_FLAG_END,
} rtl8238b_fw_flag_t;

/*
 * Data Type Declaration
 */
typedef struct rtl8238b_fw_s
{
    uint32 major;
    uint32 minor;

    uint32 type;
    uint32 flag;

    uint32 size;
    uint8  *payload;
} rtl8238b_fw_t;

/*
 * Function Declaration
 */
/* Function Name:
 *      rtl8238b_sw_download_set
 * Description:
 *      Download the RTL8238B FW to MCU
 i* Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rtl8238b_sw_download_set(void);

#endif /* __REALTEK_RTL8238B_FW_H__ */

