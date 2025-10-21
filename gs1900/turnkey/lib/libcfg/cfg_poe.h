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
 * $Revision: 12450 $
 * $Date: 2010-09-02 21:33:52 +0800 (Thu, 02 Sep 2010) $
 *
 * Purpose : Operate Configuration --- PoE
 *
 * Feature :
 *
 */
#ifndef __CFG_POE_H__
#define __CFG_POE_H__

/*
 * Include Files
 */
#include <libsal/sal_poe.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */
typedef struct cfg_poe_s
{
    sys_enable_t        enable;
    sys_poe_pm_t        limitMode;

    sys_enable_t        extParamEnable[SYS_POE_EXT_PARAM_END];

    sys_enable_t        portAdminEnable[SYS_NORMALPORT_NUM_MAX];
    sys_enable_t        portLegacyEnable[SYS_NORMALPORT_NUM_MAX];
    sys_poe_priority_t  portPriority[SYS_NORMALPORT_NUM_MAX];
    sys_poe_pm_t        portLimitMode[SYS_NORMALPORT_NUM_MAX];
    uint32              portPowerLimit[SYS_LOGICPORT_NUM_MAX];
    sys_poe_powerMode_t portPowerMode[SYS_NORMALPORT_NUM_MAX];

#ifdef CONFIG_SYS_POE_SCHED
    sys_task_scheduler_stat_t sched[SYS_LOGICPORT_NUM_MAX];
#endif
} cfg_poe_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      poe_enable_set
 * Description:
 *      Set the enable status of the poe
 * Input:
 *      enable - Enable/Disable the poe
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_poe_enable_set(sys_enable_t enable);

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
extern int32 cfg_poe_enable_get(sys_enable_t *pEnable);

/* Function Name:
 *      cfg_poe_limitMode_set
 * Description:
 *      Set config to shared memory - Limit Mode
 * Input:
 *      mode - limit mode
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_poe_limitMode_set(sys_poe_pm_t mode);

/* Function Name:
 *      cfg_poe_limitMode_get
 * Description:
 *      Get config from shared memory - Limit Mode
 * Input:
 *      None
 * Output:
 *      pMode - pointer of limit mode
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_poe_limitMode_get(sys_poe_pm_t *pMode);

/* Function Name:
 *      cfg_poe_extParamEnable_set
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
extern int32 cfg_poe_extParamEnable_set(sys_poe_extParam_t ext, sys_enable_t enable);

/* Function Name:
 *      cfg_poe_extParamEnable_get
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
extern int32 cfg_poe_extParamEnable_get(sys_poe_extParam_t ext, sys_enable_t *pEnable);

/* Function Name:
 *      cfg_poe_portAdminEnable_set
 * Description:
 *      Set config to shared memory - Port admin enablet state
 * Input:
 *      port   - logic port id
 *      enable - admin enable state
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 cfg_poe_portAdminEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      cfg_poe_portAdminEnable_get
 * Description:
 *      Get config from shared memory - Port admin enablet state
 * Input:
 *      port    - logic port id
 * Output:
 *      pEnable - pointer of port admin enable state
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_poe_portAdminEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

#ifdef CONFIG_SYS_POE_SCHED
/* Function Name:
 *      cfg_poe_sched_set
 * Description:
 *      Set poe time range setting to shared memory
 * Input:
 *      port    - logic port id
 * Output:
 *      pSched - pointer of time range setting
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_poe_sched_set(sys_logic_port_t port, sys_task_scheduler_stat_t *pSched);

/* Function Name:
 *      cfg_poe_sched_get
 * Description:
 *      Get poe time range setting from shared memory
 * Input:
 *      port    - logic port id
 * Output:
 *      pSched - pointer of time range setting
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_poe_sched_get(sys_logic_port_t port, sys_task_scheduler_stat_t *pSched);
#endif

/* Function Name:
 *      cfg_poe_portLegacyEnable_get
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
extern int32 cfg_poe_portLegacyEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      cfg_poe_portLegacyEnable_set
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
extern int32 cfg_poe_portLegacyEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      cfg_poe_portPriority_set
 * Description:
 *      Set config to shared memory - PoE port priority
 * Input:
 *      port - logic port id
 *      pri  - port priority
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 cfg_poe_portPriority_set(sys_logic_port_t port, sys_poe_priority_t pri);

/* Function Name:
 *      cfg_poe_portPriority_get
 * Description:
 *      Get config from shared memory - PoE port priority
 * Input:
 *      port - logic port id
 * Output:
 *      pPri - pointer of port priority
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_poe_portPriority_get(sys_logic_port_t port, sys_poe_priority_t *pPri);

/* Function Name:
 *      cfg_poe_portLimitMode_set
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
extern int32 cfg_poe_portLimitMode_set(sys_logic_port_t port, sys_poe_pm_t mode);

/* Function Name:
 *      cfg_poe_portLimitMode_get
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
extern int32 cfg_poe_portLimitMode_get(sys_logic_port_t port, sys_poe_pm_t *pMode);

/* Function Name:
 *      cfg_poe_portPowerLimit_set
 * Description:
 *      Set config to shared memory - PoE port power limit
 * Input:
 *      port  - logic port id
 *      limit - port power limit
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 cfg_poe_portPowerLimit_set(sys_logic_port_t port, uint32 limit);

/* Function Name:
 *      cfg_poe_portPowerLimit_get
 * Description:
 *      Get config from shared memory - PoE port power limit
 * Input:
 *      port   - logic port id
 * Output:
 *      pLimit - pointer of port power limit
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_poe_portPowerLimit_get(sys_logic_port_t port, uint32 *pLimit);

/* Function Name:
 *      cfg_poe_portPowerMode_set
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
extern int32 cfg_poe_portPowerMode_set(sys_logic_port_t port, sys_poe_powerMode_t mode);

/* Function Name:
 *      cfg_poe_portPowerMode_get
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
extern int32 cfg_poe_portPowerMode_get(sys_logic_port_t port, sys_poe_powerMode_t *pMode);

#endif /* __CFG_POE_H__ */

