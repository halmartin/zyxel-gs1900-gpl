/*
 * Copyright (C) 2009 Realtek Semiconductor Corp.
 * All Rights Reserved.
 *
 * This program is the proprietary software of Realtek Semiconductor
 * Corporation and/or its licensors, and only be used, duplicated,
 * modified or distributed under the authorized license from Realtek.
 *
 * ANY USE OF THE SOFTWARE OTHER THAN AS AUTHORIZED UNDER
 * THIS LICENSE OR COPYRIGHT LAW IS PROHIBITED.
 *
 * $Revision: 12450 $
 * $Date: 2010-09-02 21:33:52 +0800 (Thu, 02 Sep 2010) $
 *
 * Purpose : SAL PoE
 *
 * Feature : SAL PoE
 *
 */
#ifndef __SAL_POE_H__
#define __SAL_POE_H__

/*
 * Include Files
 */
#include <common/sys_def.h>
#include <board/poe/poe.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */
typedef struct sal_poe_portStatusDescStr_s
{
    uint32 sev;
    char   str[SYS_BUF128_LEN];
} sal_poe_portStatusDescStr_t;

extern const sys_text_t text_poe_limitMode[];
extern const sys_text_t text_poe_pri[];
extern const sys_text_t text_poe_class[];
extern const sys_text_t text_poe_portStatus[];
extern const sys_text_t text_poe_portPowerMode[];
extern const sys_text_t text_poe_chip[];

extern const sal_poe_portStatusDescStr_t text_poe_portStatusDescStr[];

/*
 * Macro Definition
 */
#define POE_IS_BCM59011(__pseId) (SYS_POE_CHIP_BROADCOM_BCM59011 == __pseId)
#define POE_IS_BCM59111(__pseId) (SYS_POE_CHIP_BROADCOM_BCM59111 == __pseId)
#define POE_IS_BCM59121(__pseId) (SYS_POE_CHIP_BROADCOM_BCM59121 == __pseId)
#define POE_IS_BCM59011_OR_59121(__pseId) (POE_IS_BCM59011(__pseId) || POE_IS_BCM59121(__pseId))
#define POE_IS_RTL8238B(__pseId) (SYS_POE_CHIP_REALTEK_RTL8238B == __pseId)

/*
 * Function Declaration
 */
 /* Function Name:
  *      sal_poe_init_set
  * Description:
  *      Init the poe
  *      Get the enable status of poe
  * Input:
  *      Init - Initial data
  *      None
  * Output:
  *      None
  * Return:
  *      SYS_ERR_OK
  *      SYS_ERR_FAILED
  * Note:
  *      None
  */
extern int32 sal_poe_init_set(sys_poe_init_t init);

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
extern int32 sal_poe_enable_set(sys_enable_t enable);

/* Function Name:
 *      poe_enable_get
 * Description:
 *      Get the enable status of poe
 * Input:
 *      None
 * Output:
 *      pEnable - enable status of poe
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_poe_enable_get(sys_enable_t *pEnable);

/* Function Name:
 *      sal_poe_limitMode_set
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
extern int32 sal_poe_limitMode_set(sys_poe_pm_t mode);

/* Function Name:
 *      sal_poe_limitMode_get
 * Description:
 *      Get poe limit mode
 * Input:
 *      pMode - pointer of poe limit mode
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_poe_limitMode_get(sys_poe_pm_t *pMode);

/* Function Name:
 *      sal_poe_adminExtParamEnable_get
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
extern int32 sal_poe_adminExtParamEnable_get(sys_poe_extParam_t ext, sys_enable_t *pEnable);

/* Function Name:
 *      sal_poe_extParamEnable_get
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
extern int32 sal_poe_extParamEnable_get(sys_poe_extParam_t ext, sys_enable_t *pEnable);

/* Function Name:
 *      sal_poe_extParamEnable_set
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
extern int32 sal_poe_extParamEnable_set(sys_poe_extParam_t ext, sys_enable_t enable);

/* Function Name:
 *      sal_poe_power_get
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
extern int32 sal_poe_power_get(sys_poe_power_t *pPower);

/* Function Name:
 *      poe_status_get
 * Description:
 *      Get PoE system status and firmware version
 * Input:
 *      None
 * Output:
 *      pStatus - pointer of poe system status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_poe_status_get(sys_poe_status_t *pStatus);

/* Function Name:
 *      sal_poe_portAdminEnable_set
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
extern int32 sal_poe_portAdminEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      sal_poe_portAdminEnable_get
 * Description:
 *      Get poe port admin enablet state
 * Input:
 *      port    - logic port id
 * Output:
 *      pEnable - pointer of port admin enable state
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_POE_PORT_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_poe_portAdminEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

#ifdef CONFIG_SYS_POE_SCHED
/* Function Name:
 *      sal_poe_sched_set
 * Description:
 *      Set PoE time range scheduler
 * Input:
 *      port - logic port id
 *      pSched  - time range setting
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_POE_PORT_INVALID
 * Note:
 *      None
 */
extern int32 sal_poe_sched_set(sys_logic_port_t port, sys_task_scheduler_stat_t *pSched);

/* Function Name:
 *      sal_poe_sched_get
 * Description:
 *      Get PoE time range setting
 * Input:
 *      port - logic port id
 * Output:
 *      pSched  - time range setting
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_POE_PORT_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_poe_sched_get(sys_logic_port_t port, sys_task_scheduler_stat_t *pSched);
#endif

/* Function Name:
 *      sal_poe_portAdminLegacyEnable_get
 * Description:
 *      Get poe port legacy enable
 * Input:
 *      port   - logical port
 * Output:
 *      enable - legacy enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_poe_portAdminLegacyEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      sal_poe_portAdminLegacyEnable_get
 * Description:
 *      Get poe port legacy enable
 * Input:
 *      port   - logical port
 * Output:
 *      enable - legacy enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_poe_portLegacyEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      sal_poe_portLegacyEnable_set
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
extern int32 sal_poe_portLegacyEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      sal_poe_portPriority_set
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
extern int32 sal_poe_portPriority_set(sys_logic_port_t port, sys_poe_priority_t pri);

/* Function Name:
 *      sal_poe_portPriority_get
 * Description:
 *      Get PoE port priority
 * Input:
 *      port - logic port id
 * Output:
 *      pPri - pointer of port priority
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_POE_PORT_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_poe_portPriority_get(sys_logic_port_t port, sys_poe_priority_t *pPri);

/* Function Name:
 *      sal_poe_portLimitMode_set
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
extern int32 sal_poe_portLimitMode_set(sys_logic_port_t port, sys_poe_pm_t mode);

/* Function Name:
 *      sal_poe_portLimitMode_get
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
extern int32 sal_poe_portLimitMode_get(sys_logic_port_t port, sys_poe_pm_t *pMode);

/* Function Name:
 *      sal_poe_portPowerLimit_set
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
extern int32 sal_poe_portPowerLimit_set(sys_logic_port_t port, uint32 limit);

/* Function Name:
 *      sal_poe_portAdminPowerLimit_get
 * Description:
 *      Get PoE port power limit
 * Input:
 *      port   - logic port id
 * Output:
 *      pLimit - pointer of port power limit
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_POE_PORT_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_poe_portAdminPowerLimit_get(sys_logic_port_t port, uint32 *pLimit);

/* Function Name:
 *      sal_poe_portPowerLimit_get
 * Description:
 *      Get PoE port power limit
 * Input:
 *      port   - logic port id
 * Output:
 *      pLimit - pointer of port power limit
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_POE_PORT_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_poe_portPowerLimit_get(sys_logic_port_t port, uint32 *pLimit);

/* Function Name:
 *      sal_poe_portStatus_get
 * Description:
 *      Get PoE current port information
 * Input:
 *      port    - logic port id
 * Output:
 *      pInfo   - pointer of poe port information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_POE_PORT_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_poe_portStatus_get(sys_logic_port_t port, sys_poe_portStatus_t *pStatus);

/* Function Name:
 *      sal_poe_portPower_get
 * Description:
 *      Get PoE current port power consumption
 * Input:
 *      port   - logic port id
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
extern int32 sal_poe_portPower_get(sys_logic_port_t port, sys_poe_portPower_t *pPower);

/* Function Name:
 *      sal_poe_portPowerStatus_get
 * Description:
 *      Get poe port power status
 * Input:
 *      None
 * Output:
 *      pPowerStatus - poe port power status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_poe_portPowerStatus_get(sys_logic_port_t port, sys_poe_portPowerStatus_t *pPowerStatus);

/* Function Name:
 *      sal_poe_portStats_get
 * Description:
 *      Get PoE port statistics
 * Input:
 *      None
 * Output:
 *      pStats - pointer of poe port statistics
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_poe_portStats_get(sys_logic_port_t port, sys_poe_portStats_t *pStats);

/* Function Name:
 *      sal_poe_portStatsClear_set
 * Description:
 *      Clear PoE port statistics
 * Input:
 *      None
 * Output:
 *      pStats - pointer of poe port statistics
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_poe_portStatsClear_set(sys_logic_port_t port);

/* Function Name:
 *      sal_poe_portL2Data_get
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
extern int32 sal_poe_portL2Data_get(sys_logic_port_t port, sys_poe_portL2Data_t *pData);

/* Function Name:
 *      sal_poe_portAdminPowerMode_get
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
extern int32 sal_poe_portAdminPowerMode_get(sys_logic_port_t port, sys_poe_powerMode_t *pMode);

/* Function Name:
 *      sal_poe_portPowerMode_get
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
extern int32 sal_poe_portPowerMode_get(sys_logic_port_t port, sys_poe_powerMode_t *pMode);

/* Function Name:
 *      sal_poe_portPowerMode_set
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
extern int32 sal_poe_portPowerMode_set(sys_logic_port_t port, sys_poe_powerMode_t mode);

/* Function Name:
 *      sal_poe_portStatusStateEvent_set
 * Description:
 *      Set the poe port status state event
 * Input:
 *      port   - logic port id
 *      status - poe port status
 * Output:
 *      pResponse - pointer of reponse from the chip
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_poe_portStatusStateEvent_set(sys_logic_port_t port, sys_poe_portStatusState_t status);

/* Function Name:
 *      sal_poe_boardPortConf_get
 * Description:
 *      Get the PoE board port configuration
 * Input:
 *      port        - logical port
 * Output:
 *      pPortConf   - port configuration
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_poe_boardPortConf_get(sys_logic_port_t port, sys_poe_port_conf_t *pPortConf);

/* Function Name:
 *      sal_poe_boarClassLimit_get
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
extern int32 sal_poe_boardClassLimit_get(uint32 class, uint32 *pClassLimit);

/* Function Name:
 *      sal_poe_boardLedEnable_get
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
extern int32 sal_poe_boardLedEnable_get(sys_poe_led_type_t type, sys_enable_t *pEnable);

/* Function Name:
 *      sal_poe_dbg_raw_set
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
extern int32 sal_poe_dbg_raw_set(char *pRequest, uint32 *pReqSize, char *pResponse, uint32 *pResSize);

/* Function Name:
 *      sal_poe_dbg_message_set
 * Description:
 *      Set the debug message functionality
 * Input:
 *      enabled
 * Output:
 *
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_poe_dbg_message_set(sys_enable_t enabled);

/* Function Name:
 *      sal_poe_dbg_readonly
 * Description:
 *      Set the MCU as read-only
 * Input:
 *      enabled
 * Output:
 *
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_poe_dbg_readonly(sys_enable_t enabled);

/* Function Name:
 *      sal_poe_firmware_upgrade
 * Description:
 *      Upgrade the PoE firmware
 * Input:
 *      fileLocation
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_CHIP_NOT_SUPPORTED
 * Note:
 *      None
 */
extern int32 sal_poe_firmware_upgrade(uint8 *fileLocation);

#endif /*__SAL_POE_H__*/

