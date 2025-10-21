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
 * $Revision: 16452 $
 * $Date: 2011-03-24 17:33:21 +0800 (Thu, 24 Mar 2011) $
 *
 * Purpose : SAL CABLE DIAG
 *
 * Feature : SAL CABLE DIAG
 *
 */
#ifndef __SAL_CABLEDIAG_H__
#define __SAL_CABLEDIAG_H__

/*
 * Include Files
 */
#include <libsal/sal_util.h>
#include <rsd/rsd_cablediag.h>
#include <rsd/rsd_optical.h>

/*
 * Symbol Definition
 */
typedef enum sys_cablediag_opticalModuleFlags_e
{
    TEMP_ALARM = 0,
    VOLT_ALARM,
    CUR_ALARM,
    TX_PWR_ALARM,
    RX_PWR_ALARM,
    TEMP_WARN,
    VOLT_WARN,
    CUR_WARN,
    TX_PWR_WARN,
    RX_PWR_WARN,
    OPTICAL_MODULE_END
}sys_cablediag_opticalModuleFlags_t;

typedef enum sys_cablediag_opticalModuleOptional_e
{
    TX_FAULT = 0,
    RX_LOS,
    DATA_RDY,
    OPTICAL_MODULE_OPTIONAL_END
}sys_cablediag_opticalModuleOptional_t;

typedef enum sys_cablediag_opticalModuleDetail_e
{
    TEMP = 0,
    VOLT,
    CUR,
    TX_PWR,
    RX_PWR,
    OPTICAL_MODULE_DETAIL_END
}sys_cablediag_opticalModuleDetail_t;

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
 *      sal_cablediag_copper_get
 * Description:
 *      Get copper test results.
 * Input:
 *      logicPort   - the port for retriving RTCT test result
 * Output:
 *      pRtctResult - RTCT result
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_cablediag_copper_get(sys_logic_port_t logicPort, sys_rtctResult_t *pRtctResult);

/* Function Name:
 *      sal_cablediag_copper_set
 * Description:
 *      Start RTCT for user spicified copper port.
 * Input:
 *      logicPort   - the logicPort for enabling RTCT test
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_cablediag_copper_set(sys_logic_port_t logicPort);

#if defined(CONFIG_SYS_OPTICALMOD_STATUS)

/* Function Name:
 *      sal_cablediag_opticalFlag_get
 * Description:
 *      Get optical module alarm and warning status
 * Input:
 *      logicPort   - the logicPort for getting fiber status
 * Output:
 *      pArray      - optical status data in eeprom
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_cablediag_opticalFlag_get(sys_logic_port_t logicPort, uint32 *pArray);

/* Function Name:
 *      sal_cablediag_opticalOptionalStatus_get
 * Description:
 *      Get optical module status detail
 * Input:
 *      logicPort   - the logicPort for getting fiber status
 * Output:
 *      pArray      - optical status data in eeprom
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_cablediag_opticalOptionalStatus_get(sys_logic_port_t logicPort, uint32 *pArray);


/* Function Name:
 *      sal_cablediag_opticalDetail_get
 * Description:
 *      Get optical module status detail
 * Input:
 *      logicPort   - the logicPort for getting fiber status
 * Output:
 *      pArray      - optical status data in eeprom
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_cablediag_opticalDetail_get(sys_logic_port_t logicPort, float *pArray);

/* Function Name:
 *      sal_cablediag_optical_set
 * Description:
 *      Set optical module status
 * Input:
 *      logicPort   - the port for enabling fiber test
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_cablediag_optical_set(sys_logic_port_t logicPort);

#endif

#endif /* _SAL_CABLEDIAG_H_ */

