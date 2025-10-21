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
 * Purpose : PoE Mapper
 *
 * Feature : PoE Mapper
 *
 */

#ifndef __POE_MAPPER_H__
#define __POE_MAPPER_H__

/*
 * Include Files
 */
#include <common/sys_def.h>
#include <board/board.h>

#include <board/poe/poe.h>

/*
 * Symbol Definition
 */
typedef struct poe_ops_s
{
    /* chip */
    int32  (*poe_chip_init)(void);
    int32  (*poe_chip_exit)(void);

    /* global */
    int32  (*poe_limitMode_set)(sys_poe_pm_t);
    int32  (*poe_limitMode_get)(sys_poe_pm_t*);
    int32  (*poe_legacyEnable_set)(sys_enable_t);
    int32  (*poe_legacyEnable_get)(sys_enable_t*);
    int32  (*poe_extParamEnable_set)(sys_poe_extParam_t, sys_enable_t);
    int32  (*poe_extParamEnable_get)(sys_poe_extParam_t, sys_enable_t*);
    int32  (*poe_power_get)(sys_poe_power_t*);
    int32  (*poe_status_get)(sys_poe_status_t*);

    /* port */
    int32  (*poe_portEnable_set)(sys_logic_port_t, sys_enable_t);
    int32  (*poe_portEnable_get)(sys_logic_port_t, sys_enable_t*);
    int32  (*poe_portLegacyEnable_set)(sys_logic_port_t, sys_enable_t);
    int32  (*poe_portLegacyEnable_get)(sys_logic_port_t, sys_enable_t*);
    int32  (*poe_portPriority_set)(sys_logic_port_t, sys_poe_priority_t);
    int32  (*poe_portPriority_get)(sys_logic_port_t, sys_poe_priority_t*);
    int32  (*poe_portLimitMode_set)(sys_logic_port_t, sys_poe_pm_t);
    int32  (*poe_portLimitMode_get)(sys_logic_port_t, sys_poe_pm_t*);
    int32  (*poe_portPowerLimit_set)(sys_logic_port_t, uint32);
    int32  (*poe_portPowerLimit_get)(sys_logic_port_t, uint32*);
    int32  (*poe_portL2Data_set)(sys_logic_port_t, sys_poe_portL2Data_t);
    int32  (*poe_portL2Data_get)(sys_logic_port_t, sys_poe_portL2Data_t*);
    int32  (*poe_portPowerMode_set)(sys_logic_port_t, sys_poe_powerMode_t);
    int32  (*poe_portPowerMode_get)(sys_logic_port_t, sys_poe_powerMode_t*);
    int32  (*poe_portPower_get)(sys_logic_port_t, sys_poe_portPower_t*);
    int32  (*poe_portStatus_get)(sys_logic_port_t, sys_poe_portStatus_t*);
    int32  (*poe_portStats_get)(sys_logic_port_t, sys_poe_portStats_t*);    /* clear on read */

    int32  (*poe_allPortEnable_set)(sys_enable_t);
    int32  (*poe_allPortLegacyEnable_set)(sys_enable_t);
    int32  (*poe_allPortLimitMode_set)(sys_poe_pm_t);
    int32  (*poe_allPortPowerLimit_set)(uint32);
    int32  (*poe_allPortPriority_set)(sys_poe_priority_t);
    int32  (*poe_allPortPowerMode_set)(sys_poe_powerMode_t);
    int32  (*poe_allPortStatus_get)(sys_poe_portStatusState_t*);
    int32  (*poe_allPortStats_get)(sys_poe_portStats_t*);                   /* clear on read */

    /* misc */
    int32  (*poe_fw_upgrade)(uint8*);
    int32  (*poe_portEventMon_register)(poe_portEventMon_callback_t);

    /* debug */
    int32  (*poe_dbg_raw_set)(char*, uint32*, char*, uint32*);
    int32  (*poe_dbg_boardStatus_get)(sys_poe_boardType_t, uint32, sys_poe_boardStatus_t*);
} poe_ops_t;

typedef struct poe_mapper_s
{
    sys_boardPoe_chip_t chip;
    poe_ops_t           ops;
} poe_mapper_t;

/*
 * Data Type Declaration
 */
extern poe_mapper_t *pPoeMapper;

/*
 * Macro Definition
 */
#define POE_OPS() pPoeMapper->ops

/*
 * Function Declaration
 */

/* Function Name:
 *      poe_mapper_init
 * Description:
 *      Initialize poe mapper
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      Current PSE Model ID
 * Note:
 *      None
 */
extern sys_boardPoe_chip_t poe_mapper_init(sys_boardPoe_chip_t pse);

/* Function Name:
 *      poe_mapper_exit
 * Description:
 *      Exit poe mapper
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
extern int32 poe_mapper_exit(void);

#endif /* __POE_MAPPER_H__ */

