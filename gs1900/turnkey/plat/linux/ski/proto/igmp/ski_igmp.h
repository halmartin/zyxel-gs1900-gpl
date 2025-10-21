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
#ifndef __SKI_IGMP_H__
#define __SKI_IGMP_H__

/*
 * Include Files
 */
#include <ski/ski_core.h>
#include <igmp/proto_igmp.h>


/*
 * Symbol Definition
 */
typedef enum ski_igmp_cmd_e
{
    /* SKI IGMP SET CMD */
    SKI_IGMP_SET_BASE = (SKI_CORE_MOD_IGMP * SKI_CORE_MODCMD_TOTAL),
    SKI_IGMP_ENABLE_SET,
    SKI_IGMP_SUPPRE_ENABLE_SET,
    SKI_IGMP_LOOKUP_MODE_SET,
    SKI_IGMP_STATISTICS_RESET,
    SKI_IGMP_PORTSTAT_RESET,
    SKI_IGMP_VLAN_SET,
    SKI_IGMP_VLAN_DEL,
    SKI_IGMP_VLAN_ADD,
    SKI_IGMP_TABLE_CLR,
    SKI_IGMP_UNKNOWN_MCAST_ACTION_SET,
    SKI_MCAST_FILTERING_ENABLE_SET,
    SKI_IGMP_QUERIER_SET,
    SKI_IGMP_OPER_VERSION_SET,
    SKI_IGMP_PORTGROUP_LIMIT_SET,
    SKI_IGMP_PORTGROUP_MAX_GROUP_ACT_SET,
    SKI_IGMP_STATIC_ROUTER_PORT_SET,
    SKI_IGMP_FORBID_ROUTER_PORT_SET,
    SKI_IGMP_STATIC_GROUP_ENTRY_SET,
    SKI_IGMP_STATIC_MAC_ENTRY_SET,
    SKI_IGMPV3_STATIC_FILTER_GROUP_ENTRY_SET,
    SKI_IGMP_STATIC_GROUP_CLEAR,
    SKI_IGMP_STATIC_MAC_CLEAR,
    SKI_IGMP_PROFILE_SET,
    SKI_IGMP_FILTER_SET,
    SKI_IGMP_PREVIEW_SET,
    SKI_IGMP_PREVIEW_CNT_SET,
    SKI_IGMP_PREVIEW_CNT_SET,
    SKI_IGMP_PREVIEW_TIME_SET,
    SKI_IGMP_GROUP_TYPE_CLEAR,
    /*IGMP MVR*/
    SKI_IGMP_MVR_ENABLE_SET,
    SKI_IGMP_MVR_MODE_SET,
    SKI_IGMP_MVR_QUERYTIME_SET,
    SKI_IGMP_MVR_VLANID_SET,
    SKI_IGMP_MVR_GROUPRANGE_SET,
    SKI_IGMP_MVR_PORTTYPE_SET,
    SKI_IGMP_MVR_PORTIMMEDIATE_SET,

    /* SKI IGMP GET CMD */
    SKI_IGMP_GET_BASE = (SKI_IGMP_SET_BASE + SKI_CORE_MODCMD_RANGE),
    SKI_MCAST_ENTRYMAX_GET,
    SKI_IGMP_ENTRYMAX_GET,
    SKI_MLD_ENTRYMAX_GET,
    SKI_IGMP_INFO_GET,
    SKI_IGMP_PORTSTAT_GET,
    SKI_IGMP_LOOKUP_MODE_GET,
    SKI_MCAST_DBSIZE_GET,
    SKI_IGMP_DBSIZE_GET,
    SKI_IGMP_STATICMACNUM_GET,
    SKI_IGMP_DIPONLY_DBSIZE_GET,
    SKI_IGMP_DB_ENTRY_GET,
    SKI_IGMP_VLAN_GET,
    SKI_IGMP_VLAN_CONFIG_GET,
    SKI_IGMP_ROUTER_GET,
    SKI_IGMP_GRPHEAD_DB_ENTRY_GET,
    SKI_IGMP_PORTGROUP_LIMIT_GET,
    SKI_IGMP_QUERIER_GET,
    SKI_IGMP_PROFILE_GET,
    SKI_IGMP_PREVIEW_GROUP_GET,
    SKI_IGMP_PREVIEW_GROUP_BYIDX_GET,

    SKI_IGMP_MVR_DBSIZE_GET,
    SKI_IGMP_MAC_ENTRY_GET,
    /* SKI IGMP TOTAL CMD */
    SKI_IGMP_CMD_END
} ski_igmp_cmd_t;

/*
 * Data Declaration
 */
typedef struct mcast_vlan_config_s{
    multicast_ipType_t     ipType;
    sys_vlanmask_t        confVlanMsk;
}mcast_vlan_config_t;

typedef struct mvr_port_config_s{
    sys_logic_port_t port;
    sys_enable_t      enable;
    mvr_portType_t  type;
}mvr_port_config_t;

typedef struct mcast_preview_config_s{
    multicast_ipType_t     ipType;
    sys_mcast_preview_t  parm;
}mcast_preview_config_t;

typedef struct mcast_previewGroup_s{
    multicast_ipType_t ipType;
    sys_logic_port_t port;
    uint32 idx;
    uint32 dip;
    uint8   dipv6[IPV6_ADDR_LEN];
    sys_mcast_preview_group_t group;
}mcast_previewGroup_t;

typedef union ski_igmp_ioctl_u
{
    uint8                               enable;
    uint8                               operVersion;
    mcast_group_type_t         type;
    igmp_unknMcastAction_t   unknMcastActn;

    uint32                  dbSize;
    sys_mcast_info_t         info;
    sys_mcast_portStat_t  portStat;
    mcast_vlan_entry_t    vlan;
    mcast_vlan_config_t   configMsk;
    igmp_router_entry_t     router;
    sys_igmp_db_t           db;
    sys_igmp_groupHead_db_t grpHeadDb;
    sys_igmp_querier_t      querier;
    sys_logic_port_t    port;
    sys_igmp_portGroup_limit_t  limit;
    sys_igmp_maxGroup_act_t  maxgroup_act;
    igmp_lookup_mode_t      lookup_mode;
    igmp_static_group_set_t  group;
    sys_igmp_profile_t          profile;
    sys_igmp_filter_t             filter;
    mcast_preview_config_t   previewParm;
    mcast_previewGroup_t    previewGroup;

    mvr_config_t                 mvrConfig;
    mvr_port_config_t          mvrPortConfig;
    mcast_mac_t                 mcastMac;
} ski_igmp_ioctl_t;


/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      ski_igmp_init
 * Description:
 *      init function of ski IGMP module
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
extern int32 ski_igmp_init(void);

#endif  /* __SKI_IGMP_H__ */


