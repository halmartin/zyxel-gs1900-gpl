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
 * $Revision: 9925 $
 * $Date: 2010-05-31 21:37:38 +0800 (Mon, 31 May 2010) $
 *
 * Purpose : Export the public APIs in lower layer module
 *
 * Feature : Export the public APIs in lower layer module
 *
 */
#ifndef __SKI_DOT1X_H__
#define __SKI_DOT1X_H__

/*
 * Include Files
 */
#include <ski/ski_core.h>
#include <dot1x/proto_dot1x.h>
#include <dot1x/proto_dot1x_pae.h>

/*
 * Symbol Definition
 */

typedef enum ski_dot1x_cmd_e
{
    /* SKI DOT1X SET CMD */
    SKI_DOT1X_SET_BASE = (SKI_CORE_MOD_DOT1X * SKI_CORE_MODCMD_TOTAL),
    SKI_DOT1X_SET_ENABLE,
    SKI_DOT1X_PROTO_SET_ENABLE,
    SKI_DOT1X_PROTO_SET_RADIUS_KEY,
    SKI_DOT1X_PROTO_SET_GATEWAY,
    SKI_DOT1X_PROTO_SET_REAUTH_ENABLE,
    SKI_DOT1X_PROTO_SET_REAUTH_PERIOD,
    SKI_DOT1X_PROTO_SET_RADIUS_SRV,
    SKI_DOT1X_SET_PORT_MODE,
    SKI_DOT1X_PROTO_SET_PORT_MODE,
  #if defined(CONFIG_SYS_SOFTWARE_GUEST_VLAN)
    SKI_DOT1X_PROTO_SET_GUEST_VLAN_ID,
    SKI_DOT1X_PROTO_SET_PORT_GUEST_VLAN_ENABLE,
  #endif
    SKI_DOT1X_PROTO_SET_QUIET_TIME,
    SKI_DOT1X_PROTO_SET_SUPPLICANT_TIME,
    SKI_DOT1X_PROTO_SET_MAX_REQUEST,

    /* SKI DOT1X GET CMD */
    SKI_DOT1X_GET_BASE = (SKI_DOT1X_SET_BASE + SKI_CORE_MODCMD_RANGE),
    SKI_DOT1X_GET_ENABLE,
    SKI_DOT1X_GET_AUTH_CUR_STATE,
    SKI_DOT1X_GET_AUTH_PORT_STATUS,
  #if defined(CONFIG_SYS_SOFTWARE_GUEST_VLAN)
    SKI_DOT1X_PROTO_GET_GUEST_VLAN_ID,
    SKI_DOT1X_PROTO_GET_PORT_GUEST_VLAN_ENABLE,
    SKI_DOT1X_PROTO_GET_PORT_GUEST_VLAN_STATE,
  #endif
    SKI_DOT1X_PROTO_GET_STAT_INFO,
    SKI_DOT1X_PROTO_GET_AUTHEDHOST_INFO,
    SKI_DOT1X_PROTO_GET_REAUTH_LIFETIME,

    /* SKI DOT1X TOTAL CMD */
    SKI_DOT1X_CMD_END
} ski_dot1x_cmd_t;

typedef struct ski_radiusSrv_s{
    uint32    index;
    sys_radiusSrv_t     radiusSrv;
} ski_radiusSrv_t;

typedef struct ski_authedHost_s{
    sys_logic_port_t        port;
    sys_dot1x_authedHost_t  authedHost;
} ski_authedHost_t;


typedef union ski_dot1x_ioctl_u
{
    uint8                       enable;
    uint8                       radiusKey[RADIUS_MAX_SHARE_KEY_LEN];
    sys_dot1x_portParam_t       portParam;
    sys_dot1x_timePeriod_t      timePeriod;
    uint32                      gatewayIp;
    uint32                      time;
    sys_vid_t                   guestVlanId;
    sys_logic_portmask_t        isInGuestVlanPm;
    sys_dot1x_radius_t          radius;
    sys_dot1x_portMode_t        portMode;
    sys_dot1x_portAuthStatus_t  authStatus;
    sys_dot1x_portGuestVlanEn_t portGuestVlanEn;
    sys_dot1x_portGuestVlanSts_t portGuestVlanSts;
    sys_dot1x_statInfo_t        statInfo;
    ski_radiusSrv_t             radiusData;
    ski_authedHost_t            hostData;
} ski_dot1x_ioctl_t;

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
extern int32 ski_dot1x_init(void);

#endif  /* __SKI_SVLAN_H__ */


