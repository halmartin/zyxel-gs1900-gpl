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
 * Purpose : PSE APIs for REALTEK RTL8238B
 *
 * Feature : PoE REALTEK RTL8238B
 *
 */

#ifndef __POE_REALTEK_RTL8238B_H__
#define __POE_REALTEK_RTL8238B_H__

/*
 * Include Files
 */
#include <board/poe/poe.h>

/*
 * Symbol Definition
 */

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
 *      poe_rtl8238b_init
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
extern int32 poe_rtl8238b_init(void);

/* Function Name:
 *      poe_rtl8238b_exit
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
extern int32 poe_rtl8238b_exit(void);

/* Function Name:
 *      poe_rtl8238b_limitMode_get
 * Description:
 *      Get poe limit mode
 * Input:
 *      None
 * Output:
 *      pMode - poe limit mode
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 poe_rtl8238b_limitMode_get(sys_poe_pm_t *pMode);

/* Function Name:
 *      poe_rtl8238b_limitMode_set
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
extern int32 poe_rtl8238b_limitMode_set(sys_poe_pm_t mode);

/* Function Name:
 *      poe_rtl8238b_extEnable_get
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
extern int32 poe_rtl8238b_extParamEnable_get(sys_poe_extParam_t ext, sys_enable_t *pEnable);

/* Function Name:
 *      poe_rtl8238b_extParamEnable_set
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
extern int32 poe_rtl8238b_extParamEnable_set(sys_poe_extParam_t ext, sys_enable_t enable);

/* Function Name:
 *      poe_rtl8238b_power_get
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
extern int32 poe_rtl8238b_power_get(sys_poe_power_t *pPower);

/* Function Name:
 *      poe_rtl8238b_status_get
 * Description:
 *      Get PoE system status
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
extern int32 poe_rtl8238b_status_get(sys_poe_status_t *pStatus);

/* Function Name:
 *      rtl8238b_portStats_get
 * Description:
 *      Get the RTL8238B port statistics
 * Input:
 *      port    - logic port id
 * Output:
 *      pStats  - pointer of poe port information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_POE_PORT_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rtl8238b_portStats_get(sys_logic_port_t port, sys_poe_portStats_t *pStats);

/* Function Name:
 *      poe_rtl8238b_portEnable_get
 * Description:
 *      Get poe port admin enablet state
 * Input:
 *      port    - logic port id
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
extern int32 poe_rtl8238b_portEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      poe_rtl8238b_portEnable_set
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
extern int32 poe_rtl8238b_portEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      poe_rtl8238b_portLegacyEnable_get
 * Description:
 *      Get poe port legacy supports status
 * Input:
 *      port    - logical port
 * Output:
 *      pEnable - legacy supports status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 poe_rtl8238b_portLegacyEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      poe_rtl8238b_portLegacyEnable_set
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
extern int32 poe_rtl8238b_portLegacyEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      poe_rtl8238b_portPriority_get
 * Description:
 *      Get PoE port priority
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
extern int32 poe_rtl8238b_portPriority_get(sys_logic_port_t port, sys_poe_priority_t *pPri);

/* Function Name:
 *      poe_rtl8238b_portPriority_set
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
extern int32 poe_rtl8238b_portPriority_set(sys_logic_port_t port, sys_poe_priority_t pri);

/* Function Name:
 *      poe_rtl8238b_portLimitMode_set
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
extern int32 poe_rtl8238b_portLimitMode_set(sys_logic_port_t port, sys_poe_pm_t mode);

/* Function Name:
 *      poe_rtl8238b_portLimitMode_get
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
extern int32 poe_rtl8238b_portLimitMode_get(sys_logic_port_t port, sys_poe_pm_t *pMode);

/* Function Name:
 *      poe_rtl8238b_portPowerLimit_get
 * Description:
 *      get PoE port power limit
 * Input:
 *      port  - logic port id
 * Output:
 *      pLimit - port power limit
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_POE_PORT_INVALID
 * Note:
 *      None
 */
extern int32 poe_rtl8238b_portPowerLimit_get(sys_logic_port_t port, uint32 *pLimit);

/* Function Name:
 *      poe_rtl8238b_portPowerLimit_set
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
extern int32 poe_rtl8238b_portPowerLimit_set(sys_logic_port_t port, uint32 limit);

/* Function Name:
 *      poe_rtl8238b_portL2Data_get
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
extern int32 poe_rtl8238b_portL2Data_get(sys_logic_port_t port, sys_poe_portL2Data_t *pData);

/* Function Name:
 *      poe_rtl8238b_portL2Data_set
 * Description:
 *      Set poe port layer 2 data
 * Input:
 *      port  - logical port
 *      pData - pointer of layer2 data
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 poe_rtl8238b_portL2Data_set(sys_logic_port_t port, sys_poe_portL2Data_t l2Data);

/* Function Name:
 *      poe_rtl8238b_portPowerMode_get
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
extern int32 poe_rtl8238b_portPowerMode_get(sys_logic_port_t port, sys_poe_powerMode_t *pMode);

/* Function Name:
 *      poe_rtl8238b_portPowerMode_set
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
extern int32 poe_rtl8238b_portPowerMode_set(sys_logic_port_t port, sys_poe_powerMode_t mode);

/* Function Name:
 *      poe_rtl8238b_portPower_get
 * Description:
 *      Get PoE current port power consumption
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
extern int32 poe_rtl8238b_portPower_get(sys_logic_port_t port, sys_poe_portPower_t *pPower);

/* Function Name:
 *      poe_rtl8238b_portStatus_get
 * Description:
 *      Get PoE current port status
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
extern int32 poe_rtl8238b_portStatus_get(sys_logic_port_t port, sys_poe_portStatus_t *pPower);

/* Function Name:
 *      poe_rtl8238b_allPortAdminEnable_set
 * Description:
 *      Set poe port admin enablet state
 * Input:
 *      enable   - admin enable state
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
extern int32 poe_rtl8238b_allPortEnable_set(sys_enable_t enable);

/* Function Name:
 *      poe_rtl8238b_allPortLegacyEnable_set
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
extern int32 poe_rtl8238b_allPortLegacyEnable_set(sys_enable_t enable);

/* Function Name:
 *      poe_rtl8238b_allPortPriority_set
 * Description:
 *      Set PoE port priority
 * Input:
 *      pri      - port priority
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
extern int32 poe_rtl8238b_allPortPriority_set(sys_poe_priority_t pri);

/* Function Name:
 *      poe_rtl8238b_allPortLimitMode_set
 * Description:
 *      Set PoE port power limit mode
 * Input:
 *      mode    - port power limit mode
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
extern int32 poe_rtl8238b_allPortLimitMode_set(sys_poe_pm_t mode);

/* Function Name:
 *      poe_rtl8238b_allPortPowerLimit_set
 * Description:
 *      Set PoE port power limit
 * Input:
 *      limit    - port power limit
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
extern int32 poe_rtl8238b_allPortPowerLimit_set(uint32 limit);

/* Function Name:
 *      poe_rtl8238b_allPortPowerMode_set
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
extern int32 poe_rtl8238b_allPortPowerMode_set(sys_poe_powerMode_t mode);

/* Function Name:
 *      poe_rtl8238b_allPortStatus_get
 * Description:
 *      Get PoE current all port status
 * Input:
 *      port         - logic port id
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
extern int32 poe_rtl8238b_allPortStatus_get(sys_poe_portStatusState_t *pStatusState);

/* Function Name:
 *      poe_rtl8238b_portEventMon_register
 * Description:
 *      Register the callback function for the poe port event notification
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
extern int32 poe_rtl8238b_portEventMon_register(poe_portEventMon_callback_t portEvent_callback);

/* Function Name:
 *      poe_rtl8238b_allPortStats_get
 * Description:
 *      Get PoE current all port statistics
 * Input:
 *      port         - logic port id
 * Output:
 *      pStatusState - pointer of poe all port statistics
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_POE_PORT_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 poe_rtl8238b_allPortStats_get(sys_poe_portStats_t *pStats);

/* Function Name:
 *      poe_rtl8238b_dbg_raw_set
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
extern int32 poe_rtl8238b_dbg_raw_set(char *pRequest, uint32 *pReqSize, char *pResponse, uint32 *pResSize);

/* Function Name:
 *      rtl8238b_sw_download_set
 * Description:
 *      Download the RTL8238B sw to mcu
 i* Input:
 *      fileLocation
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rtl8238b_firmware_upgrade(uint8 *fileLocation);

#endif /* __POE_REALTEK_RTL8238B_H__ */

