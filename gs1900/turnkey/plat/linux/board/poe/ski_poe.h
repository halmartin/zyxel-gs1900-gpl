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
 * $Revision: 13141 $
 * $Date: 2010-10-05 11:28:39 +0800 (Tue, 05 Oct 2010) $
 *
 * Purpose : Export the public APIs in lower layer module
 *
 * Feature : Export the public APIs in lower layer module
 *
 */
#ifndef __SKI_POE_H__
#define __SKI_POE_H__

/*
 * Include Files
 */
#include <ski/ski_core.h>
#include <board/poe/poe.h>


/*
 * Symbol Definition
 */
typedef enum ski_poe_cmd_e
{
    /* SKI POE SET CMD */
    SKI_POE_SET_BASE = (SKI_CORE_MOD_POE * SKI_CORE_MODCMD_TOTAL),
    SKI_POE_SET_INIT,
    SKI_POE_SET_ADMIN_ENABLE,
    SKI_POE_SET_LIMIT_MODE,
    SKI_POE_SET_EXT_PARAM_ENABLE,
    SKI_POE_SET_RAW_DATA,
    SKI_POE_SET_PORT_ADMIN_ENABLE,
    SKI_POE_SET_PORT_LEGACY_ENABLE,
    SKI_POE_SET_PORT_PRIORITY,
    SKI_POE_SET_PORT_LIMIT_MODE,
    SKI_POE_SET_PORT_POWER_LIMIT,
    SKI_POE_SET_PORT_STATS_CLEAR,
    SKI_POE_SET_PORT_POWER_MODE,
    SKI_POE_SET_FIRMWARE_UPGRADE,
    SKI_POE_SET_DEBUG_MESSAGE,
    SKI_POE_SET_DEBUG_MCU_READONLY,

    /* SKI POE GET CMD */
    SKI_POE_GET_BASE = (SKI_POE_SET_BASE + SKI_CORE_MODCMD_RANGE),
    SKI_POE_GET_POWER,
    SKI_POE_GET_STATUS,
    SKI_POE_GET_EXT_PARAM_ENABLE,
    SKI_POE_GET_PORT_LEGACY_ENABLE,
    SKI_POE_GET_PORT_POWER,
    SKI_POE_GET_PORT_POWER_STATUS,
    SKI_POE_GET_PORT_PRIORITY,
    SKI_POE_GET_PORT_LIMIT_MODE,
    SKI_POE_GET_PORT_POWER_LIMIT,
    SKI_POE_GET_PORT_STATUS,
    SKI_POE_GET_PORT_STATS,
    SKI_POE_GET_PORT_L2DATA,
    SKI_POE_GET_PORT_POWER_MODE,
    SKI_POE_GET_BOARD_PORT_CONF,
    SKI_POE_GET_BOARD_CLASS_LIMIT,
    SKI_POE_GET_BOARD_LED_ENABLE,

    /* SKI POE TOTAL CMD */
    SKI_POE_CMD_END
} ski_poe_cmd_t;

typedef union ski_poe_ioctl_u
{
    sys_poe_init_t      init;

    sys_enable_t        enable;
    sys_enable_t        enableDebugMsg;
    sys_enable_t        enableReadOnly;
    sys_poe_pm_t        pm;
    sys_poe_power_t     power;
    sys_poe_status_t    status;

    uint32              threshold;

    struct {
        sys_poe_extParam_t  ext;
        sys_enable_t        enable;
    } extParamEnable;

    struct {
        uint32  req_byte;
        uint32  res_byte;
        uint8   request[SYS_POE_RAW_BYTE_MAX];
        uint8   response[SYS_POE_RAW_BYTE_MAX];
    } raw;

    struct {
        sys_logic_port_t    port;
        sys_enable_t        enable;
    } portAdminEnable;

    struct {
        sys_logic_port_t    port;
        sys_enable_t        enable;
    } portLegacyEnable;

    struct {
        sys_logic_port_t    port;
        sys_poe_priority_t  pri;
    } portPriority;

    struct {
        sys_logic_port_t    port;
        sys_poe_pm_t        mode;
    } portLimitMode;

    struct {
        sys_logic_port_t    port;
        uint32              powerLimit;
    } portPowerLimit;

    struct {
        sys_logic_port_t     port;
        sys_poe_portStatus_t status;
    } portStatus;

    struct {
        sys_logic_port_t    port;
        sys_poe_portPower_t power;
    } portPower;

    struct {
        sys_logic_port_t          port;
        sys_poe_portPowerStatus_t status;
    } portPowerStatus;

    struct {
        sys_logic_port_t    port;
        sys_poe_portStats_t stats;
    } portStats;

    struct {
        sys_logic_port_t     port;
        sys_poe_portL2Data_t data;
    } portL2Data;

    struct {
        sys_logic_port_t    port;
        sys_poe_powerMode_t mode;
    } portPowerMode;

    struct {
        sys_logic_port_t    port;
        sys_poe_port_conf_t conf;
    } boardPortConf;

    struct {
        uint32 class;
        uint32 powerLimit;
    } boardClassLimit;

    struct {
        sys_poe_led_type_t  type;
        sys_enable_t        enable;
    } boardLedEnable;

    struct {
        sys_text_t fileLocation;
    } fw;

} ski_poe_ioctl_t;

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
 *      ski_poe_init
 * Description:
 *      init function of ski poe module
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      RT_ERR_OK
 *      RT_ERR_FAILED
 * Note:
 *      None
 */
extern int32 ski_poe_init(void);

#endif  /* __SKI_POE_H__ */

