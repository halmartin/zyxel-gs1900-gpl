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
 * $Revision: 10597 $
 * $Date: 2010-07-01 15:41:27 +0800 (Thu, 01 Jul 2010) $
 *
 * Purpose :
 *
 * Feature :
 *
 */
#ifndef __CFG_IGMP_H__
#define __CFG_IGMP_H__

/*
 * Include Files
 */
#include <libsal/sal_igmp.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */
typedef struct cfg_igmp_s
{
    sys_enable_t    filterEnable;
    sys_enable_t    enable;
    sys_enable_t    suppreEnable;
    sys_enable_t    debug;
    igmp_lookup_mode_t mode;

    mvr_config_t  mvrConfig;

    mcast_vlan_db_t mcastVlan[MULTICAST_TYPE_END];

    uint16          portLimit[SYS_LOGICPORT_NUM_MAX];
    uint16          portExAct[SYS_LOGICPORT_NUM_MAX]; /*excess max group action*/
    sys_igmp_profileId_t  portFilterProfileId[SYS_LOGICPORT_NUM_MAX];
    sys_igmp_profileId_t  portPreviewProfileId[SYS_LOGICPORT_NUM_MAX];
    sys_mcast_preview_t  previewParm;

    igmp_version_t         operVersion;
    igmp_unknMcastAction_t unknMcastAction;

    sys_vlanmask_t  querier;   /* VLAN mask of querier enabled VLANs */
    uint8                   querierVersion;
    sys_igmp_profile_t  igmpProfile[SYS_IGMP_PROFILE_SIZE];
} cfg_igmp_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      cfg_igmp_enable_get
 * Description:
 *      Get config from shared memory - IGMP enable
 * Input:
 *      pEnable - ENABLE/DISABLE
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 cfg_igmp_enable_get(sys_enable_t *pEnable);

/* Function Name:
 *      cfg_igmp_enable_set
 * Description:
 *      Set config to shared memory - IGMP enable
 * Input:
 *      enable - ENABLE/DISABLE
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *    None
 */
extern int32 cfg_igmp_enable_set(sys_enable_t enable);

/* Function Name:
*      cfg_igmp_suppre_enable_get
* Description:
*       Get config from shared memory - IGMP suppress
* Input:
*      enable - ENABLE/DISABLE MLD
* Output:
*      None
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 cfg_igmp_suppre_enable_get(sys_enable_t *pEnable);


/* Function Name:
*      sal_igmp_suppre_enable_set
* Description:
*      Enable IGMP suppre report function.
* Input:
*      enable - ENABLE/DISABLE MLD
* Output:
*      None
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 cfg_igmp_suppre_enable_set(sys_enable_t enable);

/* Function Name:
 *      cfg_igmp_lookupMode_set
 * Description:
 *      Set IGMP lookup mode
 * Input:
 *      mode -dmac+vid /dip+sip
 * Output:
 *      NONE
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_igmp_lookupMode_set(igmp_lookup_mode_t mode);


/* Function Name:
 *      cfg_igmp_lookupMode_get
 * Description:
 *      Retrieves IGMP lookup mode
 * Input:
 *      None
 * Output:
 *      mode -dmac+vid /dip+sip
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_igmp_lookupMode_get(igmp_lookup_mode_t *mode);

/* Function Name:
 *      cfg_mcast_fastleave_get
 * Description:
 *      Get config from shared memory - mcast fastleave
 * Input:
 *      vid - vlan id
 *      ipType - ipv4 / ipv6
 * Output:
 *      pEnable - ENABLE/DISABLE
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 cfg_mcast_fastleave_get(sys_vid_t vid, multicast_ipType_t ipType, sys_enable_t *pEnable);

/* Function Name:
 *      cfg_mcast_fastleave_set
 * Description:
 *      Set config to shared memory - IGMP fastleave
 * Input:
 *      vid - vlan id
 *      ipType - ipv4 / ipv6
 *      enable - ENABLED/DISABLED
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *    None
 */
extern int32 cfg_mcast_fastleave_set(sys_vid_t vid, multicast_ipType_t ipType, sys_enable_t enable);


/* Function Name:
 *      cfg_igmp_unknMcastAction_get
 * Description:
 *      Get config from shared memory - ipv4 multicast unknown multicast action
 * Input:
 *      pDrop - DROP/FLOOD
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 cfg_igmp_unknMcastAction_get(igmp_unknMcastAction_t *pAction);

/* Function Name:
 *      cfg_igmp_unknMcastAction_set
 * Description:
 *      Set config to shared memory - multicast unknown multicast action
 * Input:
 *      drop - DROP/FLOOD
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *    None
 */
extern int32 cfg_igmp_unknMcastAction_set(igmp_unknMcastAction_t action);

/* Function Name:
 *      cfg_mcast_filtering_enable_get
 * Description:
 *      Get config from shared memory - muliticast filtering enable/disable
 * Input:
 *      pDrop - DROP/FLOOD
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 cfg_mcast_filtering_enable_get(sys_enable_t *pEnable);

/* Function Name:
 *      cfg_mcast_filtering_enable_set
 * Description:
 *      Set config to shared memory - muliticast filtering enable/disable
 * Input:
 *      enable - ENABLED/DISABLED
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *    None
 */
extern int32 cfg_mcast_filtering_enable_set(sys_enable_t enable);

/* Function Name:
 *      cfg_mcast_routerTimeout_get
 * Description:
 *      Get config from shared memory - mcast routertimeout
 * Input:
 *      vid - vlan id
 *      ipType - ipv4 / ipv6
 * Output:
 *      pTimeout - router timeout
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 cfg_mcast_routerTimeout_get(sys_vid_t vid, multicast_ipType_t ipType, uint16 *pTimeout);

/* Function Name:
 *      cfg_mcast_routerTimeout_get
 * Description:
 *      Set config from shared memory - mcast routertimeout
 * Input:
 *      vid - vlan id
 *      ipType - ipv4 / ipv6
 *      timeout - router time out
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 cfg_mcast_routerTimeout_set(sys_vid_t vid, multicast_ipType_t ipType, uint16 timeout);

/* Function Name:
 *      cfg_mcast_robustnessVar_get
 * Description:
 *      Get config from shared memory - mcast robustnessvar
 * Input:
 *      vid - vlan id
 *      ipType - ipv4 / ipv6
 * Output:
 *      pCnt -robustness variable count
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 cfg_mcast_robustnessVar_get(sys_vid_t vid, multicast_ipType_t ipType, uint16 *pCnt);

/* Function Name:
 *      cfg_mcast_robustnessVar_set
 * Description:
 *      Set config from shared memory - mcast robustnessvar
 * Input:
 *      vid - vlan id
 *      ipType - ipv4 / ipv6
 *      count - robustnessvariable count
 * Output:
 *     None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 cfg_mcast_robustnessVar_set(sys_vid_t vid, multicast_ipType_t ipType, uint16 count);

/* Function Name:
 *      cfg_mcast_responseTime_get
 * Description:
 *      Get config from shared memory - mcast routertimeout
 * Input:
 *      vid - vlan id
 *      ipType - ipv4 / ipv6
 * Output:
 *      pTimeout - response timeout
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 cfg_mcast_responseTime_get(sys_vid_t vid, multicast_ipType_t ipType, uint8 *pTimeout);


/* Function Name:
 *      cfg_mcast_responseTime_get
 * Description:
 *      Set config from shared memory - mcast responsetime
 * Input:
 *      vid - vlan id
 *      ipType - ipv4 / ipv6
 *      timeout response time
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 cfg_igmp_responseTime_set(sys_vid_t vid, multicast_ipType_t ipType, uint16 timeout);

/* Function Name:
 *      cfg_mcast_queryIntvl_get
 * Description:
 *      Get config from shared memory - mcast queryintvl
 * Input:
 *      vid - vlan id
 *      ipType - ipv4 / ipv6
 * Output:
 *      pTimeout - queryintvl timeout
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 cfg_mcast_queryIntvl_get(sys_vid_t vid, multicast_ipType_t ipType, uint16 *pTimeout);

/* Function Name:
 *      cfg_mcast_queryIntvl_set
 * Description:
 *      Get config from shared memory - mcast queryintvl
 * Input:
 *      vid - vlan id
 *      ipType - ipv4 / ipv6
 *      Timeout - queryintvl timeout
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 cfg_mcast_queryIntvl_set(sys_vid_t vid, multicast_ipType_t ipType, uint16 timeout);

/* Function Name:
 *      cfg_mcast_lastMbrQueryIntvl_get
 * Description:
 *      Get config from shared memory - mcast lastMbrQueryIntvl
 * Input:
 *      vid - vlan id
 *      ipType - ipv4 / ipv6
 * Output:
 *      pTimeout - lastMbrQueryIntvl  timeout
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 cfg_mcast_lastMbrQueryIntvl_get(sys_vid_t vid, multicast_ipType_t ipType, uint8 *pTimeout);

/* Function Name:
 *      cfg_mcast_lastMbrQueryIntvl_set
 * Description:
 *      Set config from shared memory - mcast lastMbrQueryIntvl
 * Input:
 *      vid - vlan id
 *      ipType - ipv4 / ipv6
 *      Timeout - lastMbrQueryIntvl  timeout
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 cfg_mcast_lastMbrQueryIntvl_set(sys_vid_t vid, multicast_ipType_t ipType, uint16 timeout);

/* Function Name:
 *      cfg_mcast_vlan_get
 * Description:
 *      Get config from shared memory - Mcast VLAN configuration
 * Input:
 *      None
 * Output:
 *      pMcastVlan - multicast vlan info
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 cfg_mcast_vlan_get(mcast_vlan_entry_t *pMcastVlan);

/* Function Name:
 *      cfg_mcast_vlan_set
 * Description:
 *      Set config from shared memory - Mcast VLAN configuration
 * Input:
 *      pMcastVlan - multicast vlan info
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 cfg_mcast_vlan_set(mcast_vlan_entry_t *pMcastVlan);

/* Function Name:
 *      cfg_mcast_vlan_del
 * Description:
 *      Set config from shared memory - Mcast VLAN configuration
 * Input:
 *      vid - VLAN ID
 *      ipType - ip type ipv4/ipv6
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    Input must fill vid/iptype
 */
extern int32 cfg_mcast_vlan_del(sys_vid_t vid, multicast_ipType_t ipType);

/* Function Name:
 *      cfg_igmp_querier_set
 * Description:
 *      Set config to shared memory - IGMP querier configuration
 * Input:
 *      pQuerier - Querier setting
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 cfg_igmp_querier_set(sys_igmp_querier_t *pQuerier);

/* Function Name:
 *      cfg_igmp_querier_get
 * Description:
 *      Get config from shared memory - IGMP querier configuration
 * Input:
 *      pQuerier - Querier enabled bitmask
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 cfg_igmp_querier_get(sys_vlanmask_t *pQuerier);

/* Function Name:
 *      sal_igmp_operVersion_set
 * Description:
 *       Sets igmp snooping operation version
 * Input:
 *      operVersion - operation version
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_igmp_operVersion_set(igmp_version_t operVersion);

/* Function Name:
 *      cfg_igmp_portGroup_limit_set
 * Description:
 *      Set multicast snooping port group limit number
 * Input:
 *      port - port id
 *      maxnum max number of group
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_igmp_portGroup_limit_set(sys_logic_port_t port , uint16 maxnum);

/* Function Name:
 *      cfg_igmp_portGroup_limit_get
 * Description:
 *      get igmp snooping port group limit number
 * Input:
 *      port - port id
 *      pMaxnum -max number of group
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_igmp_portGroup_limit_get(sys_logic_port_t port, uint16 *pMaxnum);

/* Function Name:
*      cfg_igmp_portGroup_excessAct_set
* Description:
*      Sets multicast port excess max-group action
* Input:
*      port - logic port id
*      act - excess max-group action
* Output:
*      None
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 cfg_igmp_portGroup_excessAct_set(sys_logic_port_t port, igmp_maxGroupAct_t act);

/* Function Name:
*      cfg_igmp_portGroup_excessAct_get
* Description:
*      Gets igmp port excess max-group action
* Input:
*      port - logic port id
*      pAct - excess max-group action
* Output:
*      None
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 cfg_igmp_portGroup_excessAct_get(sys_logic_port_t port, igmp_maxGroupAct_t *pAct);


/* Function Name:
*      cfg_igmp_profile_get
* Description:
*      Gets igmp profile
* Input:
*      profileId - igmp profile id
* Output:
*      pProfile - igmp profile point
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 cfg_igmp_profile_get(sys_igmp_profileId_t profileId, sys_igmp_profile_t *pProfile);

/* Function Name:
*      cfg_igmp_profile_set
* Description:
*      Sets igmp profile
* Input:
*      profileId - igmp profile id
*      pProfile - igmp profile point
* Output:
*      None
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 cfg_igmp_profile_set(sys_igmp_profileId_t profileId, sys_igmp_profile_t *pProfile);

/* Function Name:
*      cfg_igmp_port_filter_get
* Description:
*      Gets multicast port profile index
* Input:
*      port -logic port id
* Output:
*      pProfileId - igmp profile index point
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 cfg_igmp_port_filter_get(sys_logic_port_t port, sys_igmp_profileId_t *pProfileId);

/* Function Name:
*      cfg_igmp_port_filter_set
* Description:
*      Sets igmp port profile index
* Input:
*      port -logic port id
*      profileId - igmp profile index
* Output:
*      None
* Return:
*      SYS_ERR_OK
*      SYS_ERR_IGMP_PROFILE_ID
* Note:
*      None
*/
extern int32 cfg_igmp_port_filter_set(sys_logic_port_t port, sys_igmp_profileId_t  profileId);

#endif
