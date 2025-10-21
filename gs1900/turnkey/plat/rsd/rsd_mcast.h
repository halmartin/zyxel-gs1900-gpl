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
 * $Revision: 13856 $
 * $Date: 2010-11-04 11:55:29 +0800 (Thu, 04 Nov 2010) $
 *
 * Purpose : RSD 802.1X
 *
 * Feature : RSD 802.1X
 *
 */

#ifndef __RSD_MCAST_H__
#define __RSD_MCAST_H__

#include <common/sys_def.h>
#include <igmp/proto_igmp.h>
#include <common/sys_l2.h>

/* Function Name:
 *      rsd_igmp_init
 * Description:
 *      Initialize IGMP module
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
int32 rsd_igmp_init(void);

/* Function Name:
 *      rsd_igmp_lookupMode_set
 * Description:
 *      Set Lookup mode
 * Input:
 *      mode - l2 entry lookup mode
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_igmp_lookupMode_set(igmp_lookup_mode_t mode);

/* Function Name:
 *      rsd_mcast_lookupMode_get
 * Description:
 *      Get Lookup mode
 * Input:
 *     ipType - ip type
 * Output:
 *      *pMode - l2 entry lookup mode
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_mcast_lookupMode_get(multicast_ipType_t ipType, igmp_lookup_mode_t *pMode);

/* Function Name:
 *      rsd_igmp_enable_set
 * Description:
 *      Enable IGMP module globally
 * Input:
 *      enable - ENABLE/DISABLE IGMP
 *      mode - l2 entry lookup mode
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 rsd_igmp_enable_set(sys_enable_t enable, igmp_lookup_mode_t mode);

/* Function Name:
 *      rsd_igmp_enable_get
 * Description:
 *      Gets IGMP enable status
 * Input:
 *      pEnable - ENABLE/DISABLE
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_igmp_enable_get(sys_enable_t *pEnable);

/* Function Name:
 *      rsd_mcast_ipMcastPkt2CpuEnable_set
 * Description:
 *      Enable IGMP data packet trap to CPU
 * Input:
 *     ipType - ipType
 *      enable - ENABLE/DISABLE IGMP
 *      action - unknown multicast action
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 rsd_mcast_ipMcastPkt2CpuEnable_set(multicast_ipType_t ipType, sys_enable_t	enable, igmp_unknMcastAction_t action);

/* Function Name:
 *      rsd_igmp_unKnown_routerPortFlood_set
 * Description:
 *      unknown ipv4 multicast flood set.
 * Input:
 *      enable - ENABLE/DISABLE flood
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 rsd_igmp_unKnown_routerPortFlood_set(sys_enable_t enable);



/* Function Name:
 *      rsd_mld_enable_set
 * Description:
 *      Enable MLD module globally
 * Input:
 *      enable - ENABLE/DISABLE MLD
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 rsd_mld_enable_set(sys_enable_t enable);



/* Function Name:
 *      rsd_mld_enable_get
 * Description:
 *      Gets MLD enable status
 * Input:
 *      pEnable - ENABLE/DISABLE
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_mld_enable_get(sys_enable_t *pEnable);

/* Function Name:
 *      rsd_mld_init
 * Description:
 *      Initialize MLD module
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
extern int32 rsd_mld_init(void);

/* Function Name:
 *      rsd_mld_unKnown_routerPortFlood_set
 * Description:
 *      unknown ipv6 multicast flood set.
 * Input:
 *      enable - ENABLE/DISABLE flood
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 rsd_mld_unKnown_routerPortFlood_set(sys_enable_t enable);

/* Function Name:
 *      rsd_mcast_entryNum_set
 * Description:
 *      Set max entry number of multicast group
 * Input:
 *      maxEntry max entry number of multicast group
 * Output:
 *      None
 * Return:
 *
 * Note:
 *      None
 */
extern int32 rsd_mcast_entryNum_set(uint32 maxEntry);

/* Function Name:
 *      rsd_mcast_entryNum_ret
 * Description:
 *      Return max entry number of multicast group
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      max entry number of selective-qinq
 * Note:
 *      None
 */
extern int32 rsd_mcast_entryNum_ret(void);

/* Function Name:
 *      rsd_igmp_entryNum_set
 * Description:
 *      Set max entry number of igmp group
 * Input:
 *      maxEntry max entry number of igmp group
 * Output:
 *      None
 * Return:
 *
 * Note:
 *      None
 */
extern int32 rsd_igmp_entryNum_set(uint32 maxEntry);

/* Function Name:
 *      rsd_igmp_entryNum_ret
 * Description:
 *      Return max entry number of igmp group
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      max entry number of selective-qinq
 * Note:
 *      None
 */
extern int32 rsd_igmp_entryNum_ret(void);

/* Function Name:
 *      rsd_mld_entryNum_set
 * Description:
 *      Set max entry number of mld group
 * Input:
 *      maxEntry max entry number of mld group
 * Output:
 *      None
 * Return:
 *
 * Note:
 *      None
 */
extern int32 rsd_mld_entryNum_set(uint32 maxEntry);

/* Function Name:
 *      rsd_mld_entryNum_ret
 * Description:
 *      Return max entry number of mld group
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      max entry number of selective-qinq
 * Note:
 *      None
 */
extern int32 rsd_mld_entryNum_ret(void);


/* Function Name:
 *      rsd_mcast_unKnown_drop_set
 * Description:
 *      unknown  multicast drop set.
 * Input:
 *      ipType - ipv4/ipv6
 *      enable - ENABLE/DISABLE flood
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 rsd_mcast_unKnown_drop_set(multicast_ipType_t ipType, sys_enable_t enable);


/* Function Name:
 *      rsd_mcast_enable_set
 * Description:
 *      Enable IGMP/MLD trap RMA to CPU
 * Input:
 *      enable - ENABLE/DISABLE IGMP/MLD Trap to cpu
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 rsd_mcast_enable_set(sys_enable_t enable);


/* Function Name:
 *      rsd_mcast_routerPacket_flood
 * Description:
 *      Flood a router dvmrp/ospf/pim  packet in specific vlan also block specific portmask.
 * Input:
 *      pPacket   - pointer to a single packet struct
 *      vid       - specify vid or use cpu port pvid if vid is invlaid
 *      blockPm   - portmaks of exclude ports. EX: rx port, untrust port
 *      priority  - priority of forwarding
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER - input parameter may be null pointer
 * Note:
 *      None
 */
extern int32 rsd_mcast_routerPacket_flood(sys_nic_pkt_t *pPacket, sys_vid_t vid, sys_logic_portmask_t blockPm, sys_pri_t priority);


/* Function Name:
 *      rsd_mld_lookupMode_set
 * Description:
 *      Set Lookup mode
 * Input:
 *      mode - l2 entry lookup mode
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_mld_lookupMode_set(igmp_lookup_mode_t mode);

/* Function Name:
 *      rsd_mcast_mcastLeakyEnable_set
 * Description:
 *      Enable/Disable set multicast leaky vlan
 * Input:
 *      enable - ENABLE/DISABLE multicast leaky vlan.
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 rsd_mcast_mcastLeakyEnable_set(sys_enable_t enable);

/* Function Name:
 *      rsd_mcast_l2_addressRsv_set
 * Description:
 *      Enable/Disable rsv  l2 entry for multicast
 * Input:
 *      enable - ENABLE/DISABLE rsv l2 entry.
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 rsd_mcast_l2_addressRsv_set(sys_enable_t enable);


/* Function Name:
 *      rsd_mcast_igmp_unKnownMcast_action_set
 * Description:
 *      set  unknown multicast action
 * Input:
 *      newAct - setting action.
 *      oldAct -  old action.
 *      igmpEnable - igmp snooping enable status.
 *      mldEnable - mld snooping enable status.
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 rsd_mcast_igmp_unKnownMcast_action_set(igmp_unknMcastAction_t newAct, igmp_unknMcastAction_t oldAct, sys_enable_t igmpEnable, sys_enable_t mldEnable, uint8 isGroupFull);


#endif /* __RSD_MCAST_H__ */


