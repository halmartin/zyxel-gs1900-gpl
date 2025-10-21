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
 * $Revision: 15986 $
 * $Date: 2011-02-25 15:01:55 +0800 (Fri, 25 Feb 2011) $
 *
 * Purpose :
 *
 * Feature :
 *
 */
#ifndef __CMD_STP_H__
#define __CMD_STP_H__

/*
 * Include Files
 */

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */


/*
 * Macro Definition
 */
#define IS_BID_EQUAL(b1,b2) \
    (((b1)->priority == (b2)->priority) && \
     ((b1)->addr[0] == (b2)->addr[0]) && \
     ((b1)->addr[1] == (b2)->addr[1]) && \
     ((b1)->addr[2] == (b2)->addr[2]) && \
     ((b1)->addr[3] == (b2)->addr[3]) && \
     ((b1)->addr[4] == (b2)->addr[4]) && \
     ((b1)->addr[5] == (b2)->addr[5]))


/*
 * Function Declaration
 */

/*************************************************************************************************
 *
 * Command Common Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_stp_show
 * Description:
 *      Common command - show stp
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
 *      show spanning-tree
 */
extern int32 cmd_stp_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_stp_port_show
 * Description:
 *      Common command - show stp port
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
 *      show spanning-tree interfaces IF_PORTS
 */
extern int32 cmd_stp_port_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_stp_mstConfig_show
 * Description:
 *      Common command - show stp mst config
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
 *      show spanning-tree mst configuration
 */
extern int32 cmd_stp_mstConfig_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_stp_mst_show
 * Description:
 *      Common command - show stp mst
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
 *      show spanning-tree mst <0-15>
 */
extern int32 cmd_stp_mst_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_stp_portMst_show
 * Description:
 *      Common command - show stp mst port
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
 *      show spanning-tree mst <0-15> interfaces IF_PORTS
 */
extern int32 cmd_stp_portMst_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_stp_portStatistic_show
 * Description:
 *      Common command - show stp port statistic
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
 *      show spanning-tree interfaces IF_PORTS statistic
 */
extern int32 cmd_stp_portStatistic_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/*************************************************************************************************
 *
 * Command Set Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_stp_enable_set
 * Description:
 *      Use parsed argv to set config - STP enable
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
 *      [no] spanning-tree
 */
extern int32 cmd_stp_enable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_stp_forwardBpdu_set
 * Description:
 *      Use parsed argv to set config - STP forward bpdu status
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
 *      spanning-tree bpdu (filtering|flooding)
 */
extern int32 cmd_stp_forwardBpdu_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_stp_forceVersion_set
 * Description:
 *      Use parsed argv to set config - STP force version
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
 *      spanning-tree force-version (stp-compatible|rstp-operation|mstp-operation)
 */
extern int32 cmd_stp_forceVersion_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_stp_helloTime_set
 * Description:
 *      Use parsed argv to set config - STP hello time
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
 *      spanning-tree hello-time <1-10>
 */
extern int32 cmd_stp_helloTime_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_stp_maxHops_set
 * Description:
 *      Use parsed argv to set config - STP max hops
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
 *      spanning-tree max-hops <1-40>
 */
extern int32 cmd_stp_maxHops_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_stp_forwardDelay_set
 * Description:
 *      Use parsed argv to set config - STP forward delay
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
 *      spanning-tree forward-delay <4-30>
 */
extern int32 cmd_stp_forwardDelay_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_stp_maximumAge_set
 * Description:
 *      Use parsed argv to set config - STP maximum age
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
 *      spanning-tree maximum-age <6-40>
 */
extern int32 cmd_stp_maximumAge_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_stp_txHoldCount_set
 * Description:
 *      Use parsed argv to set config - STP tx hold count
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
 *      spanning-tree tx-hold-count <1-10>
 */
extern int32 cmd_stp_txHoldCount_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_stp_pathcostMethod_set
 * Description:
 *      Use parsed argv to set config - STP PathCost Calculation Method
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
 *      spanning-tree pathcost method (long|short)
 */
extern int32 cmd_stp_pathcostMethod_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_stp_portAdminEnable_set
 * Description:
 *      Use parsed argv to set config - STP port admin status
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
 *      spanning-tree port (PORT-LIST|all) (enable|disable)
 */
extern int32 cmd_stp_portAdminEnable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_stp_portForwardBpdu_set
 * Description:
 *      Use parsed argv to set config - STP port forward bpdu status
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
 *      [no] spanning-tree port (PORT-LIST|all) bpdu-forwarding
 */
extern int32 cmd_stp_portForwardBpdu_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_stp_portPriority_set
 * Description:
 *      Use parsed argv to set config - STP port priority of CIST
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
 *      spanning-tree port-priority <0-240>
 */
extern int32 cmd_stp_portPriority_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_stp_portPathCost_set
 * Description:
 *      Use parsed argv to set config - STP port path cost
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
 *      spanning-tree (PORT-LIST|all) path-cost <0-200000000>
 */
extern int32 cmd_stp_portPathCost_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_stp_portEdgePort_set
 * Description:
 *      Use parsed argv to set config - STP port edge-port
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
 *      spanning-tree (PORT-LIST|all) edge-port (true|false|auto)
 */
extern int32 cmd_stp_portEdgePort_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_stp_portBpduFilter_set
 * Description:
 *      Use parsed argv to set config - STP port BPDU-Filter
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
 *      spanning-tree port bpdu-filter (true|false) [PORT-LIST]
 */
extern int32 cmd_stp_portBpduFilter_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_stp_portBpduGuard_set
 * Description:
 *      Use parsed argv to set config - STP port BPDU-Guard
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
 *      spanning-tree (PORT-LIST|all) bpdu-guard (enable|disable)
 */
extern int32 cmd_stp_portBpduGuard_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_stp_portPointToPointMac_set
 * Description:
 *      Use parsed argv to set config - STP port P2P-MAC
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
 *      spanning-tree (PORT-LIST|all) point-to-point-mac (enable|disable|auto)
 */
extern int32 cmd_stp_portPointToPointMac_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_stp_portMcheck_set
 * Description:
 *      Use parsed argv to set config - STP port mcheck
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
 *      spanning-tree mcheck
 */
extern int32 cmd_stp_portMcheck_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_stp_mst_config
 * Description:
 *      Use parsed argv to set config - MST Configuration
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
 *      spanning-tree mst configuration
 */
extern int32 cmd_stp_mst_config(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_stp_mstConfigName_set
 * Description:
 *      Use parsed argv to set config - STP bridge name of MST configuration identifier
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
 *      spanning-tree mst config-name NAME
 */
extern int32 cmd_stp_mstConfigName_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_stp_mstConfigRevision_set
 * Description:
 *      Use parsed argv to set config - STP revision of MST configuration identifier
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
 *      spanning-tree mst config-revision <0-65535>
 */
extern int32 cmd_stp_mstConfigRevision_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_stp_mstVlanInstance_set
 * Description:
 *      Use parsed argv to set config - STP VLAN-to-MSTI mapping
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
 *      spanning-tree mst <0-15> vlan [VLAN-LIST]
 */
extern int32 cmd_stp_mstVlanInstance_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_stp_mstPriority_set
 * Description:
 *      Use parsed argv to set config - STP priority of MSTI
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
 *      spanning-tree mst <0-15> priority <0-61440>
 */
extern int32 cmd_stp_mstPriority_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_stp_mstPortPathCost_set
 * Description:
 *      Use parsed argv to set config - STP port path-cost of MSTI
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
 *      spanning-tree mst <0-15> (PORT-LIST|all) path-cost <0-200000000>
 */
extern int32 cmd_stp_mstPortPathCost_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_stp_mstPortPriority_set
 * Description:
 *      Use parsed argv to set config - STP port priority of MSTI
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
 *      spanning-tree mst <0-15> port priority <0-240> [PORT-LIST]
 */
extern int32 cmd_stp_mstPortPriority_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


/*************************************************************************************************
 *
 * Command Save Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_stp_save
 * Description:
 *      Create argument array to print command string - STP configurations
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] spanning-tree
 *      spanning-tree bpdu (filtering|flooding)
 *      spanning-tree force-version (stp-compatible|rstp-operation|mstp-operation)
 *      spanning-tree hello-time <1-10>
 *      spanning-tree max-hops <1-40>
 *      spanning-tree forward-delay <4-30>
 *      spanning-tree tx-hold-count <1-10>
 *      spanning-tree mst config-name NAME
 *      spanning-tree mst config-revision <0-65535>
 *      spanning-tree mst <0-15> vlan [VLAN-LIST]
 *      spanning-tree mst <0-15> priority <0-61440>
 */
extern int32 cmd_stp_save(FILE *fp);

/* Function Name:
 *      cmd_stp_port_save
 * Description:
 *      Create argument array to print command string - STP port admin status
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      spanning-tree admin-status (enable|disable)
 *      spanning-tree bpdu (filtering|flooding)
 *      spanning-tree path-cost <0-200000000>
 *      spanning-tree edge-port (enable|disable|auto)
 *      spanning-tree bpdu-filter (enable|disable)
 *      spanning-tree bpdu-guard (enable|disable)
 *      spanning-tree point-to-point-mac (enable|disable|auto)
 *      spanning-tree mst <0-15> path-cost <0-200000000>
 *      spanning-tree mst <0-15> priority <0-240>
 */
extern int32 cmd_stp_port_save(FILE *fp, sys_logic_port_t port);

#endif

