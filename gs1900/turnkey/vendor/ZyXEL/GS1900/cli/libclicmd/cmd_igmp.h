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

#ifndef __CMD_IGMP_H__
#define __CMD_IGMP_H__

/*
 * Include Files
 */

/*
 * Symbol Definition
 */

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/*************************************************************************************************
 *
 * Command Common Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_igmp_static_mac_clear
 * Description:
 *      Use parsed argv to clear igmp static mac entry
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *     no ip igmp snooping vlan VLAN-LIST static-mac A:B:C:D:E:F
 */
extern int32 cmd_igmp_static_mac_clear(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_static_group_clear
 * Description:
 *      Use parsed argv to clear igmp static group entry
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      clear ip igmp snooping  vlan <1-4094> group A.B.C.D
 */
extern int32 cmd_igmp_static_group_clear(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_group_clear
 * Description:
 *      Use parsed argv to clear igmp groups by group type
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      clear ip igmp snooping groups [(dynamic | static)]
 */
extern int32 cmd_igmp_group_clear(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_statistics_clear
 * Description:
 *      Common command - clear igmp statistics
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      clear ip igmp snooping statistics
 */
extern int32 cmd_igmp_statistics_clear(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_show
 * Description:
 *      Common command - show igmp
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      show ip igmp snooping
 */
extern int32 cmd_igmp_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_router_show
 * Description:
 *      Common command - show igmp router
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      show ip igmp snooping router [(dynamic|forbidden|static)]
 */
extern int32 cmd_igmp_router_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_mac_show
 * Description:
 *      Common command - show igmp mac address
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      show ip igmp snooping mac-address
 */
extern int32 cmd_igmp_mac_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_group_show
 * Description:
 *      Common command - show igmp groups
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      show ip igmp snooping groups [(dynamic | static)]
 */
extern int32 cmd_igmp_group_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_vlan_show
 * Description:
 *      Common command - show igmp vlan
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      show ip igmp snooping vlan [VLAN-LIST]
 */
extern int32 cmd_igmp_vlan_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_forward_show
 * Description:
 *      Common command - show igmp forward
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      show ip igmp snooping forward-all [vlan VLAN-LIST]
 */
extern int32 cmd_igmp_forward_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_maxGroup_show
 * Description:
 *      Common command - show igmp max group
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      show ip igmp max-group [interfaces IF_PORTS]
 */
extern int32 cmd_igmp_maxGroup_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_groupCnt_show
 * Description:
 *      Common command - show igmp group counter
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      show ip igmp snooping groups counters
 */
extern int32 cmd_igmp_groupCnt_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

#ifdef CONFIG_SYS_PROTO_IGMPV3_FULL
/* Function Name:
 *      cmd_igmp_groupMode_show
 * Description:
 *      Common command - show igmp group mode
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      show ip igmp snooping groups mode
 */
extern int32 cmd_igmp_groupMode_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif

#ifdef CONFIG_SYS_PROTO_IGMP_SNOOPING_QUERIER
/* Function Name:
 *      cmd_igmp_querier_show
 * Description:
 *      Common command - show igmp querier
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      show ip igmp snooping querier
 */
extern int32 cmd_igmp_querier_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif

#ifdef CONFIG_SYS_PROTO_IGMP_THROTTLING
/* Function Name:
 *      cmd_igmp_maxGroupAction_show
 * Description:
 *      Common command - show igmp max group action
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      show ip igmp max-group action [interfaces IF_PORTS]
 */
extern int32 cmd_igmp_maxGroupAction_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif

#ifdef CONFIG_SYS_PROTO_IGMP_FILTERING
/* Function Name:
 *      cmd_igmp_filter_show
 * Description:
 *      Common command - show igmp filter
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      show ip igmp filter [interfaces IF_PORTS]
 */
extern int32 cmd_igmp_filter_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_profile_show
 * Description:
 *      Common command - show igmp profile
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      show ip igmp profile [<1-128>]
 */
extern int32 cmd_igmp_profile_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_preview_show
 * Description:
 *      Common command - show igmp preview
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      show ip igmp preview [interfaces IF_PORTS]
 */
extern int32 cmd_igmp_preview_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_preview_group_show
 * Description:
 *      Common command - show igmp preview groups
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      show ip igmp snooping preview-group [interfaces IF_PORTS]
 */
extern int32 cmd_igmp_preview_group_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

#endif




/*************************************************************************************************
 *
 * Command Set Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_igmp_enable_set
 * Description:
 *      Use parsed argv to set config - IGMP enable
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] ip igmp snooping
 */
extern int32 cmd_igmp_enable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_suppre_enable_set
 * Description:
 *      Use parsed argv to set config - IGMP suppre enable
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] ip igmp snooping  suppression
 */
extern int32 cmd_igmp_suppre_enable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_lookupMode_set
 * Description:
 *      Use parsed argv to set igmp lookup mode
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *     ip igmp snooping forward-method (mac | src-dst-ip)
 */
extern int32 cmd_igmp_lookupMode_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_fastleave_set
 * Description:
 *      Use parsed argv to set config - IGMP fastleave
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] igmp-snooping fastleave
 */
extern int32 cmd_igmp_fastleave_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_debug_set
 * Description:
 *      Use parsed argv to set config - IGMP debug
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] igmp-snooping debug
 */
extern int32 cmd_igmp_debug_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_routerTimeout_set
 * Description:
 *      Use parsed argv to set config - IGMP router timeout
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      ip igmp snooping  router-timeout <60-600>
 *      no ip igmp snooping  router-timeout
 */
extern int32 cmd_igmp_routerTimeout_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_robustnessVar_set
 * Description:
 *      Use parsed argv to set config - IGMP robustness variable
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      ip igmp snooping  robustness-variable <1-255>
 *      no ip igmp snooping  robustness-variable
 */
extern int32 cmd_igmp_robustnessVar_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_pimDvmrpLearn_set
 * Description:
 *      Use parsed argv to set config - igmp router pim-dvmrp learn
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] ip igmp snooping  vlan VLAN-LIST mrouter learn pim-dvmrp
 */
extern int32 cmd_igmp_pimDvmrpLearn_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_responseTime_set
 * Description:
 *      Use parsed argv to set config - IGMP response time
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      ip igmp snooping  response-time <10-25>
 *      no ip igmp snooping  response-time
 */
extern int32 cmd_igmp_responseTime_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_queryIntvl_set
 * Description:
 *      Use parsed argv to set config - IGMP query interval
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      ip igmp snooping  query-interval <1-600>
 *      no ip igmp snooping  query-interval
 */
extern int32 cmd_igmp_queryIntvl_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_lastMbrQueryIntvl_set
 * Description:
 *      Use parsed argv to set config - IGMP last member query interval
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      ip igmp snooping  last-member-query-interval <1-25>
 *      no ip igmp snooping  last-member-query-interval
 */
extern int32 cmd_igmp_lastMbrQueryIntvl_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_lastMbrQueryCount_set
 * Description:
 *      Use parsed argv to set config - IGMP last member query count
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      ip igmp snooping   vlan VLAN-LIST last-member-query-count <1-7>
 *      no ip igmp snooping   vlan VLAN-LIST last-member-query-count
 */
extern int32 cmd_igmp_lastMbrQueryCount_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_vlan_set
 * Description:
 *      Use parsed argv to set config - IGMP vlan
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] ip igmp snooping  vlan VLAN-LIST
 */
extern int32 cmd_igmp_vlan_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_querier_set
 * Description:
 *      Use parsed argv to set config - IGMP querier
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] ip igmp snooping  querier vlan VLAN-LIST [version (2|3)]
 */
extern int32 cmd_igmp_querier_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_routerPort_set
 * Description:
 *      Use parsed argv to set igmp router port
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      "[no] ip igmp snooping  vlan VLAN-LIST static-router-port (PORT-LIST|all)
 */
extern int32 cmd_igmp_routerPort_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_routerPortForbid_set
 * Description:
 *      Use parsed argv to set igmp router forbiden port
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] ip igmp snooping  vlan VLAN-LIST forbidden-router-port (PORT-LIST|all)
 */
extern int32 cmd_igmp_routerPortForbid_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_operVersion_set
 * Description:
 *      Use parsed argv to set igmp operation version
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *     ip igmp snooping  version (2 |3-basic|3-full)
 */
extern int32 cmd_igmp_operVersion_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmpv3_static_group_set
 * Description:
 *      Use parsed argv to set igmp static group entry
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      [no] ip igmp snooping   gip A.B.C.D sip A.B.C.D vlan <1-4094> port (PORT-LIST|all) [ filter (include | exclude)]
 */
extern int32 cmd_igmpv3_static_group_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_static_filter_group_set
 * Description:
 *      Use parsed argv to set igmpv3 basic static group entry
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      ip igmp snooping  group A.B.C.D filter A.B.C.D
 */
extern int32 cmd_igmp_static_filter_group_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_static_group_set
 * Description:
 *      Use parsed argv to set igmpv3 basic static group entry
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      [no] ip igmp snooping  vlan VLAN-LIST static A.B.C.D port (PORT-LIST|all)
 */
extern int32 cmd_igmp_static_group_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_static_mac_set
 * Description:
 *      Use parsed argv to set static multicast mac entry
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      [no] ip igmp snooping vlan VLAN-LIST static-mac A:B:C:D:E:F interfaces IF_PORTS
 */
extern int32 cmd_igmp_static_mac_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_filter_set
 * Description:
 *      Use parsed argv to show config - IGMP filter  content
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_IGMP_PROFILE_EMPTY
 *      SYS_ERR_IGMP_PROFILE_NOT_EXIST
 * Note:
 *   [no] multicast port (PORT-LIST | all) filter <1-256>
 */
extern int32 cmd_igmp_filter_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


/* Function Name:
 *      cmd_igmp_preview_set
 * Description:
 *      Use parsed argv to show config - IGMP  preview  content
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_IGMP_PROFILE_EMPTY
 *      SYS_ERR_IGMP_PROFILE_NOT_EXIST
 * Note:
 *      [no] ip igmp preview <1-128>
 */
extern int32 cmd_igmp_preview_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_preview_cnt_set
 * Description:
 *      Use parsed argv to show config - IGMP  preview  count
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] ip igmp preview-count <1-10>
 */
extern int32 cmd_igmp_preview_cnt_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


/* Function Name:
 *      cmd_igmp_preview_time_set
 * Description:
 *      Use parsed argv to show config - IGMP  preview  content
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] ip igmp preview -time <60-600>
 */
extern int32 cmd_igmp_preview_time_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


/* Function Name:
 *      cmd_igmp_unknMcastAction_set
 * Description:
 *      Use parsed argv to set config - multicast  unknown multicast action
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] ip igmp snooping  unknown-multicast action (drop|flood|router-port)
 */
extern int32 cmd_igmp_unknMcastAction_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_mcast_filtering_enable_set
 * Description:
 *      Use parsed argv to set config - multicast filterring enable/disable set
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] multicast filtering
 */
extern int32 cmd_mcast_filtering_enable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_static_port_set
 * Description:
 *      Use parsed argv to set config - igmp  vlan static port
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *     [no] ip igmp snooping  vlan VLAN-LIST static-port (PORT-LIST|all)
 */
extern int32 cmd_igmp_static_port_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_forbidden_port_set
 * Description:
 *      Use parsed argv to set config - igmp  vlan forbidden port
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *     [no] ip igmp snooping  vlan VLAN-LIST forbidden-port (PORT-LIST|all)
 */
extern int32 cmd_igmp_forbidden_port_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_portGroup_limit_set
 * Description:
 *      Use parsed argv to set multicast port max number of group.
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *       [no] ip igmp snooping  max-groups  <0-256>
 */
extern int32 cmd_igmp_portGroup_limit_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_portGroup_excessAct_set
 * Description:
 *      Use parsed argv to set multicast port max group action.
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *     ip igmp snooping max-groups action (deny|replace)
 */
extern int32 cmd_igmp_portGroup_excessAct_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_profile_enter_set
 * Description:
 *      Use parsed argv to set config - multicast profile enter
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    ip igmp profile <1-256>
 */
extern int32 cmd_igmp_profile_enter_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


/* Function Name:
 *      cmd_igmp_profileEntry_set
 * Description:
 *      Use parsed argv to set config - IGMP profile entry set
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    profile range ip A.B.C.D [A.B.C.D] action (permit |deny)
 */
extern int32 cmd_igmp_profileEntry_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_profile_remove
 * Description:
 *      Use parsed argv to set config - igmp profile remove
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    no ip igmp profile <1-256>
 */
extern int32 cmd_igmp_profile_remove(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

extern int32 cmd_mcast_exit_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/*************************************************************************************************
 *
 * Command Save Functions
 *
 *************************************************************************************************/
/* Function Name:
 *      cmd_igmp_save
 * Description:
 *      Create argument array to print command string - IGMP configurations
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] ip igmp snooping
 *      [no] ip igmp snooping  suppression
 *      [no] ip igmp snooping  unknown-multicast action (drop|flood|router-port)
 *      [no] multicast filtering
 *      ip igmp snooping  version (2 |3-basic|3-full)
 *
 *      [no] ip igmp snooping  vlan VLAN-LIST fastleave
 *      [no] ip igmp snooping  vlan VLAN-LIST mrouter learn pim-dvmrp
 *      ip igmp snooping  vlan VLAN-LIST robustness-variable <1-7>
 *      ip igmp snooping  vlan VLAN-LIST response-time <5-20>
 *      ip igmp snooping  vlan VLAN-LIST query-interval <30-18000>
 *      ip igmp snooping  vlan VLAN-LIST last-member-query-interval <1-60>
 *      ip igmp snooping  vlan VLAN-LIST last-member-query-count <1-7>
 *      [no] ip igmp snooping  vlan VLAN-LIST
 *      ip igmp snooping  vlan VLAN-LIST static-port (PORT-LIST|all)
 *      ip igmp snooping  vlan VLAN-LIST forbidden-port (PORT-LIST|all)
 *      ip igmp snooping  querier vlan VLAN-LIST [version (2|3)]
 *      [no] ip igmp snooping  vlan VLAN-LIST static-router-port (NML-PORT-LIST |all)
 *      [no] ip igmp snooping  vlan VLAN-LIST forbidden-router-port (NML-PORT-LIST |all)
 *
 *      [no] ip igmp snooping  group A.B.C.D filter A.B.C.D
 *
 *      multicast profile <1-256>
 *      exit
 */
extern int32 cmd_igmp_save(FILE *fp);


/* Function Name:
 *      cmd_igmp_group_save
 * Description:
 *      Create argument array to print command string - IGMP static group
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *
 *      [no] ip igmp snooping vlan VLAN-LIST static-group A.B.C.D interface IF_PORT
 *       [no] mvr vlan <1-4094> group A.B.C.D interface IF_PORT
 */
extern int32 cmd_igmp_group_save(FILE *fp);
/* Function Name:
 *      cmd_igmp_port_save
 * Description:
 *      Create argument array to print command string - IGMP port configurations
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      multicast max-groups <0-256>
 *      multicast max-groups action (deny|replace)
 *      [no] multicast port (PORT-LIST | all) filter <1-256>
 */
extern int32 cmd_igmp_port_save(FILE *fp, sys_logic_port_t port);










/* Function Name:
 *      cmd_igmp_mvr_enable_set
 * Description:
 *      Use parsed argv to set config - MVR enable
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] mvr
 */
extern int32 cmd_igmp_mvr_enable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_mvr_group_set
 * Description:
 *      Use parsed argv to set config - MVR group range setting
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      mvr group A.B.C.D [<1-256>]
 */
extern int32 cmd_igmp_mvr_group_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


/* Function Name:
 *      cmd_igmp_mvr_vlan_set
 * Description:
 *      Use parsed argv to set config - MVR vlan id
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      mvr vlan <1-4094>
 */
extern int32 cmd_igmp_mvr_vlan_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_mvr_mode_set
 * Description:
 *      Use parsed argv to set config - MVR mode
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      mvr mode (dynamic|compatible)
 */
extern int32 cmd_igmp_mvr_mode_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


/* Function Name:
 *      cmd_igmp_mvr_queryTime_set
 * Description:
 *      Use parsed argv to set config - MVR querytime
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    [no]  mvr querytime <1-100>
 */
extern int32 cmd_igmp_mvr_queryTime_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_mvr_portType_set
 * Description:
 *      Use parsed argv to set config - MVR port type setting
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *   [no] mvr type (source|receiver)
 */
extern int32 cmd_igmp_mvr_portType_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


/* Function Name:
 *      cmd_igmp_mvr_portFastLeave_set
 * Description:
 *      Use parsed argv to set config - MVR port immediate setting
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *   [no] mvr immediate
 */
extern int32 cmd_igmp_mvr_portFastLeave_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_igmp_mvr_static_group_set
 * Description:
 *      Use parsed argv to set config - MVR static group configure
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *   [no] mvr vlan <1-4094> group A.B.C.D interface IF_PORT
 */
extern int32 cmd_igmp_mvr_static_group_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

#endif

