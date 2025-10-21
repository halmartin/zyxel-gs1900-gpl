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

#ifndef __POE_VENDOR_CONF_H__
#define __POE_VENDOR_CONF_H__

/*
 * Include Files
 */
#include <common/sys_type.h>

#include <board/poe/vendor/poe_btn.h>
#include <board/poe/vendor/poe_dis.h>
#include <board/poe/vendor/poe_intr.h>
#include <board/poe/vendor/poe_led.h>
#include <board/poe/vendor/poe_btn.h>
#include <board/poe/vendor/poe_ctrl.h>
#include <board/poe/vendor/poe_reset.h>
#include <board/poe/vendor/poe_smi.h>

/*
 * Symbol Definition
 */
#define POE_PORT_END    PORTCONF_END_VAL

/*
 * Data Type Declaration
 */
typedef enum sys_poe_mode_e
{
    SYS_POE_MODE_IEEE_AF = 0,
    SYS_POE_MODE_IEEE_AT,
    SYS_POE_MODE_END,
} sys_poe_mode_t;

typedef struct sys_poe_class_limit_s
{
    uint32 power[8];                            /* class 0 - 4 */
} sys_poe_class_limit_t;

typedef struct sys_poe_port_conf_s
{
    uint32          unit;
    uint32          port;
    sys_poe_mode_t  mode;
} sys_poe_port_conf_t;

typedef struct sys_poe_conf_s
{
    const uint32                adminPower;     /* system power in mwatt (admin) */
    const uint32                power;          /* system power in mwatt */
    const uint32                guardBand;      /* system power guard band in mwatt */
    const sys_poe_class_limit_t *pClassLimit;   /* class power definition */
    const sys_poe_port_conf_t   *pPortConf;     /* port configuration */

    const sys_poe_smi_conf_t    *pSmiConf;      /* SMI Configuration */
    const sys_poe_led_conf_t    *pLedConf;      /* LED Configuration */
    const sys_poe_btn_conf_t    *pBtnConf;      /* button */
    const sys_poe_reset_conf_t  *pResetConf;    /* reset */
    const sys_poe_dis_conf_t    *pDisConf;      /* disabled pin */
    const sys_poe_intr_conf_t   *pIntrConf;     /* intrrupt pin */
} sys_poe_conf_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      board_poe_init
 * Description:
 *      Initialize poe board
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
extern int32 board_poe_init(void);

/* Function Name:
 *      board_poe_adminPower_get
 * Description:
 *      Get poe board admin power
 * Input:
 *      None
 * Output:
 *      pPower - system power budget
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 board_poe_adminPower_get(uint32 *pPower);

/* Function Name:
 *      board_poe_power_get
 * Description:
 *      Get poe board power
 * Input:
 *      None
 * Output:
 *      pPower - system power budget
 *      pGuardBand - power guard band
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 board_poe_power_get(uint32 *pPower, uint32 *pGuardBand);

/* Function Name:
 *      board_poe_classLimit_get
 * Description:
 *      Get poe board class power limit
 * Input:
 *      none
 * Output:
 *      pClassLimit - PoE class power limit
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 board_poe_classLimit_get(uint32 class, uint32 *pClassLimit);

/* Function Name:
 *      board_poe_portConf_get
 * Description:
 *      Get poe board port configuration
 * Input:
 *      port - logic port
 * Output:
 *      pPortConf - PoE port configuration
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 board_poe_portConf_get(sys_logic_port_t port, sys_poe_port_conf_t *pPortConf);

#endif /* __POE_VENDOR_CONF_H__ */

