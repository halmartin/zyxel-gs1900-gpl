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
 * $Revision: 10739 $
 * $Date: 2010-07-08 15:15:20 +0800 (Thu, 08 Jul 2010) $
 *
 * Purpose : SAL IGMP
 *
 * Feature : SAL IGMP
 *
 */
#ifndef __SAL_IGMP_H__
#define __SAL_IGMP_H__

/*
 * Include Files
 */
#include <igmp/proto_igmp.h>
#include <rsd/rsd_mcast.h>

extern const char *profileActStr[];
extern const char *mcastStatCntName[];

/*
* Symbol Definition
*/
typedef struct mcast_vlan_infoSave_s
{
    sys_vid_t vid;
    uint16 val;
}mcast_vlan_infoSave_t;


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
 *      sal_igmp_enable_get
 * Description:
 *      Get config from shared memory - IGMP enable
 * Input:
 *      None
 * Output:
 *      pEnable - ENABLE/DISABLE
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 sal_igmp_enable_get(sys_enable_t *pEnable);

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
extern int32 sal_igmp_suppre_enable_set(sys_enable_t enable);


/* Function Name:
*      sal_igmp_suppre_enable_get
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
extern int32 sal_igmp_suppre_enable_get(sys_enable_t *pEnable);


/* Function Name:
 *      sal_igmp_enable_set
 * Description:
 *      Enable IGMP module globally
 * Input:
 *      enable - ENABLE/DISABLE IGMP
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_igmp_enable_set(sys_enable_t enable);

/* Function Name:
 *      sal_igmp_fastleave_get
 * Description:
 *      Get config from shared memory - IGMP fastleave
 * Input:
 *      None
 * Output:
 *      pEnable - ENABLE/DISABLE
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 sal_igmp_fastleave_get(sys_enable_t *pEnable);

/* Function Name:
 *      sal_igmp_fastleave_set
 * Description:
 *      Enable/disable fastleave feature
 * Input:
 *      enable - ENABLE/DISABLE fastleave
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_igmp_fastleave_set(sys_enable_t enable);

/* Function Name:
 *      sal_igmp_statistics_clear
 * Description:
 *      Clears IGMP statistics
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 sal_igmp_statistics_clear(void);

/* Function Name:
 *      sal_igmp_info_get
 * Description:
 *      Retrieves IGMP information
 * Input:
 *      None
 * Output:
 *      pInfo - IGMP information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_igmp_info_get(sys_mcast_info_t *pInfo);

/* Function Name:
 *      sal_igmp_portStat_get
 * Description:
 *      Retrieves IGMP port stat
 * Input:
 *      lport - logic port id
 * Output:
 *      portStat - IGMP statictis
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_igmp_portStat_get(sys_logic_port_t lport, sys_mcast_portStat_t *portStat);


/* Function Name:
 *      sal_igmp_portStat_clear
 * Description:
 *      Clear  IGMP port stat
 * Input:
 *      lport - logic port id
 * Output:
 *     None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_igmp_portStat_clear(sys_logic_port_t lport);

/* Function Name:
 *      sal_igmp_responseTime_get
 * Description:
 *      Get config from shared memory - IGMP response time
 * Input:
 *      None
 * Output:
 *      pTimeout - response time
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 sal_igmp_responseTime_get(uint8 *pTimeout);

/* Function Name:
 *      sal_igmp_responseTime_set
 * Description:
 *      Sets response time interval
 * Input:
 *      timeout - response time
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_igmp_responseTime_set(uint16 timeout);

/* Function Name:
 *      sal_igmp_queryIntvl_get
 * Description:
 *      Get config from shared memory - IGMP query interval
 * Input:
 *      None
 * Output:
 *      pTimeout - query interval
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 sal_igmp_queryIntvl_get(uint16 *pTimeout);

/* Function Name:
 *      sal_igmp_queryIntvl_set
 * Description:
 *      Sets query interval
 * Input:
 *      timeout - query interval
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_igmp_queryIntvl_set(uint16 timeout);

/* Function Name:
 *      sal_igmp_lastMbrQueryIntvl_get
 * Description:
 *      Get config from shared memory - IGMP last member query interval
 * Input:
 *      None
 * Output:
 *      pTimeout - last member query interval
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 sal_igmp_lastMbrQueryIntvl_get(uint8 *pTimeout);

/* Function Name:
 *      sal_igmp_lastMbrQueryIntvl_set
 * Description:
 *      Sets last member query interval
 * Input:
 *      timeout - last member query interval
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_igmp_lastMbrQueryIntvl_set(uint16 timeout);

/* Function Name:
 *      sal_igmp_querier_set
 * Description:
 *      Configures/enables IGMP Querier in VLANs
 * Input:
 *      pQuerier - Querier information
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_igmp_querier_set(sys_igmp_querier_t* pQuerier);

/* Function Name:
 *      sal_igmp_querier_get
 * Description:
 *      Retrieves IGMP Querier information
 * Input:
 *      None
 * Output:
 *      pQuerier - Querier information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_igmp_querier_get(sys_igmp_querier_t *pQuerier);

/* Function Name:
 *      sal_igmp_querier_vlanmask_get
 * Description:
 *      Get config from shared memory - IGMP querier configuration
 * Input:
 *      None
 * Output:
 *      pQuerier - Querier enabled bitmask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_igmp_querier_vlanmask_get(sys_vlanmask_t *pQuerier);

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
extern int32 sal_igmp_operVersion_set(uint8 operVersion);

/* Function Name:
 *      sal_igmp_routerTimeout_get
 * Description:
 *      Get config from shared memory - IGMP router timeout
 * Input:
 *      None
 * Output:
 *      pTimeout - router timeout
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 sal_igmp_routerTimeout_get(uint16 *pTimeout);

/* Function Name:
 *      sal_igmp_routerTimeout_set
 * Description:
 *      Sets router timeout interval
 * Input:
 *      timeout - Router timeout
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_igmp_routerTimeout_set(uint16 timeout);

/* Function Name:
 *      sal_igmp_robustnessVar_get
 * Description:
 *      Get config from shared memory - IGMP robustness variable
 * Input:
 *      None
 * Output:
 *      pTimeout - robustness variable
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 sal_igmp_robustnessVar_get(uint16 *pTimeout);

/* Function Name:
 *      sal_igmp_robustnessVar_set
 * Description:
 *      Sets the value for robustness variable
 * Input:
 *      timeout - robustness variable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_igmp_robustnessVar_set(uint16 timeout);


/* Function Name:
 *      sal_igmp_groupHead_database_get
 * Description:
 *      Retrieves IGMP group head database information
 * Input:
 *      None
 * Output:
 *      pGrpHeadDb - IGMP group head database entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_igmp_groupHead_database_get(sys_igmp_groupHead_db_t *pGrpHeadDb);


/* Function Name:
*      mcast_igmpv3_static_filter_group_set
* Description:
*      Set IGMP static filter group entry.
* Input:
*       pGroup -- group entry
*       fmode - include/exclude
* Output:
*      None
* Return:
*      SYS_ERR_OK
*      SYS_ERR_FAILED;
* Note:
*      pGroup will inpurt vid/dip/sip/fmode
*/
extern int32 sal_igmp_static_filter_group_set(igmp_group_entry_t *pGroup, uint8 fmode);

/* Function Name:
 *      sal_igmpv3_static_group_set
 * Description:
 *      Set IGMP static group entry.
 * Input:
 *      vid - vlan id
 *      groupAddr - group Ip
 *      sourceAddr - source Ip
 *      pSpmsk - static port list
 *      fmode - include /exclude
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 * Note:
 *      None
 */
extern int32 sal_igmpv3_static_group_set(sys_vid_t vid, uint32 groupAddr,
         uint32 sourceAddr, sys_logic_portmask_t *pSpmsk,  uint8 fmode);


/* Function Name:
 *      sal_igmp_lookupMode_set
 * Description:
 *      Set IGMP lookup mode
 * Input:
 *      mode - mode of igmp lookup
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_igmp_lookupMode_set(igmp_lookup_mode_t mode);

/* Function Name:
 *      sal_igmp_lookupMode_get
 * Description:
 *      Retrieves IGMP lookup mode
 * Input:
 *      None
 * Output:
 *      mode - DMAC/DIP_SIP
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_igmp_lookupMode_get(igmp_lookup_mode_t *mode);


/* Function Name:
 *      sal_mcast_table_clear
 * Description:
 *      Clears multicast table stored in ASIC
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 sal_mcast_table_clear(void);

/* Function Name:
 *      sal_igmp_groupByType_clear
 * Description:
 *      Clears multicast table stored in ASIC
 * Input:
 *      type -- group type
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 sal_igmp_groupByType_clear(mcast_group_type_t type);

/* Function Name:
 *      sal_igmp_databaseSize_get
 * Description:
 *      Retrieves ipv4 igmp  group database size
 * Input:
 *      None
 * Output:
 *      pSize - ipv4 multicast database size
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_igmp_databaseSize_get(uint32 *pSize);

/* Function Name:
 *      sal_igmp_staticMacNum_get
 * Description:
 *      Retrieves ipv4 igmp  static mac num
 * Input:
 *      None
 * Output:
 *      pSize - ipv4 static mac num
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_igmp_staticMacNum_get(uint32 *pSize);

/* Function Name:
 *      sal_mcast_vlan_get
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
 *    Input must fill vid/iptype
 */
extern int32 sal_mcast_vlan_get(mcast_vlan_entry_t *pMcastVlan);

/* Function Name:
 *      sal_mcast_vlan_set
 * Description:
 *      Set config from shared memory - Mcast VLAN configuration
 * Input:
 *      None
 * Output:
 *      pMcastVlan - multicast vlan info
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    Input must fill vid/iptype
 */
extern int32 sal_mcast_vlan_set(mcast_vlan_entry_t* pMcastVlan);


/* Function Name:
 *      sal_mcast_vlan_del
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
extern int32 sal_mcast_vlan_del(sys_vid_t vid, multicast_ipType_t ipType);

/* Function Name:
 *      sal_mcast_vlan_add
 * Description:
 *      add config from shared memory - Mcast VLAN configuration
 * Input:
 *      None
 * Output:
 *      pMcastVlan - multicast vlan info
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    Input must fill vid/iptype
 */
extern int32 sal_mcast_vlan_add(mcast_vlan_entry_t* pMcastVlan);

/* Function Name:
 *      sal_mcast_vlanMskConfig_get
 * Description:
 *      Get mcast VLAN configuration entry
 * Input:
 *      None
 * Output:
 *      pBitmap - pointer to VLAN exist bitmap
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 sal_mcast_vlanMskConfig_get(multicast_ipType_t ipType, sys_vlanmask_t *pBitmap);

/* Function Name:
 *      sal_mcast_router_get
 * Description:
 *      Retrieves router information
 * Input:
 *      None
 * Output:
 *      pRouter - Router information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_mcast_router_get(igmp_router_entry_t *pRouter);

/* Function Name:
 *      sal_mcast_database_get
 * Description:
 *      Retrieves multicast group database information
 * Input:
 *      None
 * Output:
 *      pDb - multicast group database entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_mcast_database_get(sys_igmp_db_t *pDb);

/* Function Name:
 *      sal_mcast_databaseSize_get
 * Description:
 *      Retrieves multicast group database size
 * Input:
 *      None
 * Output:
 *      pSize - multicast database size
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_mcast_databaseSize_get(uint32 *pSize);

/* Function Name:
 *      sal_mcast_dipOnly_databaseSize_get
 * Description:
 *      Retrieves multicast group database size
 * Input:
 *      None
 * Output:
 *      pSize - multicast database size
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_mcast_dipOnly_databaseSize_get(uint32 *pSize);

/* Function Name:
 *      sal_igmp_unknMcastAction_get
 * Description:
 *      Gets igmp snooping  unknow multicast action e.g. DROP/FLOOD
 * Input:
 *      None
 * Output:
 *      pAction - Unknown multicast action, DROP/FLOOD
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 sal_igmp_unknMcastAction_get(igmp_unknMcastAction_t *pAction);

/* Function Name:
 *      sal_igmp_unknMcastAction_set
 * Description:
 *      Sets igmp snooping  unknow multicast action e.g. DROP/FLOOD
 * Input:
 *      action - Unknown multicast action, DROP/FLOOD
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_igmp_unknMcastAction_set(igmp_unknMcastAction_t action);

/* Function Name:
 *      sal_mcast_filtering_enable_get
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
extern int32 sal_mcast_filtering_enable_get(sys_enable_t *pEnable);

/* Function Name:
 *      sal_mcast_filtering_enable_set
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
extern int32 sal_mcast_filtering_enable_set(sys_enable_t enable);


/* Function Name:
 *      sal_igmp_portGroup_limit_set
 * Description:
 *       Set multicast snooping port group limit number
 * Input:
 *      port - port id
 *      maxnum - max number of group
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_igmp_portGroup_limit_set(sys_logic_port_t port, uint16 maxnum);


/* Function Name:
 *      sal_igmp_portGroup_limit_get
 * Description:
 *       get igmp snooping port group limit number
 * Input:
 *      port - port id
 *      pMaxnum -max number of group
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_igmp_portGroup_limit_get(sys_logic_port_t port, uint16 *pMaxnum);

/* Function Name:
*      sal_igmp_portGroup_excessAct_set
* Description:
*      Sets igmp port excess max-group action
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
extern int32 sal_igmp_portGroup_excessAct_set(sys_logic_port_t port, igmp_maxGroupAct_t act);

/* Function Name:
*      sal_igmp_portGroup_excessAct_get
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
extern int32 sal_igmp_portGroup_excessAct_get(sys_logic_port_t port, igmp_maxGroupAct_t *pAct);



/* Function Name:
 *      sal_mcast_router_forbid_port_set
 * Description:
 *      Sets igmp forbid router port
 * Input:
 *     vid - vlan id
 *     pmsk - port list
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 * Note:
 *      None
 */
extern int32 sal_mcast_router_forbid_port_set(sys_vid_t vid, multicast_ipType_t ipType, sys_logic_portmask_t pmsk);


/* Function Name:
 *      sal_mcast_router_static_port_set
 * Description:
 *      Sets igmp static router port
 * Input:
 *     vid - vlan id
 *     pmsk - port list
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 * Note:
 *      None
 */
 extern int32 sal_mcast_router_static_port_set(sys_vid_t vid, multicast_ipType_t ipType, sys_logic_portmask_t pmsk);


/* Function Name:
 *      sal_mcast_static_group_clear
 * Description:
 *      Clear multicast static group entry.
 * Input:
 *      pGroup - group entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 * Note:
 *      None
 */
extern int32 sal_mcast_static_group_clear(igmp_group_entry_t *pGroup);

/* Function Name:
 *      sal_mcast_static_mac_clear
 * Description:
 *      Clear multicast static mac entry.
 * Input:
 *      pMcastMac  - multicast mac entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 * Note:
 *
 */
extern int32 sal_mcast_static_mac_clear(mcast_mac_t *pMcastMac);

/* Function Name:
 *      sal_mcast_static_group_set
 * Description:
 *      Set multicast static group entry.
 * Input:
 *      pGroup - group entry
 *      fmode - include /exclude
 *      isAdd - add/delete pGroup->mbr
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 * Note:
 *      None
 */
extern int32 sal_mcast_static_group_set(igmp_group_entry_t *pGroup, uint8 fmode, uint8 isAdd);

/* Function Name:
 *      sal_mcast_static_mac_set
 * Description:
 *      Set multicast static mac entry.
 * Input:
 *      pGroup - group entry
 *      isAdd - add/delete pGroup->mbr
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 * Note:
 *      None
 */
extern int32 sal_mcast_static_mac_set(igmp_group_entry_t *pGroup, uint8 isAdd);

/* Function Name:
 *      _sal_mcast_mac_portmask_get
 * Description:
 *      Retrieves multicast mac entry port mask
 * Input:
 *      vid -- mac vlan id
 *      pMac -- multicast mac
 * Output:
 *      pMbr - multicast mac port mask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_MCAST_IPTYPE
 * Note:
 *
 */
extern int32 sal_mcast_mac_portmask_get(sys_vid_t vid, uint8 *pMac, sys_logic_portmask_t *pMbr);


/* Function Name:
*      sal_igmp_profile_get
* Description:
*      Gets igmp profile
* Input:
*      profileId - igmp profile id
* Output:
*      pProfile - igmp profile point
* Return:
*      SYS_ERR_OK
*      SYS_ERR_IGMP_PROFILE_NOT_EXIST
* Note:
*      None
*/
extern int32 sal_igmp_profile_get(sys_igmp_profileId_t profileId, sys_igmp_profile_t *pProfile);

/* Function Name:
*      sal_igmp_profile_set
* Description:
*      Sets multicast profile
* Input:
*      profileId - multicast profile id
*      pProfile - multicast profile point
* Output:
*      None
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 sal_igmp_profile_set(sys_igmp_profileId_t profileId, sys_igmp_profile_t *pProfile);

/* Function Name:
*      sal_igmp_profile_getNext
* Description:
*      Gets igmp next profile
* Input:
*      profileId - igmp profile id
* Output:
*      pProfile - igmp profile point
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 sal_igmp_profile_getNext(sys_igmp_profileId_t profileId, sys_igmp_profile_t *pProfile);

/* Function Name:
*      sal_igmp_port_filter_get
* Description:
*      Gets igmp port profile index
* Input:
*      ipType - ip type
*      port -logic port id
* Output:
*      pProfileId - igmp profile index point
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 sal_igmp_port_filter_get(sys_logic_port_t port, sys_igmp_profileId_t *pProfileId);

/* Function Name:
*      sal_igmp_port_filter_set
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
extern int32 sal_igmp_port_filter_set(sys_logic_port_t port, sys_igmp_profileId_t  profileId);

/* Function Name:
 *      sal_mcast_mac_insertAndCheck
 * Description:
 *      Retrieves multicast mac is exist or not
 * Input:
 *      pMcastMacList -- multicast mac list
 *      vid -- mac vlan id
 *      pMac -- multicast mac
 *      dbSize -- group database size
 * Output:
 *      isExist - multicast mac is exist or not
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      The pMcastMacList must alloc sufficient memory
 */
extern int32 sal_mcast_mac_insertAndCheck(mcast_mac_t *pMcastMacList, sys_vid_t vid, uint8 *pMac, uint32 dbSize, uint8 *isExist);

#endif /* __SAL_IGMP_H__ */


