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
 * $Revision: 10455 $
 * $Date: 2010-06-25 18:27:53 +0800 (Fri, 25 Jun 2010) $
 *
 * Purpose : Export the public APIs in lower layer module
 *
 * Feature : Export the public APIs in lower layer module
 *
 */
#ifndef __PROTO_IGMP_H__
#define __PROTO_IGMP_H__

#include <common/sys_def.h>
#include <igmp/proto_igmp_util.h>
#include <igmp/proto_igmp_querier.h>


#define MASK_BIT_LEN                            32
#define IGMP_TEMP_PERIOD                        3


#define DVMRP_PROTO_ID                2
#define OSPF_PROTO_ID                89
#define PIM_PROTO_ID                  103


/* Packet type */
#define VALID_OTHER_PACKET                      0
#define SUPPORTED_IGMP_CONTROL_PACKET           1
#define UNSUPPORTED_IGMP_CONTROL_PACKET         2
#define ERRONEOUS_PACKET                        3
#define MULTICAST_DATA_PACKET                   5
#define ROUTER_ROUTING_PACKET                   6

#define MULTICAST_MVR_PACKET                     7
#define MULTICAST_MVR_DATA_PACKET            8



#define IGMP_HOST_MEMBERSHIP_QUERY              0x11    /* From RFC1112 */
#define IGMP_HOST_MEMBERSHIP_REPORT             0x12    /* Ditto */
#define IGMP_PIMV1_ROUTING_PKT                  0x14    /* PIMv1 */
#define IGMP_HOST_NEW_MEMBERSHIP_REPORT         0x16    /* New version of 0x11 */
#define IGMP_HOST_LEAVE_MESSAGE                 0x17
#define IGMPv3_HOST_MEMBERSHIP_REPORT           0x22    /* RFC 3376 */

#define IGMP_QUERY_V2                           2
#define IGMP_QUERY_V3                           3

#define MODE_IS_INCLUDE                         1
#define MODE_IS_EXCLUDE                         2
#define CHANGE_TO_INCLUDE_MODE                  3
#define CHANGE_TO_EXCLUDE_MODE                  4
#define ALLOW_NEW_SOURCES                       5
#define BLOCK_OLD_SOURCES                       6

#define FILTER_MODE_INCLUDE                     0
#define FILTER_MODE_EXCLUDE                     1

#define  L2TABLE_NOT_WROTE                      0
#define  L2TABLE_WROTE                          1

#define  EXCLUDE_MODE_TIME                      0xff

/*igmpv3 exclude mode forward flag*/
#define  IGMPV3_FWD_NORMAL              0
#define  IGMPV3_FWD_CONFLICT            1
#define  IGMPV3_FWD_NOT                 2

#define  IGMPV3_GRP_NOT_SRC_SPEC        0
#define  IGMPV3_GRP_SRC_SPEC            1

#define PASS_SECONDS    1

#define INVALID_PROFILE_ID      0x0

#define MCAST_MAX_VLAN_EVENT_NUM 256


typedef uint16 sys_igmp_profileId_t;


typedef enum igmp_version_e
{
    IGMP_VERSION_V1 = 1,
    IGMP_VERSION_V2,
    IGMP_VERSION_V3_BASIC,
    IGMP_VERSION_V3_FULL,
    IGMP_VERSION_END,
} igmp_version_t;


typedef enum mcast_version_e
{
    MCAST_VERSION_V1,
    MCAST_VERSION_V2,
    MCAST_VERSION_V3
} mcast_version_t;

typedef enum igmp_lookup_mode_e
{
    IGMP_DMAC_VID_MODE,  /* DMAC + VID*/
    IGMP_DIP_SIP_MODE,   /* SIP + DIP*/
    IGMP_LOOKUP_MODE_END
} igmp_lookup_mode_t;

typedef enum igmp_unknMcastAction_e
{
    IGMP_UNKNOWN_MCAST_ACTION_DROP,
    IGMP_UNKNOWN_MCAST_ACTION_FLOOD,
    IGMP_UNKNOWN_MCAST_ACTION_ROUTER_PORT,
    IGMP_UNKNOWN_MCAST_ACTION_END,
} igmp_unknMcastAction_t;

typedef enum igmp_maxGroupAct_e
{
    IGMP_ACT_DENY,
    IGMP_ACT_REPLACE,
    IGMP_ACT_END,
}igmp_maxGroupAct_t;

typedef enum mcast_profileAct_e
{
    MCAST_PROFILE_ACT_DENY,
    MCAST_PROFILE_ACT_PERMIT,
    MCAST_PROFILE_ACT_PREVIEW,
    MCAST_PROFILE_ACT_END,
}mcast_profileAct_t;

typedef enum mcast_profileType_e
{
    MCAST_PROFILE_TYPE_FILTER,
    MCAST_PROFILE_TYPE_PREVIEW,
    MCAST_PROFILE_TYPE_END,
}mcast_profileType_t;

typedef enum mcast_forward_e
{
    MCAST_FORWARD_NONE,
    MCAST_FORWARD_STATIC,
    MCAST_FORWARD_FORBIDDEN,
    MCAST_FORWARD_END,
}mcast_forward_t;


typedef enum mvr_portType_e
{
    MVR_TYPE_NONE,
    MVR_TYPE_RECEIVER,
    MVR_TYPE_SOURCE,
    MVR_TYPE_END,
}mvr_portType_t;

typedef enum mvr_mode_e
{
    MVR_MODE_COMPATABLE,
    MVR_MODE_DYNAMIC,
    MVR_MODE_END,
}mvr_mode_t;

typedef enum mcast_statType_e
{
    MCAST_STAT_TOTAL_RX,
    MCAST_STAT_VALID_RX,
    MCAST_STAT_INVALID_RX,
    MCAST_STAT_OTHER_RX,
    MCAST_STAT_LEAVE_RX,
    MCAST_STAT_REPORT_RX,
    MCAST_STAT_GENQRY_RX,
    MCAST_STAT_SPEC_GROUP_QRY_RX,
    MCAST_STAT_SPEC_GROUP_SRC_QRY_RX,
    MCAST_STAT_LEAVE_TX,
    MCAST_STAT_REPORT_TX,
    MCAST_STAT_GENQRY_TX,
    MCAST_STAT_SPEC_GROUP_QRY_TX,
    MCAST_STAT_SPEC_GROUP_SRC_QRY_TX,
    MCAST_STAT_END,
}mcast_statType_t;


typedef enum mld_version_e
{
    MLD_VERSION_V1 = 1,
    MLD_VERSION_V2_BASIC,
    MLD_VERSION_V2_FULL,
    MLD_VERSION_END,
} mld_version_t;

typedef struct mcast_mac_s
{
    multicast_ipType_t ipType;
    sys_vid_t vid;
    uint32   dip;
    uint8   dipv6[IPV6_ADDR_LEN];
    uint8  mac[MAC_ADDR_LEN];
    sys_logic_portmask_t  portMbr;
}mcast_mac_t;

typedef struct mvr_config_s
{
    sys_enable_t  mvr_enable;
    mvr_mode_t   mode;
    uint32             queryTime;
    sys_vid_t       mvr_vid;
    mcast_groupAddr_t      groupIp_start;
    mcast_groupAddr_t      groupIp_end;
    mvr_portType_t  type[SYS_LOGICPORT_NUM_MAX];
    sys_enable_t      fastLeaveEnable[SYS_LOGICPORT_NUM_MAX];
}mvr_config_t;

typedef struct igmp_stats_s
{
    uint32 igmpStatCnt[MCAST_STAT_END];

    #if 0
    uint32  total_pkt_rcvd;
    uint32  valid_pkt_rcvd;
    uint32  invalid_pkt_rcvd;

    uint32  g_query_rcvd;
    uint32  gs_query_rcvd;
    uint32  gss_query_rcvd;
    uint32  leave_rcvd;
    uint32  report_rcvd;
    uint32  other_rcvd;

    uint32  g_query_xmit;
    uint32  gs_query_xmit;
    uint32  gss_query_xmit;
    uint32  leave_xmit;
    uint32  report_xmit;

    struct
    {
        uint32  g_queryV3_rcvd;
        uint32  gs_queryV3_rcvd;
        uint32  gss_queryV3_rcvd;
        uint32  g_queryV3_xmit;      /*querier tx packet*/
        uint32  gs_queryV3_xmit;
        uint32  gss_queryV3_xmit;         /*igmpv3 specific group and source  tx packet*/
    }v3;
    #endif
} igmp_stats_t;

typedef struct igmp_cfg_s
{
    sys_enable_t igmpsnp_enable;
    sys_enable_t   suppre_enable;
    igmp_version_t  oper_version;

    mvr_config_t  mvrConfig;

    uint32  port_entry_limit[SYS_LOGICPORT_NUM_MAX];
    uint32  max_groups_act[SYS_LOGICPORT_NUM_MAX];
}igmp_cfg_t;


typedef enum igmp_type_e
{
    IGMP_TYPE_MEMBERSHIP_QUERY     = 0x11,  /* Source Quench                */
    IGMPV1_TYPE_MEMBERSHIP_REPORT  = 0x12,  /* Host Membership Report       */
    IGMPV2_TYPE_MEMBERSHIP_REPORT  = 0x16,  /* Redirect (change route)      */
    IGMPV2_TYPE_MEMBERSHIP_LEAVE   = 0x17,  /*                              */
    IGMPV3_TYPE_MEMBERSHIP_REPORT  = 0x22   /*                              */
} igmp_type_t;

typedef enum ip_mcast_type_e
{
    IP_MCAST_IGMP_CONTROL,      /* IGMP control packet */
    IP_MCAST_DATA,              /* IP multicast data packet */
} ip_mcast_type_t;

typedef struct sys_mcast_event_s
{
    sys_vid_t vid;
    uint8      isAdd;
    sys_logic_portmask_t chgMbr;
}sys_mcast_event_t;
typedef struct sys_igmp_vlan_s
{
    sys_vid_t vid;
    sys_enable_t enable;
    sys_logic_portmask_t pmsk;
} sys_igmp_vlan_t;

typedef struct sys_igmp_portGroup_limit_s
{
    multicast_ipType_t ipType;
    sys_logic_port_t port;
    uint16                maxnum;
}sys_igmp_portGroup_limit_t;

typedef struct sys_igmp_maxGroup_act_s
{
    multicast_ipType_t ipType;
    sys_logic_port_t port;
    igmp_maxGroupAct_t act;
}sys_igmp_maxGroup_act_t;

typedef struct sys_igmp_filter_s
{
    multicast_ipType_t ipType;
    sys_logic_port_t port;
    sys_igmp_profileId_t idx;
}sys_igmp_filter_t;


typedef enum igmp_trunk_port_role_e
{
    IGMP_TRUNK_PORT_ROLE_NONE = 0,
    IGMP_TRUNK_PORT_ROLE_MAJOR,
    IGMP_TRUNK_PORT_ROLE_MINOR,
} igmp_trunk_port_role_t;


typedef struct sys_igmp_router_s
{
    uint8   port;
    uint8   routerIndx;
    sys_vid_t vid;
    uint32  ipAddr;
    uint32  timeout;
} sys_igmp_router_t;

typedef struct sys_mcast_info_s
{
    sys_enable_t enable;
    sys_enable_t suppreEnable;

    igmp_unknMcastAction_t unknMcastActn;
    igmp_version_t  operVersion;
    mld_version_t   oper_version;
    uint32 totStat[MCAST_STAT_END];
} sys_mcast_info_t;

typedef struct sys_mcast_portStat_s
{
    sys_logic_port_t lport;
    uint32 totStat[MCAST_STAT_END];
} sys_mcast_portStat_t;


typedef struct sys_igmp_profile_s
{
    multicast_ipType_t       ipType;
    sys_igmp_profileId_t    profileId;
    mcast_profileType_t     profileType;
    uint32      valid;
    uint32      lowIp;
    uint32      highIp;
    uint8        ipv6Low[IPV6_ADDR_LEN];
    uint8        ipv6High[IPV6_ADDR_LEN];
    mcast_profileAct_t  act;
}sys_igmp_profile_t;

typedef struct sys_mcast_preview_s
{
    uint32                         viewCnt;
    uint32                         viewTime;
}sys_mcast_preview_t;


typedef struct sys_mcast_previewCfg_s
{
    sys_igmp_profileId_t    port_previewAct_profileId[SYS_LOGICPORT_NUM_MAX];
    sys_mcast_preview_t   previewParm;
}sys_mcast_previewCfg_t;


typedef struct sys_mcast_preview_group_s
{
    uint32  previewDip;
    uint8    previewDipv6[IPV6_ADDR_LEN];
    uint32  previewCnt;
    uint32  previewTime;
}sys_mcast_preview_group_t;


typedef struct sys_igmp_func_s
{
    int32 (*igmp_group_timer)(void);
    int32 (*igmp_groupMbrPort_del_wrapper)(multicast_ipType_t ipType, uint16 vid, sys_nic_pkt_t *pBuf, mcast_groupAddr_t *pAddr, sys_logic_port_t port, uint8 isMvrPackt);
    int32 (*igmp_group_mcstData_add_wrapper)(multicast_ipType_t ipType, uint16 vid, sys_nic_pkt_t *pBuf, mcast_groupAddr_t *pGroupDip, mcast_groupAddr_t * pSip, sys_logic_port_t port, uint8 isMvrPackt);
    int32 (*igmpv3_group_mcstData_add_wrapper)(multicast_ipType_t ipType,uint16 vid, sys_nic_pkt_t *pBuf, mcast_groupAddr_t *pGroupDip, mcast_groupAddr_t * pSip, sys_logic_port_t port,uint8 isMvrPackt);
} sys_igmp_func_t;




/**************MLD Snooping ******************/
#define MLD_QUERY_V1                           1
#define MLD_QUERY_V2                           2


#define     MLD_TYPE_MEMBERSHIP_QUERY       130
#define     MLD_TYPE_MEMBERSHIP_REPORT      131
#define     MLD_TYPE_MEMBERSHIP_DONE          132

#define     MLD_ROUTER_SOLICITATION              133
#define     MLD_ROUTER_ADVERTISEMENT          134
#define     MLD_NEIGHBOR_SOLICITATION               135
#define     MLD_NEIGHBOR_ADVERTISEMENT              136
#define     MLD_REDIRECT                                      137

#define     MLDV2_TYPE_MEMBERSHIP_REPORT   143


typedef struct mld_stats_s
{
    uint32 mldStatCnt[MCAST_STAT_END];
   #if 0
    uint32  total_pkt_rcvd;
    uint32  valid_pkt_rcvd;
    uint32  invalid_pkt_rcvd;

    uint32  g_query_rcvd;
    uint32  gs_query_rcvd;
    uint32  gss_query_rcvd;
    uint32  leave_rcvd;
    uint32  report_rcvd;
    uint32  other_rcvd;

    uint32  g_query_xmit;
    uint32  gs_query_xmit;
    uint32  gss_query_xmit;
    uint32  leave_xmit;
    uint32  report_xmit;

    struct
    {
        uint32  g_queryV2_rcvd;
        uint32  gs_queryV2_rcvd;
        uint32  gss_queryV2_rcvd;
        uint32  g_queryV2_xmit;      /*querier tx packet*/
        uint32  gs_queryV2_xmit;
        uint32  gss_queryV2_xmit;         /*igmpv3 specific group and source  tx packet*/
    }v2;
    #endif
} mld_stats_t;

typedef struct mld_cfg_s
{
    sys_enable_t   mldsnp_enable;
    sys_enable_t   suppre_enable;
    uint32  oper_version;

    mvr_config_t  mvrConfig;

    uint32  port_entry_limit[SYS_LOGICPORT_NUM_MAX];
    uint32  max_groups_act[SYS_LOGICPORT_NUM_MAX];
}mld_cfg_t;

/*
 * Macro Definition
 */





/*************Function define ************************/




/* Function Name:
 *      mcast_table_clear
 * Description:
 *      Clears IGMP table stored in ASIC
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 mcast_table_clear(void);

/* Function Name:
 *      mcast_igmp_unknMcastAction_set
 * Description:
 *      Sets unknow multicast action e.g. DROP/FLOOD
 * Input:
 *      action - Unknown multicast action, DROP/FLOOD
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 mcast_igmp_unknMcastAction_set(igmp_unknMcastAction_t action);

/* Function Name:
*      mcast_filtering_enable_set
* Description:
*      Sets multicast filtering enable
* Input:
*      enable -ENABLED/DISABLED
* Output:
*      None
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 mcast_filtering_enable_set(sys_enable_t enable);



/* Function Name:
 *      mcast_portGroup_limit_set
 * Description:
 *      Sets igmp port max limit group
 * Input:
 *      ipType - ip type
 *      port - logic port id
 *      maxnum - max num of group
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 mcast_portGroup_limit_set(multicast_ipType_t ipType, sys_logic_port_t port, uint16 maxnum);

/* Function Name:
*      mcast_portGroup_excessAct_set
* Description:
*      Sets igmp port excess max-group action
* Input:
*      ipType - ip type
*      port - logic port id
*      act - excess max-group action
* Output:
*      None
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 mcast_portGroup_excessAct_set(multicast_ipType_t ipType, sys_logic_port_t port, igmp_maxGroupAct_t act);

/* Function Name:
*      mcast_portGroup_excessAct_get
* Description:
*      Gets mcast port excess max-group action
* Input:
*      ipType - ip type
*      port - logic port id
* Output:
*      pAct - excess max-group action
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 mcast_portGroup_excessAct_get(multicast_ipType_t ipType, sys_logic_port_t port, igmp_maxGroupAct_t *pAct);

/* Function Name:
 *      mcast_portGroup_limit_get
 * Description:
 *      Gets igmp port max limit group
 * Input:
 *      ipType - ip type
 *      port - logic port id
 *      pMaxnum - max num of group
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 mcast_portGroup_limit_get(multicast_ipType_t ipType,sys_logic_port_t port, uint16 *pMaxnum);


/* Function Name:
 *      mcast_vlan_set
 * Description:
 *      Configures mcast vlan information
 * Input:
 *      pEntry - Multicast VLAN information
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 mcast_vlan_set(mcast_vlan_entry_t *pEntry);

/* Function Name:
 *      mcast_vlan_get
 * Description:
 *      Get mcast vlan information
 * Input:
 *      pEntry - Multicast VLAN information
 * Output:
 *      pEntry - Multicast VLAN information
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 mcast_vlan_get(mcast_vlan_entry_t *pEntry);


/* Function Name:
 *      mcast_vlan_del
 * Description:
 *      Delete mcast vlan information
 * Input:
 *      vid - VLAN ID
 *      ipType - ip type ipv4/ipv6
 * Output:
 *     None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 mcast_vlan_del(sys_vid_t vid, multicast_ipType_t ipType);

/* Function Name:
 *      mcast_vlan_add
 * Description:
 *      add mcast vlan information
 * Input:
 *      pEntry - Multicast VLAN information
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 mcast_vlan_add(mcast_vlan_entry_t *pEntry);


/* Function Name:
 *      mcast_vlanMskConfig_get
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
extern int32 mcast_vlanMskConfig_get(multicast_ipType_t ipType, sys_vlanmask_t *pBitmap);


/* Function Name:
 *      mcast_router_get
 * Description:
 *      Retrieves router information
 * Input:
 *      pRouter - Router information
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 mcast_router_get(igmp_router_entry_t *pRouter);

/* Function Name:
*      mcast_router_set
* Description:
*      set router database
* Input:
*      pRouter - Router information
* Output:
*      None
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 mcast_router_set(igmp_router_entry_t *pRouter);

/* Function Name:
*      mcast_router_dynPortMbr_del
* Description:
*      delete dynamic router port
* Input:
*      ipType - ip Type
* Output:
*      None
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 mcast_router_dynPortMbr_del(multicast_ipType_t ipType);

/* Function Name:
 *      mcast_database_get
 * Description:
 *      Retrieves IGMP group database information
 * Input:
 *      pDb - IGMP group database entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 mcast_database_get(sys_igmp_db_t *pDb);

/* Function Name:
 *      mcast_databaseSize_get
 * Description:
 *      Retrieves IGMP group database size
 * Input:
 *      pSize - IGMP database size
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 mcast_databaseSize_get(uint32 *pSize);

/* Function Name:
*      mcast_databaseSize_get
* Description:
*      Retrieves IGMP group database size
* Input:
*     None
* Output:
*      pSize - IGMP database size
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 mcast_igmp_databaseSize_get(uint32 *pSize);

/* Function Name:
*      mcast_igmp_staticMacNum_get
* Description:
*      Retrieves IGMP static mac num
* Input:
*      None
* Output:
*      pSize - IGMP static mac num
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 mcast_igmp_staticMacNum_get(uint32 *pSize);

/* Function Name:
 *      mcast_dipOnly_databaseSize_get
 * Description:
 *      Retrieves the database size of IGMP group which only differ in dip
 * Input:
 *      pSize - IGMP database size
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 mcast_dipOnly_databaseSize_get(uint32 *pSize);



/* Function Name:
 *      mcast_router_static_port_set
 * Description:
 *      Sets igmp static router port
 * Input:
 *     vid - vlan id
 *     pmsk - port list
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 mcast_router_static_port_set(uint16 vid, multicast_ipType_t ipType, sys_logic_portmask_t pmsk);


/* Function Name:
 *      mcast_router_forbid_port_set
 * Description:
 *      Sets igmp forbid router port
 * Input:
 *     vid - vlan id
 *     pmsk - port list
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 mcast_router_forbid_port_set(uint16 vid, multicast_ipType_t ipType, sys_logic_portmask_t pmsk);


/* Function Name:
 *      mcast_static_group_clear
 * Description:
 *      Clear IGMP static group entry.
 * Input:
 *      pGroup - group entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED;
 * Note:
 *      None
 */
extern int32 mcast_static_group_clear(igmp_group_entry_t *pGroup);

/* Function Name:
*      mcast_static_mac_clear
* Description:
*      Clear  static multicast mac entry.
* Input:
*     pMcastMac -  multicast mac entry
* Output:
*      None
* Return:
*      SYS_ERR_OK
*      SYS_ERR_FAILED;
* Note:
*      None
*/
extern int32 mcast_static_mac_clear(mcast_mac_t *pMcastMac);

/* Function Name:
*      mcast_basic_static_group_clear
* Description:
*      Clear IGMP static group entry for v3 basic.
* Input:
*     pGroup - group entry
* Output:
*      None
* Return:
*      SYS_ERR_OK
*      SYS_ERR_FAILED;
* Note:
*      None
*/
extern int32 mcast_basic_static_group_clear(igmp_group_entry_t *pGroup);

/* Function Name:
*      mcast_basic_static_groupEntry_set
* Description:
*      Set IGMP v3-basic  static group entry.
* Input:
*      pGroup - group entry
*      fmode - include /exclude
*      addDel - True/False
* Output:
*      None
* Return:
*      SYS_ERR_OK
*      SYS_ERR_FAILED;
* Note:
*      pGroup->mbr  is the input portmask.
*/
extern int32 mcast_basic_static_groupEntry_set(igmp_group_entry_t *pGroup, uint8 fmode,  uint8 addDel);

/* Function Name:
*      mcast_static_mac_set
* Description:
*      Set  static multicast mac  entry.
* Input:
*      pGroup - group entry
*      addDel - True/False
* Output:
*      None
* Return:
*      SYS_ERR_OK
*      SYS_ERR_FAILED;
* Note:
*      pGroup->mbr  is the input portmask.
*/
extern int32 mcast_static_mac_set(igmp_group_entry_t *pGroup, uint8 addDel);

/* Function Name:
 *      mcast_mac_portmask_get
 * Description:
 *      Get mcast mac entry port mask
 * Input:
 *      pMcastMac -- multicast mac, vid, iptype
 * Output:
 *      pMbr - pointer to mac entry port member
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 mcast_mac_portmask_get(mcast_mac_t *pMcastMac, sys_logic_portmask_t *pMbr);

/* Function Name:
*      mcast_profile_set
* Description:
*      Sets igmp profile
* Input:
*      ipType  - ip type
*      profileId - igmp profile id
*      pProfile - igmp profile point
* Output:
*      None
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 mcast_profile_set(multicast_ipType_t ipType, sys_igmp_profileId_t profileId, sys_igmp_profile_t *pProfile);


/* Function Name:
*      mcast_profile_get
* Description:
*      Gets igmp profile
* Input:
*      ipType - ip type
*      profileId - igmp profile id
* Output:
*      pProfile - igmp profile point
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 mcast_profile_get(multicast_ipType_t ipType, sys_igmp_profileId_t profileId, sys_igmp_profile_t *pProfile);

/* Function Name:
*      mcast_port_filter_set
* Description:
*      Sets igmp port profile index
* Input:
*      ipType - ip type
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
extern int32 mcast_port_filter_set(multicast_ipType_t ipType, sys_logic_port_t port,sys_igmp_profileId_t  profileId);

/* Function Name:
*      mcast_profile_get
* Description:
*      Gets igmp profile
* Input:
*      ipType - ip type
*      profileId - igmp profile id
* Output:
*      pProfile - igmp profile point
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 mcast_port_filter_get(multicast_ipType_t ipType, sys_logic_port_t port, sys_igmp_profileId_t  *pProfileId);

/* Function Name:
*      mcast_port_preview_set
* Description:
*      Sets igmp port preview profile index
* Input:
*      ipType - ip type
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
extern int32 mcast_port_preview_set(multicast_ipType_t ipType, sys_logic_port_t port, sys_igmp_profileId_t  profileId);

/* Function Name:
*      mcast_port_preview_get
* Description:
*      Get  igmp port preview profile index
* Input:
*      ipType - ip type
*      port -logic port id
* Output:
*      pProfileId - igmp profile index
* Return:
*      SYS_ERR_OK
*      SYS_ERR_IGMP_PROFILE_ID
* Note:
*      None
*/
extern int32 mcast_port_preview_get(multicast_ipType_t ipType, sys_logic_port_t port, sys_igmp_profileId_t  *pProfileId);

/* Function Name:
*      mcast_previewCnt_set
* Description:
*      Sets Mcast preview count
* Input:
*      ipType - ip type
*      previewCnt - igmp preview count
* Output:
*      None
* Return:
*      SYS_ERR_OK
*      SYS_ERR_MCAST_IPTYPE
* Note:
*      None
*/
extern int32 mcast_previewCnt_set(multicast_ipType_t ipType, uint32 previewCnt);

/* Function Name:
*      mcast_previewTime_set
* Description:
*      Sets Mcast preview time
* Input:
*      ipType - ip type
*      previewTime - igmp preview time
* Output:
*      None
* Return:
*      SYS_ERR_OK
*      SYS_ERR_MCAST_IPTYPE
* Note:
*      None
*/
extern int32 mcast_previewTime_set(multicast_ipType_t ipType, uint32 previewTime);


/* Function Name:
*      mcast_igmp_previewGroup_get
* Description:
*      Get igmp preview group
* Input:
*      lport - port id
*      dip - igmp group ip
* Output:
*      pPreviewGroup - preview group info
* Return:
*      SYS_ERR_OK
*      SYS_ERR_NULL_POINTER
*      SYS_ERR_ENTRY_NOT_FOUND
* Note:
*      None
*/
extern int32 mcast_igmp_previewGroup_get(sys_logic_port_t lport, uint32 dip, sys_mcast_preview_group_t *pPreviewGroup);

/* Function Name:
*      mcast_previewGroup_byIdx_get
* Description:
*      Get igmp preview group by index
* Input:
*      ipType - ip type
*      lport - port id
*      idx - index
* Output:
*      pPreviewGroup - preview group info
* Return:
*      SYS_ERR_OK
*      SYS_ERR_NULL_POINTER
*      SYS_ERR_PORT_ID
*      SYS_ERR_MCAST_IPTYPE
* Note:
*      None
*/
extern int32 mcast_previewGroup_byIdx_get(multicast_ipType_t ipType, sys_logic_port_t lport, uint32 idx, sys_mcast_preview_group_t *pPreviewGroup);


/* Function Name:
 *      mcast_igmp_groupHead_database_get
 * Description:
 *      Retrieves IGMP group head database information
 * Input:
 *      pDb - IGMP group head database entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED;
 * Note:
 *      None
 */
extern int32 mcast_igmp_groupHead_database_get(sys_igmp_groupHead_db_t *pGrpHeadDb);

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
extern int32 mcast_igmpv3_static_filter_group_set(igmp_group_entry_t *pGroup, uint8 fmode);

/* Function Name:
 *      mcast_igmpv3_static_groupEntry_set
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
 * Note:
 *      None
 */
extern int32 mcast_igmpv3_static_groupEntry_set(sys_vid_t vid, uint32 groupAddr,  uint32 sourceAddr,
                                                                  sys_logic_portmask_t *pSpmsk,  uint8 fmode);


/* Function Name:
 *      mcast_igmp_statistics_clear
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
extern int32 mcast_igmp_statistics_clear(void);

/* Function Name:
*      mcast_igmp_lookupMode_get
* Description:
*      Get igmp lookup mode
* Input:
*      None
* Output:
*      lookup mode
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 mcast_igmp_lookupMode_get(igmp_lookup_mode_t *mode);


/* Function Name:
*      mcast_igmp_operVersion_get
* Description:
*      Sets igmp operation version
* Input:
*      operVersion - operation version
* Output:
*      None
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 mcast_igmp_operVersion_get(igmp_version_t *pVersion);

/* Function Name:
 *      mcast_igmp_operVersion_set
 * Description:
 *      Sets igmp operation version
 * Input:
 *      operVersion - operation version
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 mcast_igmp_operVersion_set(uint8 operVersion);


/* Function Name:
 *      mcast_igmp_querier_set
 * Description:
 *      Configures/enables IGMP Querier in VLANs
 * Input:
 *      pQuerier - Querier information
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 mcast_igmp_querier_set(sys_igmp_querier_t *pQuerier);

/* Function Name:
 *      mcast_igmp_querier_get
 * Description:
 *      Retrieves IGMP Querier information
 * Input:
 *      pQuerier - Querier information
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 mcast_igmp_querier_get(sys_igmp_querier_t *pQuerier);

/* Function Name:
*      mcast_igmp_lookupMode_set
* Description:
*      Set igmp lookup mode
* Input:
*      lookup mode
* Output:
*      None
* Return:
*      SYS_ERR_OK
*      SYS_ERR_FAILED
* Note:
*      None
*/
extern int32 mcast_igmp_lookupMode_set(igmp_lookup_mode_t mode);

/* Function Name:
*      mcast_igmp_suppre_enable_set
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
extern int32 mcast_igmp_suppre_enable_set(sys_enable_t enable);


/* Function Name:
 *      mcast_igmp_enable_set
 * Description:
 *      Enable IGMP module globally
 * Input:
 *      enable - ENABLE/DISABLE IGMP
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 mcast_igmp_enable_set(sys_enable_t enable);



/* Function Name:
 *      mcast_igmp_info_get
 * Description:
 *      Retrieves IGMP information
 * Input:
 *      pInfo - IGMP information
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 mcast_igmp_info_get(sys_mcast_info_t *pInfo);

/* Function Name:
 *      mcast_igmp_portStat_get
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
extern int32 mcast_igmp_portStat_get(sys_logic_port_t lport, sys_mcast_portStat_t *pPortStat);


/* Function Name:
 *      mcast_igmp_portStat_clear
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
extern int32 mcast_igmp_portStat_clear(sys_logic_port_t lport);


/* Function Name:
*      mcast_igmp_group_del_byType
* Description:
*     clear igmp group by group type
* Input:
*      type -- group type
* Output:
*      None
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 mcast_igmp_group_del_byType( mcast_group_type_t type);



/*************************mld function define ****************************************************/


/* Function Name:
 *      mcast_mld_statistics_clear
 * Description:
 *      Clears MLD statistics
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 mcast_mld_statistics_clear(void);

/* Function Name:
*      mcast_mld_suppre_enable_set
* Description:
*      Enable MLD suppre report function.
* Input:
*      enable - ENABLE/DISABLE MLD
* Output:
*      None
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 mcast_mld_suppre_enable_set(sys_enable_t enable);

/* Function Name:
 *      mcast_mld_enable_set
 * Description:
 *      Enable MLD module globally
 * Input:
 *      enable - ENABLE/DISABLE MLD
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 mcast_mld_enable_set(sys_enable_t enable);


/* Function Name:
*      mcast_mld_info_get
* Description:
*      Retrieves MLD information
* Input:
*      pInfo - MLD information
* Output:
*      None
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 mcast_mld_info_get(sys_mcast_info_t *pInfo);


/* Function Name:
*      mcast_mld_lookupMode_get
* Description:
*      Get mld lookup mode
* Input:
*      None
* Output:
*      lookup mode
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 mcast_mld_lookupMode_get(igmp_lookup_mode_t *mode);

/* Function Name:
*      mcast_mld_group_del_byType
* Description:
*     clear mld group by group type
* Input:
*      type -- group type
* Output:
*      None
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 mcast_mld_group_del_byType(mcast_group_type_t type);

/* Function Name:
*      mcast_mld_operVersion_set
* Description:
*      Sets mld operation version
* Input:
*      operVersion - operation version
* Output:
*      None
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 mcast_mld_operVersion_set(mld_version_t  operVersion);

/* Function Name:
*      mcast_databaseSize_get
* Description:
*      Retrieves MLD group database size
* Input:
*      pSize - MLD database size
* Output:
*      None
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 mcast_mld_databaseSize_get(uint32 *pSize);

/* Function Name:
 *      mcast_mld_staticMacNum_get
 * Description:
 *      Retrieves ipv6 mld  static mac num
 * Input:
 *      None
 * Output:
 *      pSize - ipv6 static mac num
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 mcast_mld_staticMacNum_get(uint32 *pSize);

 /* Function Name:
*      mcast_mld_unknMcastAction_set
* Description:
*      Sets mld snooping  unknow multicast action e.g. DROP/FLOOD
* Input:
*      action - Unknown multicast action, DROP/FLOOD
* Output:
*      None
* Return:
*      SYS_ERR_OK
* Note:
*      None
*/
extern int32 mcast_mld_unknMcastAction_set(uint8 action);

 /* Function Name:
*      mcast_mld_lookupMode_set
* Description:
*      Set mld lookup mode
* Input:
*      lookup mode
* Output:
*      None
* Return:
*      SYS_ERR_OK
*      SYS_ERR_FAILED
* Note:
*      None
*/
extern int32 mcast_mld_lookupMode_set(igmp_lookup_mode_t mode);

/**********************IGMP MVR Function***************************************************/

/* Function Name:
 *      mcast_mvr_pmsk_get
 * Description:
 *      get igmp/mld mvr source/receive portmsk
 * Input:
 *      ipType - IPV4/IPV6
 *      portType - none/source/receiver
 *     pMsk - source portmask
 * Output:
 *      None
 * Return:
 *      SYS_ERR_MCAST_IPTYPE
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_MVR_TYPE
 *      SYS_ERR_OK
 * Note:
 *    None
 */
extern int32 mcast_mvr_pmsk_get(multicast_ipType_t ipType, mvr_portType_t portType, sys_logic_portmask_t *pMsk);


/* Function Name:
 *      mcast_mvr_portFastleave_get
 * Description:
 *      Get mvr port fastleave status
 * Input:
 *      ipType - IPV4/IPV6
 *      port - port id
 *      pEnable - fastleave status ENABLED/DISABLED
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_MCAST_IPTYPE
 *      SYS_ERR_PORT_ID
 * Note:
 *    None
 */
extern int32 mcast_mvr_portFastleave_get(multicast_ipType_t ipType,sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      is_mcast_mvr_enable
 * Description:
 *      check igmp/mld mvr is enable or not
 * Input:
 *      ipType - IPV4/IPV6
 * Output:
 *      None
 * Return:
 *      FALSE
 *      TRUE
 * Note:
 *    None
 */
extern uint8 is_mcast_mvr_enable(multicast_ipType_t ipType);

/* Function Name:
 *      mcast_mvr_vlanId_get
 * Description:
 *      Get mvr vlan id
 * Input:
 *      ipType - IPV4/IPV6
 *      pVid - MVR vlan id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *    None
 */
extern int32 mcast_mvr_vlanId_get(multicast_ipType_t ipType,sys_vid_t *pVid);

/* Function Name:
 *      mcast_mvr_portType_get
 * Description:
 *      Get MVR port type
 * Input:
 *      port - port id
 *      *pType - none/receiver/source
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_MVR_TYPE
 * Note:
 *      None
 */
extern int32 mcast_mvr_portType_get(multicast_ipType_t ipType, sys_logic_port_t port , mvr_portType_t *pType);

/* Function Name:
 *      mcast_mvr_queryTime_get
 * Description:
 *      Get MVR query time
 * Input:
 *      port - port id
 *      *pTime - report response time
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_MCAST_IPTYPE
 * Note:
 *      None
 */
extern int32 mcast_mvr_queryTime_get(multicast_ipType_t ipType, uint32 *pTime);

/* Function Name:
 *      mcast_igmp_mvr_enable_set
 * Description:
 *      Set igmp mvr enable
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
extern int32 mcast_igmp_mvr_enable_set(sys_enable_t enable);

/* Function Name:
 *      mcast_igmp_mvr_mode_set
 * Description:
 *      Set igmp mvr mode
 * Input:
 *      mode - compatible/dynamic
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *    None
 */
extern int32 mcast_igmp_mvr_mode_set(mvr_mode_t mode);

/* Function Name:
 *      mcast_igmp_mvr_querytime_set
 * Description:
 *      Set igmp mvr querytime
 * Input:
 *      queryTime - mvr querytime
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *    None
 */
extern int32 mcast_igmp_mvr_querytime_set(uint32 queryTime);

/* Function Name:
 *      mcast_igmp_mvr_vlanId_set
 * Description:
 *      Set igmp mvr vlan id
 * Input:
 *      vid - mvr vlan id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *    None
 */
extern int32 mcast_igmp_mvr_vlanId_set(sys_vid_t vid);

/* Function Name:
 *      mcast_igmp_mvr_groupRange_set
 * Description:
 *      Set  igmp mvr group range
 * Input:
 *      startIp - mvr start group
 *      endIp - mvr end group
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *    None
 */
extern int32 mcast_igmp_mvr_groupRange_set(uint32 startIp, uint32 endIp);

/* Function Name:
 *      mcast_igmp_mvr_portType_set
 * Description:
 *      Set MVR port type
 * Input:
 *      port - port id
 *      type - receiver/source
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_MVR_TYPE
 * Note:
 *      None
 */
extern int32 mcast_igmp_mvr_portType_set(sys_logic_port_t port , mvr_portType_t type);

/* Function Name:
 *      mcast_igmp_mvr_portImmediate_set
 * Description:
 *      Set MVR port immediate
 * Input:
 *      port - port id
 *      enable - ENABLED/DISABLED
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 mcast_igmp_mvr_portImmediate_set(sys_logic_port_t port , sys_enable_t enable);

/* Function Name:
 *      mcast_igmp_mvrGroupNum_get
 * Description:
 *      Retrieves ipv4 igmp  mvr group database size
 * Input:
 *      None
 * Output:
 *      pSize - ipv4 mvr multicast database size
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 mcast_igmp_mvrGroupNum_get(uint32 *pSize);

int32 mcast_init(void);
int32 mcast_exit(void);


#endif /* __L2G_IGMP_H__ */

