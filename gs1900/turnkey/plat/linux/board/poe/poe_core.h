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

#ifndef __POE_CORE_H__
#define __POE_CORE_H__

/*
 * Include Files
 */
#include <common/sys_def.h>
#include <board/poe/vendor/poe_conf.h>

#include <rsd/rsd_port.h>

/*
 * Symbol Definition
 */
#define SYS_POE_RAW_BYTE_MAX    256
#define SYS_POE_DESC_STR_LEN    SYS_BUF128_LEN
#define SYS_POE_PSE_NUM_MAX     SYS_NORMALPORT_NUM_MAX

#define POE_DBG(sub, string, args...) SYS_SUB_DBG(LOG_DBG_POE, sub, string, ##args)

/*
 * Data Type Declaration
 */

/*
 * global structure
 */
typedef enum sys_poe_pm_e
{
    SYS_POE_PM_CLASS = 0,
    SYS_POE_PM_PORT,
    SYS_POE_PM_END,
} sys_poe_pm_t;

typedef enum sys_poe_class_e
{
    SYS_POE_CLASS_0 = 0,
    SYS_POE_CLASS_1,
    SYS_POE_CLASS_2,
    SYS_POE_CLASS_3,
    SYS_POE_CLASS_4,
    SYS_POE_CLASS_END,
} sys_poe_class_t;

typedef enum sys_poe_priority_e
{
    SYS_POE_PRI_LOW,
    SYS_POE_PRI_MEDIUM,
    SYS_POE_PRI_HIGH,
    SYS_POE_PRI_CRITICAL,
    SYS_POE_PRI_END,
} sys_poe_priority_t;

typedef struct sys_poe_power_s
{
    uint32 adminPower;
    uint32 power;
    uint32 allocated;
    uint32 consumed;
} sys_poe_power_t;

typedef enum sys_poe_powerType_e
{
    SYS_POE_POWER_TYPE_2_PSE,
    SYS_POE_POWER_TYPE_2_PD,
    SYS_POE_POWER_TYPE_1_PSE,
    SYS_POE_POWER_TYPE_1_PD,
    SYS_POE_POWER_TYPE_END,
} sys_poe_powerType_t;

typedef enum sys_poe_powerPair_e
{
    SYS_POE_POWER_PAIR_SIGNAL = 0,
    SYS_POE_POWER_PAIR_SPARE,
    SYS_POE_POWER_PAIR_END,
} sys_poe_powerPair_t;

typedef enum sys_poe_powerSrc_e
{
    SYS_POE_POWER_SRC_UNKNOWN = 0,
    SYS_POE_POWER_SRC_PRIMARY,
    SYS_POE_POWER_SRC_BACKUP,
    SYS_POE_POWER_SRC_ALL,
    SYS_POE_POWER_SRC_END,
} sys_poe_powerSrc_t;

typedef enum sys_poe_powerMode_e
{
    SYS_POE_POWER_MODE_IEEE_AF = 0,
    SYS_POE_POWER_MODE_IEEE_AF_HIGH_INRUSH,
    SYS_POE_POWER_MODE_IEEE_AT_COMPATIBLE,
    SYS_POE_POWER_MODE_IEEE_AT,
    SYS_POE_POWER_MODE_END,
} sys_poe_powerMode_t;

/*
 * port structure
 */
typedef enum sys_poe_portOperStatus_e
{
    SYS_POE_PORT_STATUS_DISABLED = 0,
    SYS_POE_PORT_STATUS_SEARCHING,
    SYS_POE_PORT_STATUS_POWER_REQUESTING,
    SYS_POE_PORT_STATUS_POWER_DELIVERING,
    SYS_POE_PORT_STATUS_FAULT,
    SYS_POE_PORT_STATUS_OTHER_FAULT,
    SYS_POE_PORT_STATUS_END,
} sys_poe_portOperStatus_t;

/* single port */
typedef struct sys_poe_portStatus_s
{
    sys_poe_mode_t              mode;           /* AF/AT */
    sys_poe_class_t             class;          /* class */
    sys_poe_portOperStatus_t    operStatus;     /* operationl status */
    uint32                      statusCode;     /* chip status codes */
} sys_poe_portStatus_t;

/* all ports */
typedef struct sys_poe_portStatusState_s
{
    sys_poe_portOperStatus_t    operStatus;     /* operationl status */
    uint32                      statusCode;
} sys_poe_portStatusState_t;

typedef struct sys_poe_portPower_s
{
    uint32 mWatt;
    uint32 mVoltage;
    uint32 mAmpere;
} sys_poe_portPower_t;

typedef enum sys_poe_portPowerStatus_s
{
    SYS_POE_PORT_POWER_ON = 0,
    SYS_POE_PORT_POWER_OFF,
    SYS_POE_PORT_POWER_STATUS_END,
} sys_poe_portPowerStatus_t;

typedef struct sys_poe_portStats_s
{
    uint32 mpsAbsent;
    uint32 overload;
    uint32 shortCurrent;
    uint32 powerDenied;
    uint32 invalidSignature;
} sys_poe_portStats_t;

typedef struct sys_poe_portL2Data_s
{
    uint32              pwrAlloc;
    uint32              pdClass; /* PD Class Detected. 0 For known; N for Class (N-1) */
    sys_poe_powerSrc_t  pwrSrc;
    sys_poe_powerType_t pwrType;
    sys_poe_powerPair_t pwrPair;
    sys_poe_priority_t  pri;
} sys_poe_portL2Data_t;

/*
 * Misc structure
 */
typedef enum sys_poe_operStatus_e
{
    SYS_POE_OPS_STATUS_OK = 0,
    SYS_POE_OPS_STATUS_BOOTROM,
    SYS_POE_OPS_STATUS_ERROR,
    SYS_POE_OPS_STATUS_MCU_FAULT,
    SYS_POE_OPS_STATUS_FW_INVALID,
    SYS_POE_OPS_STATUS_ASIC_FAILED,
    SYS_POE_OPS_STATUS_END,
} sys_poe_operStatus_t;

typedef struct sys_poe_fwVersion_s
{
    uint16 major;
    uint16 minor;
    uint8  ext[4];
} sys_poe_fwVersion_t;

typedef struct sys_poe_status_s
{
    sys_boardPoe_chip_t  chip;
    sys_poe_operStatus_t operStatus;
    sys_poe_fwVersion_t  fwVersion;

    uint32 devNum;
    uint32 pseNum;
    uint32 mcuStatusCode;
    uint32 pseStatusCode[SYS_POE_PSE_NUM_MAX];

    uint8 mcuType;
    uint8 mcuReadOnly;
    uint8 mcuSysStatus;
} sys_poe_status_t;

typedef enum sys_poe_extParam_e
{
    SYS_POE_EXT_PARAM_POWER_PREALLOC = 0,
    SYS_POE_EXT_PARAM_POWERUP_STAGGERED,
    SYS_POE_EXT_PARAM_END,
} sys_poe_extParam_t;

typedef struct sys_poe_event_s
{
    sys_poe_pm_t pm;
} sys_poe_event_t;

typedef enum sys_poe_powerStatus_s
{
    SYS_POE_POWER_STATUS_ON = 0,
    SYS_POE_POWER_STATUS_OFF,
    SYS_POE_POWER_STATUS_END,
} sys_poe_powerStatus_t;

typedef enum sys_poe_boardType_e
{
    SYS_POE_BOARD_MCU = 0,
    SYS_POE_BOARD_PSE,
    SYS_POE_BOARD_PORT,
    SYS_POE_BOARD_TYPE_END,
} sys_poe_boardType_t;

typedef struct sys_poe_boardStatus_s
{
    sys_poe_boardType_t type;
    uint32              code;
    char                desc[SYS_POE_DESC_STR_LEN];
} sys_poe_boardStatus_t;

typedef struct sys_poe_portEvent_s
{
    sys_poe_portOperStatus_t    operStatus;
    uint32                      statusCode;
} sys_poe_portEvent_t;

/*
 * Data Type Declaration
 */
typedef int32 (*poe_portEventMon_callback_t)(sys_logic_port_t lp, sys_poe_portStatusState_t *pStatusState);

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/*
 * global function
 */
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
extern int32 poe_chip_init(void);

/* Function Name:
 *      poe_chip_exit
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
extern int32 poe_chip_exit(void);

/* Function Name:
 *      poe_enable_set
 * Description:
 *      Set the enable status of poe
 * Input:
 *      enable - enable status of poe
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 poe_enable_set(sys_enable_t enable);

/* Function Name:
 *      poe_limitMode_set
 * Description:
 *      Set poe limit mode
 * Input:
 *      mode - poe limit mode
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 poe_limitMode_set(sys_poe_pm_t mode);

 /* Function Name:
  *      poe_limitMode_get
  * Description:
  *      Get poe limit mode
  * Input:
  *      pMode - pointer of poe mode
  * Output:
  *      None
  * Return:
  *      SYS_ERR_OK
  *      SYS_ERR_FAILED
  * Note:
  *      None
  */
extern int32 poe_limitMode_get(sys_poe_pm_t *pMode);

/* Function Name:
 *      poe_extParamEnable_set
 * Description:
 *      Set poe extension parameter enable
 * Input:
 *      ext    - poe extension parameter
 *      enable - enable state
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 poe_extParamEnable_set(sys_poe_extParam_t ext, sys_enable_t enable);

/* Function Name:
 *      poe_extParamEnable_get
 * Description:
 *      Get poe extension parameter enable
 * Input:
 *      ext     - poe extersion parameter
 * Output:
 *      pEnable - enable state
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 poe_extParamEnable_get(sys_poe_extParam_t ext, sys_enable_t *pEnable);

/* Function Name:
 *      poe_power_get
 * Description:
 *      Get PoE power consumption
 * Input:
 *      None
 * Output:
 *      pPower - pointer of poe power consumption
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 poe_power_get(sys_poe_power_t *pPower);

/* Function Name:
 *      poe_status_get
 * Description:
 *      Get PoE system status
 * Input:
 *      None
 * Output:
 *      pStatus - pointer of poe system status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_POE_PORT_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 poe_status_get(sys_poe_status_t *pStatus);

/*
 * port function
 */
/* Function Name:
 *      poe_portEnable_set
 * Description:
 *      Set poe port admin enablet state
 * Input:
 *      port   - logic port id
 *      enable - admin enable state
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_POE_PORT_INVALID
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 poe_portEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      poe_portEnable_get
 * Description:
 *      Get poe port admin enablet state
 * Input:
 *      port   - logic port id
 * Output:
 *      pEnable - admin enable state
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_POE_PORT_INVALID
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 poe_portEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      poe_portLegacyEnable_get
 * Description:
 *      Get poe port legacy supports status
 * Input:
 *      port   - logical port
 * Output:
 *      enable - legacy supports status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 poe_portLegacyEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      poe_portLegacyEnable_set
 * Description:
 *      Set poe port legacy supports
 * Input:
 *      port   - logical port
 *      enable - legacy supports status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 poe_portLegacyEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      poe_portPriority_set
 * Description:
 *      Set PoE port priority
 * Input:
 *      port - logic port id
 *      pri  - port priority
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_POE_PORT_INVALID
 * Note:
 *      None
 */
extern int32 poe_portPriority_set(sys_logic_port_t port, sys_poe_priority_t pri);

/* Function Name:
 *      poe_portPriority_get
 * Description:
 *      get PoE port priority
 * Input:
 *      port - logic port id
 * Output:
 *      pPri - port priority
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_POE_PORT_INVALID
 * Note:
 *      None
 */
extern int32 poe_portPriority_get(sys_logic_port_t port, sys_poe_priority_t *pPri);

/* Function Name:
 *      poe_portLimitMode_set
 * Description:
 *      Set PoE port power limit mode
 * Input:
 *      port - logic port id
 *      mode - port limit mode
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_POE_PORT_INVALID
 * Note:
 *      None
 */
extern int32 poe_portLimitMode_set(sys_logic_port_t port, sys_poe_pm_t mode);

/* Function Name:
 *      poe_portLimitMode_get
 * Description:
 *      Get PoE port power limit mode
 * Input:
 *      port  - logic port id
 * Output:
 *      pMode - port limit mode
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_POE_PORT_INVALID
 * Note:
 *      None
 */
extern int32 poe_portLimitMode_get(sys_logic_port_t port, sys_poe_pm_t *pMode);

/* Function Name:
 *      poe_portPowerLimit_set
 * Description:
 *      Set PoE port power limit
 * Input:
 *      port  - logic port id
 *      limit - port power limit
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_POE_PORT_INVALID
 * Note:
 *      None
 */
extern int32 poe_portPowerLimit_set(sys_logic_port_t port, uint32 limit);

/* Function Name:
 *      poe_portPowerLimit_get
 * Description:
 *      Get PoE port power limit
 * Input:
 *      port   - logic port id
 *      pLimit - pointer port power limit
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_POE_PORT_INVALID
 * Note:
 *      None
 */
extern int32 poe_portPowerLimit_get(sys_logic_port_t port, uint32 *pLimit);

/* Function Name:
 *      poe_portL2Data_set
 * Description:
 *      Set poe port layer 2 data
 * Input:
 *      port - logical port
 *      data - layer2 data
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 poe_portL2Data_set(sys_logic_port_t port, sys_poe_portL2Data_t layer2);

/* Function Name:
 *      poe_portL2Data_get
 * Description:
 *      Get poe port layer 2 data
 * Input:
 *      port  - logical port
 * Output:
 *      pData - pointer of layer2 data
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 poe_portL2Data_get(sys_logic_port_t port, sys_poe_portL2Data_t *pLayer2);

/* Function Name:
 *      poe_portPowerMode_get
 * Description:
 *      Get poe port power startup mode
 * Input:
 *      port  - logical port
 * Output:
 *      pMode - pointer of power startup mode
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 poe_portPowerMode_get(sys_logic_port_t port, sys_poe_powerMode_t *pMode);

/* Function Name:
 *      poe_portPowerMode_set
 * Description:
 *      Set poe port power startup mode
 * Input:
 *      port - logical port
 *      mode - power startup mode
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 poe_portPowerMode_set(sys_logic_port_t port, sys_poe_powerMode_t mode);

/* Function Name:
 *      poe_portPower_get
 * Description:
 *      Get PoE current port power consumption
 * Input:
 *      port   - logic port id
 * Output:
 *      pPower  - pointer of poe port power
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_POE_PORT_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 poe_portPower_get(sys_logic_port_t port, sys_poe_portPower_t *pPower);

/* Function Name:
 *      poe_portStatus_get
 * Description:
 *      Get PoE current port information
 * Input:
 *      port    - logic port id
 * Output:
 *      pStatus - pointer of poe port status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_POE_PORT_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 poe_portStatus_get(sys_logic_port_t port, sys_poe_portStatus_t *pStatus);

/* Function Name:
 *      poe_portStats_get
 * Description:
 *      Get PoE current port information
 * Input:
 *      port   - logic port id
 * Output:
 *      pStats - pointer of poe port information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_POE_PORT_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 poe_portStats_get(sys_logic_port_t port, sys_poe_portStats_t *pStats);

/* Function Name:
 *      poe_portStatsClear_set
 * Description:
 *      Clear PoE current port information
 * Input:
 *      port   - logic port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_POE_PORT_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 poe_portStatsClear_set(sys_logic_port_t port);

/* Function Name:
 *      poe_allPortEnable_set
 * Description:
 *      Set poe port admin enablet state
 * Input:
 *      enable - admin enable state
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_POE_PORT_INVALID
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 poe_allPortEnable_set(sys_enable_t enable);

/* Function Name:
 *      poe_allPortLegacyEnable_set
 * Description:
 *      Set poe port legacy supports
 * Input:
 *      enable - legacy supports status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 poe_allPortLegacyEnable_set(sys_enable_t enable);

/* Function Name:
 *      poe_allPortPriority_set
 * Description:
 *      Set PoE port priority
 * Input:
 *      pri  - port priority
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_POE_PORT_INVALID
 * Note:
 *      None
 */
extern int32 poe_allPortPriority_set(sys_poe_priority_t pri);

/* Function Name:
 *      poe_allPortLimitMode_set
 * Description:
 *      Set PoE port power limit mode
 * Input:
 *      mode - port limit mode
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_POE_PORT_INVALID
 * Note:
 *      None
 */
extern int32 poe_allPortLimitMode_set(sys_poe_pm_t mode);

/* Function Name:
 *      poe_allPortPowerLimit_set
 * Description:
 *      Set PoE port power limit
 * Input:
 *      limit - port power limit
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_POE_PORT_INVALID
 * Note:
 *      None
 */
extern int32 poe_allPortPowerLimit_set(uint32 limit);

/* Function Name:
 *      poe_allPortPowerMode_set
 * Description:
 *      Set PoE port power startup mode
 * Input:
 *      mode - port power startup mode
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_POE_PORT_INVALID
 * Note:
 *      None
 */
extern int32 poe_allPortPowerMode_set(sys_poe_powerMode_t mode);

/* Function Name:
 *      poe_allPortStatus_get
 * Description:
 *      Get PoE current all port information
 * Input:
 *      None
 * Output:
 *      pStatusState - pointer of poe all port status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_POE_PORT_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 poe_allPortStatus_get(sys_poe_portStatusState_t *pStatusState);

/* Function Name:
 *      poe_allPortStats_get
 * Description:
 *      Get PoE current all port information
 * Input:
 *      None
 * Output:
 *      pStatsState - pointer of poe all port statistics
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_POE_PORT_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 poe_allPortStats_get(sys_poe_portStats_t *pStats);

/*
 * misc function
 */
/* Function Name:
 *      poe_fw_upgrade
 * Description:
 *      upgrade the poe fw from a file.
 * Input:
 *      fileLocation - the file location including file path and name.
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 poe_fw_upgrade(uint8 *fileLocation);

/* Function Name:
 *      poe_dbg_message_set
 * Description:
 *      Set PoE debug message
 * Input:
 *      enable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_CHIP_NOT_SUPPORTED
 * Note:
 *      None
 */
extern int32 poe_dbg_message_set(sys_enable_t enable);

/* Function Name:
 *      poe_dbg_readonly_set
 * Description:
 *      Set PoE MCU as read only
 * Input:
 *      enable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_CHIP_NOT_SUPPORTED
 * Note:
 *      None
 */
extern int32 poe_dbg_readonly_set(sys_enable_t enable);

/* Function Name:
 *      poe_portEventMon_register
 * Description:
 *      Register the callback function for power poe port event notification
 * Input:
 *      portEvent_callback - callback function for the poe port event
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 poe_portEventMon_register(poe_portEventMon_callback_t portEvent_callback);

/* Function Name:
 *      poe_boardPortConf_get
 * Description:
 *      Get PoE board port configuration
 * Input:
 *      port      - logic port id
 * Output:
 *      pPortConf - board port configration
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_POE_PORT_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 poe_boardPortConf_get(sys_logic_port_t port, sys_poe_port_conf_t *pPortConf);

/* Function Name:
 *      poe_boarClassLimit_get
 * Description:
 *      Get PoE board class power configuration
 * Input:
 *      class       - class
 * Output:
 *      pClassLimit - PoE class power limit
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_INPUT
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 poe_boardClassLimit_get(uint32 class, uint32 *pClassLimit);

/* Function Name:
 *      poe_boardLedEnable_get
 * Description:
 *      Get the poe board LED enable state
 * Input:
 *      None
 * Output:
 *      pEnable  - Enable/Disable the poe led
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 poe_boardLedEnable_get(sys_poe_led_type_t type, sys_enable_t *pEnable);

/* Function Name:
 *      poe_dbg_raw_set
 * Description:
 *      Set the raw data directly.
 * Input:
 *      pReqeest  - pointer of request to the chip
 * Output:
 *      pResponse - pointer of reponse from the chip
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 poe_dbg_raw_set(char *pRequest, uint32 *pReqSize, char *pResponse, uint32 *pResSize);

/* Function Name:
 *      poe_init_status_get
 * Description:
 *      Get the PoE initialize status
 * Input:
 *      pReqeest  - pointer of request to the chip
 * Output:
 *      pResponse - pointer of reponse from the chip
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 poe_init_status_get(sys_poe_operStatus_t *status);

/* Function Name:
 *      poe_init_status_get
 * Description:
 *      Get the PoE initialize status
 * Input:
 *      pReqeest  - pointer of request to the chip
 * Output:
 *      pResponse - pointer of reponse from the chip
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 poe_init_status_check(void);

#endif /* __POE_CORE_H__ */

