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
 * Purpose : RSD OPTICAL
 *
 * Feature : RSD OPTICAL
 *
 */

#ifndef __RSD_OPTICAL_H__
#define __RSD_OPTICAL_H__

/*
 * Include Files
 */
#include <common/sys_def.h>

/*
 * Symbol Definition
 */
#define SYS_OPTICAL_DIAG_NOT_SUPPORTED      (-1)

/*
 * Data Type Declaration
 */
typedef enum sys_optical_cmd_e
{
    OPTICAL_CMD_GET = 0,
    OPTICAL_CMD_GET_BR_NOMINAL,
    OPTICAL_CMD_GET_VENDOR_NAME,
    OPTICAL_CMD_GET_VENDOR_PN,
#if defined(CONFIG_SYS_OPTICALMOD_STATUS)
    OPTICAL_CMD_GET_TRANSCEIVER_TYPE,
    OPTICAL_CMD_GET_CONNECTOR_TYPE,
    OPTICAL_CMD_GET_COMPLIANCE_CODE,
    OPTICAL_CMD_GET_VENDOR_OUI,
    OPTICAL_CMD_GET_VENDOR_REV,
    OPTICAL_CMD_GET_VENDOR_SN,
    OPTICAL_CMD_GET_WAVELENGTH,
    OPTICAL_CMD_GET_DATE_CODE,
    OPTICAL_CMD_GET_DM_TYPE,
    OPTICAL_CMD_GET_ENHANCED_OPTION,
    OPTICAL_CMD_GET_DDM_TEMP,
    OPTICAL_CMD_GET_DDM_TEMP_CAL,
    OPTICAL_CMD_GET_DDM_VOLT,
    OPTICAL_CMD_GET_DDM_VOLT_CAL,
    OPTICAL_CMD_GET_DDM_TX_BIAS,
    OPTICAL_CMD_GET_DDM_TX_BIAS_CAL,
    OPTICAL_CMD_GET_DDM_TX_PWR,
    OPTICAL_CMD_GET_DDM_TX_PWR_CAL,
    OPTICAL_CMD_GET_DDM_RX_PWR,
    OPTICAL_CMD_GET_DDM_RX_PWR_CAL,
    OPTICAL_CMD_GET_DDM_OPTINAL_STATUS,
    OPTICAL_CMD_GET_DDM_ALARM_FLAG,
    OPTICAL_CMD_GET_DDM_WARNING_FLAG,
#endif
    OPTICAL_CMD_END,
} sys_optical_cmd_t;

typedef struct sys_optical_data_s
{
    union
    {
        uint8 byte[32];
        uint32 word[8];
    };
} sys_optical_data_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      rsd_optical_data_get
 * Description:
 *      Get optical module diagnostic field
 * Input:
 *      port    - logic port
 *      diag    - diagnostic data field
 * Output:
 *      pData   - diagnostic data
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_optical_data_get(sys_logic_port_t port, sys_optical_cmd_t cmd, sys_optical_data_t *pData);

/* Function Name:
 *      rsd_optical_init
 * Description:
 *      Init RSD optical module
 * Input:
 *      None.
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 rsd_optical_init(void);

#endif /* __RSD_OPTICAL_H__ */

