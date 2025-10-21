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
 * $Revision: 9340 $
 * $Date: 2010-05-03 20:04:17 +0800 (Mon, 03 May 2010) $
 *
 * Purpose : Export the public APIs in lower layer module
 *
 * Feature : Export the public APIs in lower layer module
 *
 */
#ifndef __SKI_PORT_H__
#define __SKI_PORT_H__

/*
 * Include Files
 */
#include <ski/ski_core.h>
#include <rsd/rsd_port.h>

/*
 * Symbol Definition
 */
typedef enum ski_port_cmd_e
{
    /* SKI PORT SET CMD */
    SKI_PORT_SET_BASE = (SKI_CORE_MOD_PORT * SKI_CORE_MODCMD_TOTAL),
    SKI_PORT_SET_ENABLE,
    SKI_PORT_SET_ENABLE_FORCE,
    SKI_PORT_SET_ADMIN_ENABLE,
    SKI_PORT_SET_RX_ENABLE,
    SKI_PORT_SET_COMBO_MEDIA_PREFER,
    SKI_PORT_SET_MEDIA,
    SKI_PORT_SET_PORT_PROTECTED,
    SKI_PORT_SET_AUTO_NEGO_ENABLE,
    SKI_PORT_SET_ABILITY_AUTO_NEGO,
    SKI_PORT_SET_ABILITY_FORCE_MODE,
    SKI_PORT_SET_SECURITY_ENABLE,
    SKI_PORT_SET_SECURITY_GLOBAL,
    SKI_PORT_SET_SECURITY,
    SKI_PORT_SET_SECURITY_MODE,
    SKI_PORT_SET_SECURITY_ENTRY_NUM,
    SKI_PORT_SET_SECURITY_ACTION,
    SKI_PORT_SET_DESCRIPTION,
    SKI_PORT_SET_ERR_DISABLE_RECOVERY,
    SKI_PORT_SET_ERR_DISABLE_TIME,
    SKI_PORT_SET_ERR_DISABLE_CURRTIME,
    SKI_PORT_SET_ERR_DISABLE_DO_RECOVERY,

    /* SKI PORT GET CMD */
    SKI_PORT_GET_BASE = (SKI_PORT_SET_BASE + SKI_CORE_MODCMD_RANGE),
    SKI_PORT_GET_ENABLE,
    SKI_PORT_GET_LINK,
    SKI_PORT_GET_ALL_LINK,
    SKI_PORT_GET_LINK_MEDIA,
    SKI_PORT_GET_MEDIA,
    SKI_PORT_GET_PORT_PROTECTED,
    SKI_PORT_GET_SPEED_DUPLEX,
    SKI_PORT_GET_FLOW_CTRL,
    SKI_PORT_GET_FLOW_CTRL_STATUS,
    SKI_PORT_GET_AUTO_NEGO_ENABLE,
    SKI_PORT_GET_ABILITY_AUTO_NEGO,
    SKI_PORT_GET_ABILITY_FORCE_MODE,
    SKI_PORT_GET_SECURITY_ENABLE,
    SKI_PORT_GET_SECURITY_GLOBAL,
    SKI_PORT_GET_SECURITY,
    SKI_PORT_GET_SECURITY_MODE,
    SKI_PORT_GET_SECURITY_ENTRY_NUM,
    SKI_PORT_GET_SECURITY_ENTRY_LEARNING_COUNT,
    SKI_PORT_GET_DESCRIPTION,
    SKI_PORT_GET_ERR_DISABLE,
    SKI_PORT_GET_ERR_DISABLE_RECOVERY,
    SKI_PORT_GET_ERR_DISABLE_TIME,
    SKI_PORT_GET_ERR_DISABLE_CURRTIME,

    SKI_PORT_GET_LINK_CHANGETIME,
    SKI_PORT_GET_STATE_CONTROL,
    /* SKI PORT TOTAL CMD */
    SKI_PORT_CMD_END
} ski_port_cmd_t;

typedef struct ski_port_enable_s
{
    sys_logic_port_t port;
    sys_enable_t enable;
} ski_port_enable_t;

typedef struct ski_port_linkStatus_s
{
    sys_logic_port_t port;
    sys_port_linkStatus_t status;
    sys_port_linkChangeTime_t time;
} ski_port_linkStatus_t;

typedef struct ski_port_comboMedia_s
{
    sys_logic_port_t port;
    sys_port_comboMedia_t media;
} ski_port_comboMedia_t;

typedef struct ski_port_media_s
{
    sys_logic_port_t port;
    sys_port_media_t media;
} ski_port_media_t;


typedef struct ski_port_isolation_s
{
    sys_logic_port_t port;
    sys_logic_portmask_t portmask;
} ski_port_isolation_t;

typedef struct ski_port_speedDuplex_s
{
    sys_logic_port_t port;
    sys_port_speedDuplex_t speedDuplex;
} ski_port_speedDuplex_t;

typedef struct ski_port_ability_s
{
    sys_logic_port_t port;
    sys_port_phyAbility_t autoAbility;
    sys_port_speedDuplex_t fmSpeedDuplex;
    sys_enable_t fmFlowCtrl;
} ski_port_ability_t;

typedef struct ski_port_descp_s
{
    sys_logic_port_t port;
    char descp[SYS_PORTDESC_STR_LEN+1];
} ski_port_descp_t;

typedef struct ski_port_flowCtrlStatus_s
{
    sys_logic_port_t port;
    sys_enable_t     txStatus;
    sys_enable_t     rxStatus;
} ski_port_flowCtrlStatus_t;

typedef struct ski_port_errDisable_s
{
    union
    {
        sys_logic_port_t port;
        sys_enable_t     enable;
    };

    union
    {
        sys_port_errDisable_t reason;
        uint32                time;
    };
} ski_port_errDisable_t;

typedef union ski_port_ioctl_u
{
    ski_port_enable_t         portEnable;
    ski_port_linkStatus_t     portStatus;
    sys_port_allLinkStatus_t  portAllStatus;
    ski_port_comboMedia_t     portComboMedia;
    ski_port_media_t          portMedia;
    ski_port_isolation_t      portIsolation;
    ski_port_speedDuplex_t    portSpeedDuplex;
    ski_port_ability_t        portAbility;
    sys_port_security_t       portSecurity;
    ski_portconf_t            portCfg;
    sys_physic_portInof_t     physicPort;
    ski_port_descp_t          portDescp;
    sys_port_stateCtrl_t      portstateCtrl;
    ski_port_flowCtrlStatus_t portFlowCtrlStatus;
    ski_port_errDisable_t     portErrDisable;
    sys_port_security_global_t portSecurityGlobal;
} ski_port_ioctl_t;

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
 *      ski_svlan_init
 * Description:
 *      init function of ski svlan module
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
extern int32 ski_port_init(void);

#endif  /* __SKI_PORT_H__ */

