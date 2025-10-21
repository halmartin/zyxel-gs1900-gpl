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
 * $Revision: 12776 $
 * $Date: 2010-09-16 11:00:43 +0800 (Thu, 16 Sep 2010) $
 *
 * Purpose : Operate Configuration --- Rate
 *
 * Feature : Rate
 *
 */

#ifndef __SAL_CMD_RATE_H__
#define __SAL_CMD_RATE_H__

/*
 * Include Files
 */
#include <libsal/sal_rate.h>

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

#ifdef CONFIG_SYS_STORM_CTRL
/* Function Name:
 *      cmd_rate_stromCtrl_show
 * Description:
 *      Common command - show storm control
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
 *      show storm-control
 */
extern int32 cmd_rate_stromCtrl_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_rate_portStromCtrl_show
 * Description:
 *      Common command - show port storm control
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
 *      show storm-control interfaces IF_NMLPORTS
 */
extern int32 cmd_rate_portStromCtrl_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif

#ifdef CONFIG_SYS_BW_CTRL
/* Function Name:
 *      cmd_rate_stromCtrl_show
 * Description:
 *      Common command - show bandwidth control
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
 *      show rate-limit vlan [<1-4094>]
 */
extern int32 cmd_rate_bwCtrl_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif


/*************************************************************************************************
 *
 * Command Set Functions
 *
 *************************************************************************************************/

#ifdef CONFIG_SYS_STORM_CTRL

/* Function Name:
 *      cmd_rate_stormControlPortEnable_set
 * Description:
 *      Use parsed argv to set config - storm control rate.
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
 *      [no] storm-control enable
 */
extern int32 cmd_rate_stormControlPortEnable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_rate_stormControlTypeEnable_set
 * Description:
 *      Use parsed argv to set config - storm control rate.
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
 *      [no] storm-control (broadcast|unknown-unicast|unknown-multicast)
 */
extern int32 cmd_rate_stormControlTypeEnable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_rate_stormControlRate_set
 * Description:
 *      Use parsed argv to set config - storm control rate.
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
 *      no storm-control (broadcast|unknown-unicast|unknown-multicast) level
 *      storm-control (broadcast|unknown-unicast|unknown-multicast) level <0-1000000>
 */
extern int32 cmd_rate_stormControlRate_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_rate_stormControlAction_set
 * Description:
 *      Use parsed argv to set config - storm control action.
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
 *      storm-control action (drop|shutdown)
 */
extern int32 cmd_rate_stormControlAction_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_rate_stormCtrlIncludeIfg_set
 * Description:
 *      Use parsed argv to set config - storm control include IFG or not.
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
 *      storm-control ifg (include|exclude)
 */
extern int32 cmd_rate_stormCtrlIncludeIfg_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_rate_stormCtrlRefreshMode_set
 * Description:
 *      Use parsed argv to set config - refresh mode of storm control.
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
 *      storm-control unit (bps|pps)
 */
extern int32 cmd_rate_stormCtrlRefreshMode_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

#endif /* CONFIG_SYS_STORM_CTRL */

#ifdef CONFIG_SYS_BW_CTRL
/* Function Name:
 *      cmd_rate_igrbandwidthControlRate_set
 * Description:
 *      Use parsed argv to set config - igrbandwidth control rate & status.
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
 *      rate-limit input <0-1000000>
 *      no rate-limit input
 */
extern int32 cmd_rate_igrbandwidthControlRate_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#if 0
/* Function Name:
 *      cmd_rate_igrbandwidthControlBurstSize_set
 * Description:
 *      Use parsed argv to set config - igrbandwidth control burst size to specified port.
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
 *      rate-limit ingress burst <1-65535>
 *      no rate-limit ingress burst
 */
extern int32 cmd_rate_igrbandwidthControlBurstSize_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif
/* Function Name:
 *      cmd_rate_portIgrbandwidthControlBurstSize_set
 * Description:
 *      Use parsed argv to set config - igrbandwidth control burst size to specified port.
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
 *      rate-limit ingress burst <0-1000000>
 *      no rate-limit ingress burst
 */
extern int32 cmd_rate_portIgrbandwidthControlBurstSize_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_rate_igrVlanControlRateBurst_set
 * Description:
 *      Use parsed argv to set config - vlan control rate & status.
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
 *     rate-limit input <0-1000000> <9216-1000000> vlan <1-4094>
 *     no rate-limit input vlan <1-4094>
 */
extern int32 cmd_rate_igrVlanControlRateBurst_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_rate_igrVlanControlRate_set
 * Description:
 *      Use parsed argv to set config - vlan control rate & status.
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
 *     rate-limit input <0-1000000> vlan <1-4094>
 *     no rate-limit input vlan <1-4094>
 */
extern int32 cmd_rate_igrVlanControlRate_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_rate_igrPortVlanControlRateBurst_set
 * Description:
 *      Use parsed argv to set config - vlan control rate & status.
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
 *     rate-limit input <0-1000000> <9216-1000000> vlan <1-4094>
 *     no rate-limit input vlan <1-4094>
 */
extern int32 cmd_rate_igrPortVlanControlRateBurst_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_rate_igrPortVlanControlRate_set
 * Description:
 *      Use parsed argv to set config - vlan control rate & status.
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
 *     rate-limit input <0-1000000> vlan <1-4094>
 *     no rate-limit input vlan <1-4094>
 */
extern int32 cmd_rate_igrPortVlanControlRate_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_rate_egrBandwidthCtrlRate_set
 * Description:
 *      Use parsed argv to set config - vlan control rate & status.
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
 *    traffic-shape <0-1000000> [<128-56319>]
 *    no traffic-shape
 */
extern int32 cmd_rate_egrBandwidthCtrlRate_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_rate_egrQueueControlRate_set
 * Description:
 *      Use parsed argv to set config - vlan control rate & status.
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
 *    traffic-shape  queue <1-8>  <0-1000000> [<1024-56319>]
 *    no traffic-shape queue <1-8>
 */
extern int32 cmd_rate_egrQueueControlRate_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_rate_egrBandwidthCtrlBurstSize_set
 * Description:
 *      Use parsed argv to set config - egress burst size to all port.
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
 *    rate-limit egress burst <256-56319>
 *    no rate-limit egress burst
 */
extern int32 cmd_rate_egrBandwidthCtrlBurstSize_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_rate_egrSysQueueControlBurstSize_set
 * Description:
 *      Use parsed argv to set config - system egress queue burst size.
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
 *    rate-limit egress queue burst <256-56319>
 *    no rate-limit egress queue burst
 */
extern int32 cmd_rate_egrSysQueueControlBurstSize_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_rate_bandwidthCtrlIncludeIfg_set
 * Description:
 *      Use parsed argv to set config - bandwidth control include IFG or not.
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
 *      bandwidth-control (ingress|egress) (include|exclude)
 */
extern int32 cmd_rate_bandwidthCtrlIncludeIfg_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_rate_flowBurst_set
 * Description:
 *      Use parsed argv to set config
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
 *      rate-limit input burst <1-65535>
 *      [no] rate-limit input burst
 */
extern int32
cmd_rate_flowBurst_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif /* CONFIG_SYS_BW_CTRL */


/*************************************************************************************************
 *
 * Command Save Functions
 *
 *************************************************************************************************/
/* Function Name:
 *      cmd_rate_save
 * Description:
 *      Create argument array to print command string - Rate configurations
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      storm-control ifg (include|exclude)
 *      storm-control unit (bps|pps)
 *      rate-limit vlan <1-4094> <15-1048544> <127-8388607>
 *      bandwidth-control (ingress|egress) (include|exclude)
 */
extern int32 cmd_rate_save(FILE *fp);

/* Function Name:
 *      cmd_rate_port_save
 * Description:
 *      Create argument array to print command string - Rate port configurations
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] storm-control
 *      storm-control (broadcast|multicast|unknown-unicast|unknown-multicast) level <0-1000000>
 *      [no] storm-control (broadcast|multicast|unknown-unicast|unknown-multicast)
 *      storm-control action shutdown
 *      no storm-control action
 *      rate-limit <0-1000000>
 *      rate-limit vlan <1-4094> <0-1048544> <0-8388607>
 *      rate-limit ingress <0-1000000>
 *      rate-limit egress <0-1000000> [<0-65535>]
 *      rate-limit egress queue <1-8> <0-1000000> [<0-65535>]
 */
extern int32 cmd_rate_port_save(FILE *fp, sys_logic_port_t port);

#endif /* __SAL_CMD_RATE_H__ */
