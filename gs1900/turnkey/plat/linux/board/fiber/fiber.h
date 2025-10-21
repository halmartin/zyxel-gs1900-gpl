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
 * $Revision: 14591 $
 * $Date: 2010-12-03 17:07:54 +0800 (Fri, 03 Dec 2010) $
 *
 * Purpose : Board Fiber Module
 *
 * Feature : Board Fiber Definition
 *
 */
#ifndef __FIBER_H__
#define __FIBER_H__

/*
 * Include Files
 */
#include <board/intf/intf.h>
#include <board/intf/gpio/gpio.h>
#include <board/intf/smi/smi.h>

/*
 * Symbol Definition
 */

/*
 * Data Type Declaration
 */

typedef enum sys_optiacl_smi_e
{
    OPTICAL_SMI_GET = 0,
    OPTICAL_SMI_GET_BR_NOMINAL,
    OPTICAL_SMI_GET_VENDOR_NAME,
    OPTICAL_SMI_GET_VENDOR_PN,
#if defined(CONFIG_SYS_OPTICALMOD_STATUS)
    OPTICAL_SMI_GET_TRANSCEIVER_TYPE,
    OPTICAL_SMI_GET_CONNECT_TYPE,
    OPTICAL_SMI_GET_COMPLIANCE_CODE,
    OPTICAL_SMI_GET_FIBER_TYPE,
    OPTICAL_SMI_GET_ETH_COMPLIANCE_CODE,
    OPTICAL_SMI_GET_TX_DISTANCE,
    OPTICAL_SMI_GET_WAVELENGTH,
    OPTICAL_SMI_GET_VENDOR_OUI,
    OPTICAL_SMI_GET_VENDOR_REV,
    OPTICAL_SMI_GET_VENDOR_SN,
    OPTICAL_SMI_GET_DATE_CODE_YEAR,
    OPTICAL_SMI_GET_DATE_CODE_MONTH,
    OPTICAL_SMI_GET_DATE_CODE_DAY,
    OPTICAL_SMI_GET_DDM_TEMP,
    OPTICAL_SMI_GET_DDM_TEMP_SLOPE,
    OPTICAL_SMI_GET_DDM_TYPE,
    OPTICAL_SMI_GET_DDM_VOLT,
    OPTICAL_SMI_GET_DDM_VOLT_SLOPE,
    OPTICAL_SMI_GET_DDM_TX_BIAS,
    OPTICAL_SMI_GET_DDM_TX_L_SLOPE,
    OPTICAL_SMI_GET_DDM_TX_PWR,
    OPTICAL_SMI_GET_DDM_TX_PWR_SLOPE,
    OPTICAL_SMI_GET_DDM_RX_PWR,
    OPTICAL_SMI_GET_DDM_RX_PWR4,
    OPTICAL_SMI_GET_DDM_RX_PWR3,
    OPTICAL_SMI_GET_DDM_RX_PWR2,
    OPTICAL_SMI_GET_DDM_RX_PWR1,
    OPTICAL_SMI_GET_DDM_RX_PWR0,
    OPTICAL_SMI_GET_DDM_ALARM_FLAG,
    OPTICAL_SMI_GET_DDM_WARN_FLAG,
    OPTICAL_SMI_GET_DDM_OPTINAL_STATUS,
    OPTICAL_SMI_GET_ENHANCED_OPTION,
#endif
    OPTICAL_SMI_END,
} sys_optiacl_smi_t;

typedef struct sys_fiber_conf_optical_s
{
    uint32     port; /* logic port */
    sys_smi_t  smi;
} sys_fiber_conf_optical_t;

typedef enum sys_fiber_detect_method_e
{
    FIBER_DETECT_METHOD_NONE = 0,
    FIBER_DETECT_METHOD_OE,
    FIBER_DETECT_METHOD_LOS,
    FIBER_DETECT_METHOD_END
} sys_fiber_detect_method_t;

typedef enum sys_fiber_detect_status_e
{
    FIBER_DETECT_STATUS_OFF = 0,
    FIBER_DETECT_STATUS_ON,
    FIBER_DETECT_STATUS_END
} sys_fiber_detect_status_t;

typedef struct sys_fiber_conf_detect_s
{
    uint32                     port; /* logic port */
    sys_fiber_detect_method_t  present;
    sys_fiber_detect_method_t  mediaChange;
    uint32                     enableOe;
    uint32                     enableLos;
    sys_gpio_t                 *pGpio_oe;
    sys_gpio_t                 *pGpio_los;
} sys_fiber_conf_detect_t;

#ifdef CONFIG_SYS_FIBER_TXDISABLE
typedef struct sys_fiber_conf_txDis_s
{
    uint32               port; /* logic port */
    sys_gpio_t           *pGpio;
} sys_fiber_conf_txDis_t;
#endif

typedef struct sys_fiber_conf_s
{
    uint32                         portNum;
    const sys_fiber_conf_detect_t  *pDetect;
    const sys_fiber_conf_optical_t *pOptical;
    #ifdef CONFIG_SYS_FIBER_TXDISABLE
    const sys_fiber_conf_txDis_t   *pTxDis;
    #endif
} sys_fiber_conf_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      board_fiber_init
 * Description:
 *      Init the fiber module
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
extern int32 board_fiber_init(void);

/* Function Name:
 *      board_fiber_detect_init
 * Description:
 *      Init the fiber detect module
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
extern int32 board_fiber_detect_init(sys_fiber_conf_t *pFiberConf);

/* Function Name:
 *      board_fiber_oeStatus_get
 * Description:
 *      Get fiber oe module status
 * Input:
 *      port - logic port id
 * Output:
 *      pStatus - pointer of oe status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 board_fiber_oeStatus_get(uint32 port, sys_fiber_detect_status_t *pStatus);

/* Function Name:
 *      board_fiber_losStatus_get
 * Description:
 *      Get fiber LOS module status
 * Input:
 *      port - logic port id
 * Output:
 *      pStatus - pointer of LOS status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 board_fiber_losStatus_get(uint32 port, sys_fiber_detect_status_t *pStatus);

/* Function Name:
 *      board_fiber_detectStatus_get
 * Description:
 *      Get fiber optical module status
 * Input:
 *      port - logic port id
 * Output:
 *      pStatus - pointer of fiber module status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 board_fiber_detectStatus_get(uint32 port, sys_fiber_detect_status_t *pStatus);


extern int32 board_fiber_optical_init(sys_fiber_conf_t *pFiberConf);
extern int32 board_fiber_prefer_init(sys_fiber_conf_t *pFiberConf);

extern int32 board_fiber_opticalStatus_get(uint32 logicPort, sys_optiacl_smi_t cmd, uint32 *pData);

/* Function Name:
 *      board_fiber_opticalRaw_get
 * Description:
 *      Read the SFP EEPROM data
 * Input:
 *      logicPort   - logic port number
 *      reg         - register address
 *      read_a2     - is reading A2H address
 * Output:
 *      pData
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 board_fiber_opticalRaw_get(uint32 logicPort, uint32 reg, uint32 read_a2, uint8 *pData);

#ifdef CONFIG_SYS_FIBER_TXDISABLE
extern int32 board_fiber_txDis_init(sys_fiber_conf_t *pFiberConf);
extern int32 board_fiber_txDis_enable_set(sys_logic_port_t lp, sys_enable_t enable);
#endif

#endif /* __FIBER_H__ */

