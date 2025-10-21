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
 * $Revision: 15981 $
 * $Date: 2011-02-25 12:53:36 +0800 (Fri, 25 Feb 2011) $
 *
 * Purpose : CLI command tables
 *
 * Feature : Configuration Parser
 *           1) Parse text format startup config file to shared memory structure
 *           2) Parse shared memory structure to text format config file
 *
 */

#ifndef __CMD_TABLES_H__
#define __CMD_TABLES_H__

/*
 * Include Files
 */

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */

/* Category ID */
typedef enum cat_id_e
{
    /* Special sub mode command id */
    CAT_ID_SPECIAL_START = 0,
    CAT_ID_IF_PORT,
    CAT_ID_IF_VLAN,
    CAT_ID_LINE,
    CAT_ID_CUSTOM,
    CAT_ID_SPECIAL_END,
    /* Module command id */
    CAT_ID_AAA,
    CAT_ID_ACL,
    CAT_ID_DAI,
    CAT_ID_DHCP_L2RELAY,
    CAT_ID_DHCP_SNOOPING,
    CAT_ID_DOS,
    CAT_ID_DOT1X,
    CAT_ID_EEE,
    CAT_ID_GVRP,
    CAT_ID_IGMP,
    CAT_ID_IGMP_PROFILE,
    CAT_ID_ISG,
    CAT_ID_PORT,
    CAT_ID_L2,
    CAT_ID_LACP,
    CAT_ID_LLDP,
    CAT_ID_MGMTACL,
    CAT_ID_MIRROR,
    CAT_ID_MLD,
    CAT_ID_POE,
    CAT_ID_QOS,
    CAT_ID_QOS_ADV,
    CAT_ID_RADIUS,
    CAT_ID_RATE,
    CAT_ID_RMA,
    CAT_ID_RMON,
    CAT_ID_SNMP,
    CAT_ID_STP,
    CAT_ID_SWITCH,
    CAT_ID_SYSLOG,
    CAT_ID_SYSTEM,
    CAT_ID_TRUNK,
    CAT_ID_VLAN,
    CAT_ID_END
} cat_id_t;

typedef struct cat_tbl_s
{
    cat_id_t id;
    char     *name;
} cat_tbl_t;

typedef enum cmd_install_attr_e
{
    CMD_ATTR_PRIV_0 = 0,
    CMD_ATTR_PRIV_1,
    CMD_ATTR_PRIV_2,
    CMD_ATTR_PRIV_3,
    CMD_ATTR_PRIV_4,
    CMD_ATTR_PRIV_5,
    CMD_ATTR_PRIV_6,
    CMD_ATTR_PRIV_7,
    CMD_ATTR_PRIV_8,
    CMD_ATTR_PRIV_9,
    CMD_ATTR_PRIV_10,
    CMD_ATTR_PRIV_11,
    CMD_ATTR_PRIV_12,
    CMD_ATTR_PRIV_13,
    CMD_ATTR_PRIV_14,
    CMD_ATTR_PRIV_15,
    CMD_ATTR_NOSORT,
    CMD_ATTR_COND_HIDDEN,
} cmd_install_attr_t;

typedef int32 (*cmd_set_func)(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
typedef int32 (*cmd_ext_func)(uint32 nodemask, uint32 attrmask, cmd_set_func cmdset, char *cmdstr, char *cmddesc);
typedef int32 (*cmd_ext_hidmatch_func)(struct cmd_element *cmd, struct vty *vty);
typedef int32 (*cmd_save_func)(FILE *fp);
typedef int32 (*cmd_save_intfPort_func)(FILE *fp, sys_logic_port_t port);
typedef int32 (*cmd_save_intfVlan_func)(FILE *fp, sys_vid_t vid);
typedef int32 (*cmd_save_line_func)(FILE *fp, sys_line_cliType_t line);

typedef struct cmd_inst_tbl_s
{
    uint32           nodemask;
    uint32           attrmask;
    cmd_ext_func     cmdext;
    cmd_set_func     cmdset;
    char             *cmdstr;
    char             *cmddesc;
} cmd_inst_tbl_t;

typedef struct cmd_save_tbl_s
{
    cat_id_t      id;
    cmd_save_func cmdsave;
} cmd_save_tbl_t;

typedef struct cmd_save_intfPort_tbl_s
{
    cat_id_t               id;
    cmd_save_intfPort_func cmdsave;
} cmd_save_intfPort_tbl_t;

typedef struct cmd_save_intfVlan_tbl_s
{
    cat_id_t               id;
    cmd_save_intfVlan_func cmdsave;
} cmd_save_intfVlan_tbl_t;

typedef struct cmd_save_line_tbl_s
{
    cat_id_t           id;
    cmd_save_line_func cmdsave;
} cmd_save_line_tbl_t;

extern const cat_tbl_t catNameTbl[];
extern const cmd_inst_tbl_t cmdCommonTbl[];
extern const cmd_inst_tbl_t cmdCommonConsoleTbl[];
extern const cmd_inst_tbl_t cmdSetTbl[];
extern const cmd_save_tbl_t cmdSaveTbl[];
extern const cmd_save_intfPort_tbl_t cmdSaveIntfPortTbl[];
extern const const cmd_save_line_tbl_t cmdSaveLineTbl[];

/*
 * Macro Definition
 */
#define NODE_VIEW           (1 << VIEW_NODE)
#define NODE_PRIVMODE       (1 << ENABLE_NODE)
#define NODE_CONFIG         (1 << CONFIG_NODE)
#define NODE_IF             ((1 << IF_NODE) | (1 << IF_TRK_NODE))
#define NODE_IF_NML         (1 << IF_NODE)
#define NODE_IF_TRK         (1 << IF_TRK_NODE)
#define NODE_VTY            (1 << VTY_NODE)
#define NODE_CLASSMAP       (1 << CLASSMAP_NODE)
#define NODE_POLICYMAP      (1 << POLICYMAP_NODE)
#define NODE_POLICY_CLASS   (1 << POLICY_CLASS_NODE)
#define NODE_IGMP_PROFILE   (1 << IGMP_PROFILE_NODE)
#define NODE_MLD_PROFILE    (1 << MLD_PROFILE_NODE)
#define NODE_ACL            ((1 << ACL_MAC_NODE) | (1 << ACL_IPV4_NODE) | (1 << ACL_IPV6_NODE))
#define NODE_ACL_MAC        (1 << ACL_MAC_NODE)
#define NODE_ACL_IPV4       (1 << ACL_IPV4_NODE)
#define NODE_ACL_IPV6       (1 << ACL_IPV6_NODE)
#define NODE_MGMT_ACL       (1 << MGMT_ACL_NODE)
#define NODE_VLAN_DB        (1 << VLAN_DB_NODE)
#define NODE_MST_CFG        (1 << MST_CFG_NODE)

#ifdef CONFIG_SYS_TASK_SCHED
#define NODE_TASK_SCHED     (1 << TASK_SCHED_NODE)
#else
#define NODE_TASK_SCHED     0
#endif
#define NODE_TEST_PROGRAM   0

#define ATTR_PRIV_0         (1 << CMD_ATTR_PRIV_0)
#define ATTR_PRIV_1         (1 << CMD_ATTR_PRIV_1)
#define ATTR_PRIV_2         (1 << CMD_ATTR_PRIV_2)
#define ATTR_PRIV_3         (1 << CMD_ATTR_PRIV_3)
#define ATTR_PRIV_4         (1 << CMD_ATTR_PRIV_4)
#define ATTR_PRIV_5         (1 << CMD_ATTR_PRIV_5)
#define ATTR_PRIV_6         (1 << CMD_ATTR_PRIV_6)
#define ATTR_PRIV_7         (1 << CMD_ATTR_PRIV_7)
#define ATTR_PRIV_8         (1 << CMD_ATTR_PRIV_8)
#define ATTR_PRIV_9         (1 << CMD_ATTR_PRIV_9)
#define ATTR_PRIV_10        (1 << CMD_ATTR_PRIV_10)
#define ATTR_PRIV_11        (1 << CMD_ATTR_PRIV_11)
#define ATTR_PRIV_12        (1 << CMD_ATTR_PRIV_12)
#define ATTR_PRIV_13        (1 << CMD_ATTR_PRIV_13)
#define ATTR_PRIV_14        (1 << CMD_ATTR_PRIV_14)
#define ATTR_PRIV_15        (1 << CMD_ATTR_PRIV_15)
#define ATTR_COND_HIDDEN    (1 << CMD_ATTR_COND_HIDDEN)

#endif /* __CMD_TABLES_H__ */

