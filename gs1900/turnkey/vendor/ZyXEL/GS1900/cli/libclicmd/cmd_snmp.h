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
 * Purpose : Operate Configuration --- SNMP
 *
 * Feature :
 *
 */
#ifndef __CMD_SNMP_H__
#define __CMD_SNMP_H__

/*
 * Include Files
 */
#include <libsal/sal_snmp.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */

/*
 * Macro Definition
 */

/*************************************************************************************************
 *
 * Command Common Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_snmp_demo_restart
 * Description:
 *      use for cmd restart snmp
 * Input:
*       None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *
 */
extern int32 cmd_snmp_demo_restart(void);

/* Function Name:
 *      cmd_snmp_show
 * Description:
 *      Common command - show snmp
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
 *      show snmp
 */
extern int32 cmd_snmp_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_snmp_trap_show
 * Description:
 *      Common command - show snmp trap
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
 *      show snmp trap
 */
extern int32 cmd_snmp_trap_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_snmp_view_show
 * Description:
 *      Common command - show snmp view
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
 *      show snmp view
 */
extern int32 cmd_snmp_view_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_snmp_group_show
 * Description:
 *      Common command - show snmp group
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
 *      show snmp group
 */
extern int32 cmd_snmp_group_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_snmp_community_show
 * Description:
 *      Common command - show snmp community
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
 *      show snmp community
 */
extern int32 cmd_snmp_community_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_snmp_host_show
 * Description:
 *      Common command - show snmp host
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
 *      show snmp host
 */
extern int32 cmd_snmp_host_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_snmp_user_show
 * Description:
 *      Common command - show snmp user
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
 *      show snmp user
 */
extern int32 cmd_snmp_user_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_snmp_engineid_show
 * Description:
 *      Common command - show snmp engineid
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
 *      show snmp engineid
 */
extern int32 cmd_snmp_engineid_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/*************************************************************************************************
 *
 * Command Set Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_snmp_enable_set
 * Description:
 *      Use parsed argv to set config - snmp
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
 *      snmp
 */
extern int32 cmd_snmp_enable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_snmp_trapClass_set
 * Description:
 *      Use parsed argv to set config - [no] snmp (authenticate |linkUpDown | bootup ) trap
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
 *    [no] snmp (authenticate |linkUpDown | bootup ) trap
 */
extern int32 cmd_snmp_trapClass_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_snmp_host_add
 * Description:
 *      Use parsed argv to add config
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
 *      snmp host A.B.C.D [version (1|2c)] NAME
 */
extern int32 cmd_snmp_host_add(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_snmp_host_del
 * Description:
 *      Use parsed argv to del config - no snmp host A.B.C.D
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
 *     no snmp host A.B.C.D
 */
extern int32 cmd_snmp_host_del(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

#ifdef CONFIG_SYS_SNMPV3
/* Function Name:
 *      cmd_snmp_view_add
 * Description:
 *      Use parsed argv to add config -  snmp view NAME subtree OID viewtype (included | excluded)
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
 *     snmp view NAME subtree OID viewtype (included | excluded)
 */
extern int32 cmd_snmp_view_add(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_snmp_view_del
 * Description:
 *      Use parsed argv to del config - no snmp view NAME subtree (all |OID)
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
 *     no snmp view NAME subtree (all |OID)
 */
extern int32 cmd_snmp_view_del(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_snmp_group_add
 * Description:
 *      Use parsed argv to add config - snmp security group NAME (v1 | v2c | usm) security NAME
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
 *      snmp security group NAME (v1 | v2c | usm) security NAME
 */
extern int32 cmd_snmp_group_add(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_snmp_group_del
 * Description:
 *      Use parsed argv to del config - no snmp security group NAME  (v1 | v2c | usm )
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
 *     no snmp security group NAME  (v1 | v2c | usm )
 */
extern int32 cmd_snmp_group_del(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_snmp_access_add
 * Description:
 *      Use parsed argv to add config - snmp group NAME (v1 |v2c |usm |any )  (noauth | auth | priv) read-view NAME write-view (null | NAME)  notify-view (null |NAME)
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
 *      snmp group NAME (v1 |v2c |usm |any )  (noauth | auth | priv) read-view NAME write-view (null | NAME)  notify-view (null |NAME)
 */
extern int32 cmd_snmp_access_add(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_snmp_access_del
 * Description:
 *      Use parsed argv to del config - no snmp group NAME security-mode (v1 |v2c | usm )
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
 *      SYS_ERR_SECURITY_LEVEL
 * Note:
 *    no snmp group NAME security-mode (v1 |v2c | usm )
 */
extern int32 cmd_snmp_access_del(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


/* Function Name:
 *      cmd_snmp_comView_add
 * Description:
 *      Use parsed argv to add config - snmp community NAME [view NAME] (ro|rw)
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
 *      SYS_ERR_STR_LEN
 *      SYS_ERR_GROUP_VIEW_CONFLICT
 * Note:
 *      snmp community NAME [view NAME]  (ro |rw)
 */
extern int32 cmd_snmp_comView_add(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_snmp_comGroup_add
 * Description:
 *      Use parsed argv to add config - snmp community NAME group NAME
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
 *      SYS_ERR_STR_LEN
 * Note:
 *      snmp community NAME group NAME
 */
extern int32 cmd_snmp_comGroup_add(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


/* Function Name:
 *      cmd_snmp_com2sec_del
 * Description:
 *      Use parsed argv to del config - no snmp community NAME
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
 *      SYS_ERR_GROUP_NOT_EXIST
 * Note:
 *      no snmp community NAME
 */
extern int32 cmd_snmp_com2sec_del(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


/* Function Name:
 *      cmd_snmp_user_add
 * Description:
 *      Use parsed argv to add config - snmp-server user NAME NAME [auth (md5|sha) AUTHPASSWD]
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
 *      SYS_ERR_GROUP_NOT_EXIST
 * Note:
 *     snmp-server user NAME NAME [auth (md5|sha) AUTHPASSWD]
 */
extern int32 cmd_snmp_authUser_add(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_snmp_privUser_add
 * Description:
 *      Use parsed argv to add config - snmp-server user NAME NAME auth (md5|sha) AUTHPASSWD priv PRIVPASSWD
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
 *      SYS_ERR_GROUP_NOT_EXIST
 * Note:
 *     snmp-server user NAME NAME auth (md5|sha) AUTHPASSWD priv PRIVPASSWD
 */
extern int32 cmd_snmp_privUser_add(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


/* Function Name:
 *      cmd_snmp_user_del
 * Description:
 *      Use parsed argv to del config -no snmp user NAME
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
 *    no snmp user NAME
 */
extern int32 cmd_snmp_user_del(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_snmp_engineid_set
 * Description:
 *      Use parsed argv to set config - snmp engineid (default | ENGINEID)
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
 *      SYS_ERR_ENGINEID_ERR
 * Note:
 *     snmp engineid (default | ENGINEID)
 */
extern int32 cmd_snmp_engineid_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


/* Function Name:
 *      cmd_snmp_remoteEngineid_set
 * Description:
 *      Use parsed argv to set config - [no] snmp-server engineid remote (A.B.C.D|X:X::X:X) ENGINEID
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
 *      SYS_ERR_ENGINEID_ERR
 * Note:
 *   [no] snmp-server engineid remote (A.B.C.D|X:X::X:X) ENGINEID
 */
extern int32 cmd_snmp_remoteEngineid_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_snmp_hostv3_add
 * Description:
 *      Use parsed argv to add config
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
 *     snmp-server host (A.B.C.D|X:X::X:X|HOSTNAME) [(traps | informs)] version 3 [(auth | noauth | priv)]   NAME [udp-port <1-65535>]
 */
extern int32 cmd_snmp_hostv3_add(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *     cmd_snmp_restart
 * Description:
 *     restart the snmpd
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
 *      None
 */
extern int32 cmd_snmp_restart(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


/* Function Name:
 *     cmd_snmp_config_reload_set
 * Description:
 *     set snmp config file reload model (auto |manual)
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
 *      None
 */
extern int32 cmd_snmp_config_reload_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#else
/* Function Name:
 *      cmd_snmp_community_add
 * Description:
 *      Use parsed argv to add config - snmp community (read-only|read-write) NAME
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
 *      snmp community (read-only|read-write) NAME
 */
extern int32 cmd_snmp_community_add(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_snmp_community_del
 * Description:
 *      Use parsed argv to del config - no snmp community NAME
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
 *      no snmp community NAME
 */
extern int32 cmd_snmp_community_del(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif


/*************************************************************************************************
 *
 * Command Save Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_snmp_save
 * Description:
 *      Create argument array to print command string - snmp configurations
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
 *      [no] snmp
 *      [no] snmp (linkUpDown|bootup) trap
 *      snmp host A.B.C.D [version (1|2c)] NAME
 *      snmp community NAME (ro|rw)
 *
 *      snmp view NAME subtree OID oid-mask (all | MASK) viewtype (included | excluded)
 *      snmp security group NAME  (v1 | v2 | v3)  security NAME
 *      snmp group NAME version  (1 |2c |3 )  (noauth | auth | priv) read-view NAME write-view (null | NAME)
 *      snmp user NAME group NAME (none | md5 |sha) password PASSWORD  (none | des) encrypt  KEY  priv_mode (noauth|auth|priv)
 *      snmp community NAME [group NAME] [view NAME] (ro|rw)
 *      snmp engineid (default | ENGINEID)
 *      snmp conf-reload (auto |manual)
 */
extern int32 cmd_snmp_save(FILE *fp);

#endif

