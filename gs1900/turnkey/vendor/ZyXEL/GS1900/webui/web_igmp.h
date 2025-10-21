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
 * $Revision: 10714 $
 * $Date: 2010-07-07 12:26:19 +0800 (Wed, 07 Jul 2010) $
 *
 * Purpose : VLAN Web Page
 *
 * Feature : VLAN Web Page
 *
 */
#ifndef _WEB_IGMP_H_
#define _WEB_IGMP_H_

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
typedef enum web_igmp_cmd_e
{
    WEB_MCAST_PROPERTIES_GET = (WEB_MOD_IGMP * WEB_CORE_MODCMD_TOTAL),
    WEB_MCAST_PROPERTIES_POST,
    WEB_IGMP_FORWARD_ALL_GET,
    WEB_IGMP_FORWARD_ALL_POST,

    WEB_IGMP_GROUP_GET,
    WEB_IGMP_GROUP_PAGE_GET,
    WEB_IGMP_GROUP_CLEAR,

    WEB_IGMP_STATIC_GROUP_ADD_GET,
    WEB_IGMP_STATIC_GROUPADD_PAGE_GET,
    WEB_IGMP_STATIC_GROUP_ADD_POST,
    WEB_IGMP_STATIC_GROUP_EDIT_DIALOG_GET,
    WEB_IGMP_STATIC_GROUP_EDIT_DIALOG_POST,
    WEB_IGMP_STATIC_GROUP_DEL_POST,

#ifdef CONFIG_SYS_PROTO_IGMPV3_FULL
    WEB_IGMP_STATIC_FILTER_SOURCE_GET,
    WEB_IGMP_STATIC_FILTER_SOURCE_POST,
    WEB_IGMP_STATIC_FILTER_SOURCE_DEL_POST,

    WEB_IGMP_MC_DATABASE_ADD_POST,
    WEB_IGMP_MC_DATABASE_EDIT_DIALOG_GET,
    WEB_IGMP_MC_DATABASE_EDIT_DIALOG_POST,
    WEB_IGMP_MC_DATABASE_DEL_POST,
    WEB_IGMP_GROUP_MODE_GET,
#endif

    WEB_IGMP_SETTING_GET,
    WEB_IGMP_SETTING_POST,
    WEB_IGMP_VLAN_SETTING_GET,
    WEB_IGMP_VLAN_SETTING_PAGE_GET,
    WEB_IGMP_VLAN_SETTING_POST,
    WEB_IGMP_VLAN_EDIT_DIALOG_GET,
    WEB_IGMP_VLAN_EDIT_DIALOG_POST,
    WEB_IGMP_MONITOR_VLAN_GET,
    WEB_IGMP_MONITOR_VLAN_PAGE_GET,

#ifdef CONFIG_SYS_PROTO_IGMP_SNOOPING_QUERIER
    WEB_IGMP_QUERIER_GET,
    WEB_IGMP_QUERIER_POST,
    WEB_IGMP_QUERIER_EDIT,
    WEB_IGMP_QUERIER_EDIT_POST,
#endif

#ifdef CONFIG_SYS_PROTO_IGMP_THROTTLING
    WEB_IGMP_MAX_GROUPS_GET,
    WEB_IGMP_MAX_GROUPS_EDIT_GET,
    WEB_IGMP_MAX_GROUPS_EDIT_POST,
#endif

#ifdef CONFIG_SYS_PROTO_IGMP_FILTERING
    WEB_IGMP_PROFILE_GET,
    WEB_IGMP_PROFILE_PAGE_GET,
    WEB_IGMP_PROFILE_POST,
    WEB_IGMP_PROFILE_EDIT_DIALOG_GET,
    WEB_IGMP_PROFILE_EDIT_DIALOG_POST,
    WEB_IGMP_PROFILE_DELETE_POST,
    WEB_IGMP_PORT_FILTER_GET,
    WEB_IGMP_PORT_FILTER_POST,
    WEB_IGMP_PORT_FILTER_EDIT_GET,
    WEB_IGMP_PORT_FILTER_EDIT_POST,
    WEB_IGMP_PORT_FILTER_PROFILE_GET,
    WEB_IGMP_PORT_FILTER_DELETE_POST,
#endif

    WEB_IGMP_ROUTER_TABLES_GET,
    WEB_IGMP_ROUTER_TABLES_PAGE_GET,
    WEB_IGMP_ROUTER_PORT_GET,
    WEB_IGMP_ROUTER_PORT_PAGE_GET,
    WEB_IGMP_ROUTER_PORT_POST,
    WEB_IGMP_ROUTER_PORT_EDIT_GET,
    WEB_IGMP_ROUTER_PORT_EDIT_POST,
    WEB_IGMP_ROUTER_PORT_DEL_POST,

    WEB_IGMP_STATISTICS_GET,
    WEB_IGMP_STATISTICS_PORT_CLEAR,
    WEB_IGMP_STATISTICS_CLEAR,

    WEB_IGMP_END,
}web_igmp_cmd_t;

/*
 * Data Declaration
 */
extern WEB_FUNCTION_WRAPPER_T igmpWrapper;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

extern int32 web_mcast_properties_get(void);
extern int32 web_mcast_properties_post(void);
extern int32 web_igmp_forward_get(void);
extern int32 web_igmp_forward_post(void);

extern int32 web_igmp_static_groupAdd_page_get(void);
extern int32 web_igmp_static_group_add_get(void);
extern int32 web_igmp_static_group_add_post(void);
extern int32 web_igmp_static_group_edit_get(void);
extern int32 web_igmp_static_group_edit_post(void);
extern int32 web_igmp_static_group_del_post(void);

#ifdef CONFIG_SYS_PROTO_IGMPV3_FULL
extern int32 web_igmp_mc_database_add_post(void);
extern int32 web_igmp_mc_database_edit_get(void);
extern int32 web_igmp_mc_database_edit_post(void);
extern int32 web_igmp_mc_database_del_post(void);
extern int32 web_igmp_group_mode_get(void);

extern int32 web_igmp_static_filter_source_get(void);
extern int32 web_igmp_static_filter_source_post(void);
extern int32 web_igmp_static_filter_source_del_post(void);
#endif

extern int32 web_igmp_get(void);
extern int32 web_igmp_post(void);

extern int32 web_igmp_vlan_get(void);
extern int32 web_igmp_vlan_page_get(void);
extern int32 web_igmp_vlan_edit_get(void);
extern int32 web_igmp_vlan_edit_post(void);
extern int32 web_igmp_monitor_vlan_get(void);
extern int32 web_igmp_monitor_vlan_page_get(void);


#ifdef CONFIG_SYS_PROTO_IGMP_SNOOPING_QUERIER
extern int32 web_igmp_querier_get(void);
extern int32 web_igmp_querier_post(void);
extern int32 web_igmp_querier_edit_get(void);
extern int32 web_igmp_querier_edit_post(void);
#endif

#ifdef CONFIG_SYS_PROTO_IGMP_THROTTLING
extern int32 web_igmp_max_groups_get(void);
extern int32 web_igmp_max_groups_edit_get(void);
extern int32 web_igmp_max_groups_edit_post(void);
#endif

#ifdef CONFIG_SYS_PROTO_IGMP_FILTERING
extern int32 web_igmp_profile_get(void);
extern int32 web_igmp_profile_page_get(void);
extern int32 web_igmp_profile_post(void);
extern int32 web_igmp_profile_edit_get(void);
extern int32 web_igmp_profile_edit_post(void);
extern int32 web_igmp_profile_delete_post(void);
extern int32 web_igmp_port_filter_get(void);
extern int32 web_igmp_port_filter_post(void);
extern int32 web_igmp_port_filter_edit_get(void);
extern int32 web_igmp_port_filter_edit_post(void);
extern int32 web_igmp_port_filter_profile_get(void);
extern int32 web_igmp_port_filter_delete_post(void);
#endif

extern int32 web_igmp_group_clear(void);
extern int32 web_igmp_group_page_get(void);
extern int32 web_igmp_group_get(void);
extern int32 web_igmp_router_get(void);
extern int32 web_igmp_router_page_get(void);
extern int32 web_igmp_routerPort_get(void);
extern int32 web_igmp_routerPort_page_get(void);
extern int32 web_igmp_routerPort_post(void);
extern int32 web_igmp_routerPort_edit_get(void);
extern int32 web_igmp_routerPort_edit_post(void);
extern int32 web_igmp_routerPort_del_post(void);

extern int32 web_igmp_statictis_get(void);
extern int32 web_igmp_statictis_clear(void);
extern int32 web_igmp_portStat_clear(void);
#endif

