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
 * $Revision: 9488 $
 * $Date: 2010-05-07 17:31:35 +0800 (Fri, 07 May 2010) $
 *
 * Purpose : 
 *
 * Feature : 
 *
 */

#ifndef __L2G_DOT1X_H__
#define __L2G_DOT1X_H__

/*
 * Include Files
 */
#include <common/sys_def.h>
#include <common/sys_error.h>
#include <common/sys_portview.h>

/*
 * Symbol Definition
 */
#define RADIUS_NOT_UESD_FLAG  (-1)


/*
 * Data Type Declaration
 */
typedef struct sys_dot1x_radius_s
{
    uint32   rdsIp;
    uint32   rdsPort;
} sys_dot1x_radius_t;

typedef struct sys_dot1x_timePeriod_s
{
    sys_logic_port_t    port;
    uint32              period;
} sys_dot1x_timePeriod_t;

typedef struct sys_dot1x_portMode_s
{
    sys_logic_port_t    port;
    uint32              mode;
} sys_dot1x_portMode_t;

typedef struct sys_dot1x_portAuthStatus_s
{
    sys_logic_port_t    port;
    uint32              status;
} sys_dot1x_portAuthStatus_t;

typedef struct sys_dot1x_enable_s
{
    sys_logic_port_t    port;
    uint8               enable;
    uint16              val;
} sys_dot1x_portParam_t;

typedef struct sys_dot1x_portGuestVlanEn_s
{
    sys_logic_port_t    port;
    sys_enable_t        guestVlanEn;
} sys_dot1x_portGuestVlanEn_t;

typedef struct sys_dot1x_portGuestVlanSts_s
{
    sys_logic_port_t    port;
    uint32              inGuestVlan;
} sys_dot1x_portGuestVlanSts_t;

typedef struct sys_radiusSrv_s
{
    char   hostName[SYS_HOSTNAME_LEN + 1];
    uint32 srvIp;
    uint32 srvPort;
    uint32 acctPort;
    char   key[SYS_AAA_KEY_LEN];
    uint32 timeout;
    uint32 retransmit;
    int32  priority;
    
} sys_radiusSrv_t;

typedef struct sys_dot1x_authedHost_s
{
    char        usrName[SYS_HOSTNAME_LEN + 1];
    uint32      sessionTime;
    uint32      authMethod;
    sys_mac_t   mac;
} sys_dot1x_authedHost_t;

typedef struct sys_dot1x_statInfo_s
{
    uint32  radiusAuthClientInvalidServerAddresses;
    uint32  radiusAuthClientAccessRequests;
    uint32  radiusAuthClientAccessAccepts;
    uint32  radiusAuthClientAccessRejects;
    uint32  radiusAuthClientAccessChallenges;
    uint32  radiusAuthClientMalformedAccessResponses;
    uint32  radiusAuthClientBadAuthenticators;
    uint32  radiusAuthClientPendingRequests;
    uint32  radiusAuthClientUnknownTypes;
    uint32  radiusAuthClientPacketsDropped;
} sys_dot1x_statInfo_t;


extern int32 arp_multi_tx(void);
/*
 * Function Declaration
 */
extern int32 arp_tx(void);

/* Function Name:
 *      dot1x_enable_set
 * Description:
 *      Enable 802.1X protocol
 * Input:
 *      enable  - enable or disable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 dot1x_enable_set(sys_enable_t enable);

extern int32 dot1x_enable_get(sys_enable_t *pEnable);

/* Function Name:
 *      dot1x_radiusKey_set
 * Description:
 *      Set RADIUS server key
 * Input:
 *      key   - RADIUS server key
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 dot1x_radiusKey_set(uint8 *key);
extern int32 dot1x_gateway_set(uint32 ip);

/* Function Name:
 *      dot1x_portReauthEbl_set
 * Description:
 *      Set 802.1X reauthentication
 * Input:
 *      enable  - enable or disable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 dot1x_portReauthEbl_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      dot1x_portReauthPeriod_set
 * Description:
 *      Set 802.1X reauthentication period
 * Input:
 *      port    - port ID
 *      period  - reauthentication period
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 dot1x_portReauthPeriod_set(sys_logic_port_t port, uint32 period);

/* Function Name:
 *      dot1x_portReauthLifeTime_get
 * Description:
 *      Get the remaining life time when reauthentication will start
 * Input:
 *      port        - port id
 * Output:
 *      pLifeTime	- the remaining life time
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 dot1x_portReauthLifeTime_get(sys_logic_port_t port, uint32 *pLifeTime);

/* Function Name:
 *      dot1x_portMode_set
 * Description:
 *      Set 802.1X port mode
 * Input:
 *      port  - port ID
 *      mode  - port mode
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 dot1x_portMode_set(sys_logic_port_t port, uint32 mode);

#ifdef CONFIG_SYS_SOFTWARE_GUEST_VLAN
extern int32 dot1x_portMode_get(sys_logic_port_t port, uint32 *pMode);
#endif

/* Function Name:
 *      dot1x_authPortCurState_get
 * Description:
 *      Get 802.1X port current authentication state
 * Input:
 *      port    - port ID
 * Output:
 *      pStatus - current authentication state
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 dot1x_authPortCurState_get(sys_logic_port_t port, uint32 *pStatus);

/* Function Name:
 *      dot1x_authPortStatus_get
 * Description:
 *      Get 802.1X port authentication status
 * Input:
 *      port    - port ID
 * Output:
 *      pStatus - port authentication status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 dot1x_authPortStatus_get(sys_logic_port_t port, uint32 *pStatus);

/* Function Name:
 *      dot1x_truePortStatus_get
 * Description:
 *      Get 802.1X port authentication status
 * Input:
 *      port    - port ID
 * Output:
 *      pStatus - port authentication status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      This is affected by guest vlan.
 */
extern int32 dot1x_truePortStatus_get(sys_logic_port_t port, uint32 *pStatus);

/* Function Name:
 *      dot1x_authedHost_get
 * Description:
 *      Get 802.1X authenticated host information
 * Input:
 *      port        - port id
 * Output:
 *      pauthedHost - authenticated host information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 dot1x_authedHost_get(sys_logic_port_t port, sys_dot1x_authedHost_t *pauthedHost);

#ifdef CONFIG_SYS_SOFTWARE_GUEST_VLAN
extern int32 dot1x_guestVlan_set(sys_vid_t vlanId);
extern int32 dot1x_guestVlan_get(sys_vid_t *pVlanId);
extern int32 dot1x_guestVlan_port_set(sys_logic_port_t port, sys_enable_t enable);
extern int32 dot1x_guestVlan_port_get(sys_logic_port_t port, sys_enable_t *pEnable);
extern int32 dot1x_guestVlan_state_port_get(sys_logic_port_t port, uint32 *pInGuestVlan);
#endif
extern int32 dot1x_radiusSrv_set(uint32 index, sys_radiusSrv_t radiusSrv);
extern int32 dot1x_radiusSrvRank_get(int32 rank, int32 *pServerIndex);

/* Function Name:
 *      dot1x_timeoutQuiet_set
 * Description:
 *      Set 802.1X quiet period
 * Input:
 *      port    - port ID
 *      time    - quiet period
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 dot1x_timeoutQuiet_set(sys_logic_port_t port, uint32 time);

/* Function Name:
 *      dot1x_portTimeoutSupplicant_set
 * Description:
 *      Set 802.1X supplicant timeout period
 * Input:
 *      port    - port ID
 *      time    - supplicant timeout period
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 dot1x_portTimeoutSupplicant_set(sys_logic_port_t port, uint32 time);

/* Function Name:
 *      dot1x_portMaxReq_set
 * Description:
 *      Set 802.1X maximum request number to supplicant
 * Input:
 *      port    - port ID
 *      maxNum  - maximum request number to supplicant
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 dot1x_portMaxReq_set(sys_logic_port_t port, uint32 maxNum);

/* Function Name:
 *      dot1x_unAuthBlockingPortmask_get
 * Description:
 *      Get 802.1X unauthenticated portmask
 * Input:
 *      pLogicPortmask  - portmask that in unauthenticated status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 dot1x_unAuthBlockingPortmask_get(sys_logic_portmask_t *pLogicPortmask);

/* Function Name:
 *      dot1x_mibRadiusClientStatInfo_get
 * Description:
 *      Get 802.1X statistic information
 * Input:
 *      None
 * Output:
 *      pStatInfo   - statistic information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 dot1x_mibRadiusClientStatInfo_get(sys_dot1x_statInfo_t *pStatInfo);

extern int32 dot1x_init(void);
extern int32 dot1x_exit(void);


#endif /* __L2G_DOT1X_H__ */

