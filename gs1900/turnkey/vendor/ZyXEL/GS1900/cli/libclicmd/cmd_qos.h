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
 * $Revision: 12456 $
 * $Date: 2010-09-03 14:06:21 +0800 (Fri, 03 Sep 2010) $
 *
 * Purpose : Operate Configuration --- QoS
 *
 * Feature : QoS
 *
 */

#ifndef __SAL_CMD_QOS_H__
#define __SAL_CMD_QOS_H__

/*
 * Include Files
 */
#include <libsal/sal_qos.h>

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
 *      cmd_qos_show
 * Description:
 *      Common command - show qos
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
 *      show qos
 */
extern int32 cmd_qos_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_qos_queue_show
 * Description:
 *      Common command - show qos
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
 *      show qos queueing
 */
extern int32 cmd_qos_queue_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_qos_port_show
 * Description:
 *      Common command - show qos port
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
 *      show qos interfaces IF_PORTS
 */
extern int32 cmd_qos_port_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_qos_map_show
 * Description:
 *      Common command - show qos port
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
 *      show qos map [(cos-queue|dscp-queue|precedence-queue|queue-cos|queue-dscp|queue-precedence)]
 */
extern int32 cmd_qos_map_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/*************************************************************************************************
 *
 * Command Set Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_qos_mode_set
 * Description:
 *      Use parsed argv to set config - QoS operation mode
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
 *      [no] qos
 *      qos (advanced|basic)
 */
extern int32 cmd_qos_mode_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_qos_strictPriQueueNum_set
 * Description:
 *      Use parsed argv to set config - Strict priority queue number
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
 *      qos queue strict-priority-num <0-8>
 */
extern int32 cmd_qos_strictPriQueueNum_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_qos_queueWeight_set
 * Description:
 *      Use parsed argv to set config - Queue weight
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
 *      qos queue weight SEQUENCE
 */
extern int32 cmd_qos_queueWeight_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_qos_trust_set
 * Description:
 *      Use parsed argv to set config - QoS trust type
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
 *      no qos trust
 *      qos trust (cos|cos-dscp|dscp|precedence)
 */
extern int32 cmd_qos_trust_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_qos_cosQueue_set
 * Description:
 *      Use parsed argv to set config - CoS to queue mapping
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
 *      qos map cos-queue <0-7> <0-7> <0-7> <0-7> <0-7> <0-7> <0-7> <0-7>
 */
extern int32 cmd_qos_cosQueue_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_qos_dscpQueue_set
 * Description:
 *      Use parsed argv to set config - DSCP to queue mapping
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
 *      qos map dscp-queue DSCP-LIST to <0-7>
 */
extern int32 cmd_qos_dscpQueue_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_qos_ippQueue_set
 * Description:
 *      Use parsed argv to set config - IP precedence to queue mapping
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
 *      qos map ip-precedence-queue <0-7> <0-7> <0-7> <0-7> <0-7> <0-7> <0-7> <0-7>
 */
extern int32 cmd_qos_ippQueue_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_qos_portCos_set
 * Description:
 *      Use parsed argv to set config - CoS value of the port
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
 *      qos cos <0-7>
 */
extern int32 cmd_qos_portCos_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_qos_portTrust_set
 * Description:
 *      Use parsed argv to set config - QoS port trust state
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
 *      [no] qos trust
 */
extern int32 cmd_qos_portTrust_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_qos_queueCos_set
 * Description:
 *      Use parsed argv to set config - queue to cos mapping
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
 *      qos map queue-cos SEQUENCE to <0-7>
 */
extern int32 cmd_qos_queueCos_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_qos_queueDscp_set
 * Description:
 *      Use parsed argv to set config - queue to dscp mapping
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
 *      qos map queue-dscp SEQUENCE to <0-63>
 */
extern int32 cmd_qos_queueDscp_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_qos_queueIpp_set
 * Description:
 *      Use parsed argv to set config - queue to ip precedence mapping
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
 *      qos map queue-precedence SEQUENCE to <0-7>
 */
extern int32 cmd_qos_queueIpp_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_qos_portRemark_set
 * Description:
 *      Use parsed argv to set config - Remark cos state of the port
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
 *      [no] qos remark (cos|dscp|precedence)
 */
extern int32 cmd_qos_portRemark_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


/*************************************************************************************************
 *
 * Command Save Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_qos_save
 * Description:
 *      Create argument array to print command string - QoS general settings
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] qos
 *      qos (advanced|basic)
 *      qos queue strict-priority-num <0-8>
 *      qos queue weight SEQUENCE
 *      qos map cos-queue SEQUENCE to <1-8>
 *      qos map dscp-queue SEQUENCE to <1-8>
 *      qos map precedence-queue SEQUENCE to <1-8>
 *      no qos trust
 *      qos trust (cos|cos-dscp|dscp|precedence)
 */
extern int32 cmd_qos_save(FILE *fp);

/* Function Name:
 *      cmd_qos_port_save
 * Description:
 *      Create argument array to print command string - Qos basic port settings
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      qos cos <0-7>
 *      [no] qos trust
 */
extern int32 cmd_qos_port_save(FILE *fp, sys_logic_port_t port);

#endif /* __CMD_QOS_H__ */
