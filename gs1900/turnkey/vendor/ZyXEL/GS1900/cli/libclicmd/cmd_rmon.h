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
 * Purpose : Operate Configuration --- RMON
 *
 * Feature :
 *
 */
#ifndef __CMD_RMON_H__
#define __CMD_RMON_H__

/*
 * Include Files
 */
#include <libsal/sal_rmon.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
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
 *      cmd_rmon_port_clear
 * Description:
 *      Common command - clear rmon port statistics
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
 *      clear rmon interfaces IF_PORTS statistics
 */
extern int32 cmd_rmon_port_clear(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_rmon_port_show
 * Description:
 *      Common command - show rmon port statistics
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
 *      show rmon interfaces IF_PORTS statistics
 */
extern int32 cmd_rmon_port_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_rmon_event_show
 * Description:
 *      Common command - show rmon event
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
 *      show rmon event (<1-65535>|all)
 */
extern int32 cmd_rmon_event_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_rmon_eventLog_show
 * Description:
 *      Common command - show rmon event log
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
 *      show rmon event (<1-65535>|all) log
 */
extern int32 cmd_rmon_eventLog_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_rmon_alarm_show
 * Description:
 *      Common command - show rmon alarm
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
 *      show rmon alarm (<1-65535>|all)
 */
extern int32 cmd_rmon_alarm_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_rmon_history_show
 * Description:
 *      Common command - show rmon history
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
 *      show rmon history (<1-65535>|all)
 */
extern int32 cmd_rmon_history_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_rmon_historyStatistic_show
 * Description:
 *      Common command - show rmon history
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
 *      show rmon history (<1-65535>|all) statistic
 */
extern int32 cmd_rmon_historyStatistic_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/*************************************************************************************************
 *
 * Command Set Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_rmon_event_set
 * Description:
 *      Use parsed argv to set config - rmon event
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
 *      rmon event <1-65535> type (none|trap|log|trap-log) [community COMMUNITY] description DESCRIPTION owner OWNER
 */
extern int32 cmd_rmon_event_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_rmon_alarm_set
 * Description:
 *      Use parsed argv to set config - rmon alarm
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
 *      "rmon alarm INDEX port PORT (DropEvents|Octets|Pkts|BroadcastPkts|MulticastPkts|CRCAlignErrors|UnderSizePkts|"
 *      "|OverSizePkts|Fragments|Jabbers|Collisions|Pkts64Octets|Pkts65to127Octets|Pkts128to255Octets|Pkts256to511Octets|"
 *      "|Pkts512to1023Octets|Pkts1024to1518Octets) interval <1-4294967295> (absolute|delta) rising <0-2147483647> <0-65535> "
 *      "falling <0-2147483647> <0-65535> [owner NAME]"
 */
extern int32 cmd_rmon_alarm_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_rmon_history_set
 * Description:
 *      Use parsed argv to set config - rmon history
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
 *      rmon history <1-65535> port PORT [buckets <1-65535>] [interval <1-3600>] [owner NAME]
 */
extern int32 cmd_rmon_history_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/*************************************************************************************************
 *
 * Command Save Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_rmon_save
 * Description:
 *      Create argument array to print command string - RMON configurations
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      rmon event <1-65535> [log] [trap COMMUNITY] [description DESCRIPTION] [owner NAME]
 *      rmon alarm INDEX port PORT (DropEvents|Octets|Pkts|BroadcastPkts|MulticastPkts|CRCAlignErrors|UnderSizePkts|OverSizePkts|Fragments|Jabbers|Collisions|Pkts64Octets|Pkts65to127Octets|Pkts128to255Octets|Pkts256to511Octets|Pkts512to1023Octets|Pkts1024to1518Octets) interval <1-4294967295> (absolute|delta) rising <0-2147483647> <0-65535> falling <0-2147483647> <0-65535> [owner NAME]
 *      rmon history <1-65535> port PORT [buckets <1-65535>] [interval <1-3600>] [owner NAME]
 */
extern int32 cmd_rmon_save(FILE *fp);

#endif

