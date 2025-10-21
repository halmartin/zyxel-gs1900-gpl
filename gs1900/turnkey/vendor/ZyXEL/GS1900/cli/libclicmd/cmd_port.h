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
 * Purpose : Operate Configuration --- Port
 *
 * Feature :
 *
 */

#ifndef __CMD_PORT_H__
#define __CMD_PORT_H__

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

/*
 * Function Declaration
 */

/*************************************************************************************************
 *
 * Command Common Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_port_show
 * Description:
 *      Common command - show port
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
 *      show interfaces IF_PORTS
 */
extern int32 cmd_port_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_port_status_show
 * Description:
 *      Common command - show port status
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
 *      show interfaces IF_PORTS status
 */
extern int32 cmd_port_status_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_port_counter_clear
 * Description:
 *      Common command - clear port counters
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
 *      clear interfaces IF_PORTS counters
 */
extern int32 cmd_port_counter_clear(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

#ifdef CONFIG_SYS_PORT_ISOLATION
/* Function Name:
 *      cmd_port_protected_show
 * Description:
 *      Common command - show protected port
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
 *      show interfaces IF_PORTS protected
 */
extern int32 cmd_port_protected_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif

#ifdef CONFIG_SYS_PORT_ERR_DISABLED
/* Function Name:
 *      cmd_port_errdisable_show
 * Description:
 *      Common command - show port error disable information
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
 *      show errdisable recovery
 */
extern int32 cmd_port_errdisable_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif

#ifdef CONFIG_SYS_PORT_SECURITY
/* Function Name:
 *      cmd_portSecurity_global_show
 * Description:
 *      Common command - show port security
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
 *      show port-security
 */
extern int32 cmd_portSecurity_global_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
/* Function Name:
 *      cmd_port_security_show
 * Description:
 *      Common command - show port security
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
 *      show port-security interfaces IF_PORTS
 */
extern int32 cmd_port_security_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif


/*************************************************************************************************
 *
 * Command Set Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_port_enable_set
 * Description:
 *      Set command - Port state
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
 *      [no] shutdown
 */
extern int32 cmd_port_enable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_port_speed_set
 * Description:
 *      Set command - Port speed config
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
 *      speed (10|100|1000)
 *      speed auto [(10|100|1000|10/100)]
 */
extern int32 cmd_port_speed_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_port_duplex_set
 * Description:
 *      Set command - Port duplex config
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
 *      duplex (auto|full|half)
 */
extern int32 cmd_port_duplex_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_port_fiberSpeed_set
 * Description:
 *      Set command - Fiber port speed config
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
 *      fiber-speed (100|1000)
 *      fiber-speed auto 1000
 */
extern int32 cmd_port_fiberSpeed_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_port_flowCtrl_set
 * Description:
 *      Set command - Port flow control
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
 *      flowcontrol (off|on)
 *      no flowcontrol
 */
extern int32 cmd_port_flowCtrl_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

#ifdef CONFIG_SYS_PORT_DESCRIPTION
/* Function Name:
 *      cmd_port_descp_set
 * Description:
 *      Set command - Port description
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
 *      description WORD<1-32>
 */
extern int32 cmd_port_descp_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif /* CONFIG_SYS_PORT_DESCRIPTION */

#ifdef CONFIG_SYS_PORT_ERR_DISABLED
/* Function Name:
 *      cmd_port_errDisableRecovery_set
 * Description:
 *      Set command - Port error disable recovery reason state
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
 *      [no] errdisable recovery cause (all|acl|broadcast-flood|bpduguard|psecure-violation|unicast-flood|unknown-multicast-flood|selfloop)
 */
extern int32 cmd_port_errDisableRecovery_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_port_errDisableInterval_set
 * Description:
 *      Set command - Port error disable recovery interval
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
 *      errdisable recovery interval <0-86400>
 */
extern int32 cmd_port_errDisableInterval_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif

#ifdef CONFIG_SYS_PORT_SECURITY
/* Function Name:
 *      cmd_portSecurity_global_set
 * Description:
 *      Set command - Port security enable/disable in global view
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
 *      [no] port-security in global view
 */
extern int32 cmd_portSecurity_global_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_port_security_enable_set
 * Description:
 *      Set command - Port security enable/disable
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
 *      no port-security
 */
extern int32 cmd_port_security_enable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_port_noSecurity_set
 * Description:
 *      Set command - Port security disable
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
 *      no port-security address-limit
 */
extern int32 cmd_port_noSecurity_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_port_security_set
 * Description:
 *      Set command - Port security enable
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
 *      port-security mode (classic|dynamic) address-limit <1-256> action (forward|discard|discard-SNMP-LOG|discard-SNMP-LOG-shutdown)
 */
extern int32 cmd_port_security_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif /* CONFIG_SYS_PORT_SECURITY */

#ifdef CONFIG_SYS_PORT_ISOLATION
/* Function Name:
 *      cmd_port_protected_set
 * Description:
 *      Set command - Protected ports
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
 *      [no] protected
 */
extern int32 cmd_port_protected_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif /* CONFIG_SYS_PORT_ISOLATION */


/*************************************************************************************************
 *
 * Command Save Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_port_save
 * Description:
 *      Print command string - Port global configurations
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] errdisable recovery cause (all|acl|broadcast-flood|bpduguard|psecure-violation|unicast-flood|unknown-multicast-flood|selfloop)
 *      errdisable recovery interval <0-86400>
 */
extern int32 cmd_port_save(FILE *fp);

/* Function Name:
 *      cmd_port_save
 * Description:
 *      Print command string - Port attributes
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      interface xxx
 *      shutdown
 *      speed (10|100|1000)
 *      speed auto [(10|100|1000|10/100)]
 *      duplex (auto|full|half)
 *      flowcontrol (off|on)
 *      description WORD<1-32>
 *      port-security mode (classic|dynamic) address-limit <1-256> action (forward|discard|discard-SNMP-LOG|discard-SNMP-LOG-shutdown)
 *      [no] protected
 *      exit
 */
extern int32 cmd_port_port_save(FILE *fp, sys_logic_port_t port);

/* Function Name:
 *      cmd_portSecurity_global_save
 * Description:
 *      Create argument array to print command string - port Security global configurations
 * Input:
 *      None
 * Output:
 *       fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] port-security
 */
 #ifdef CONFIG_SYS_PORT_SECURITY
extern int32 cmd_portSecurity_global_save(FILE *fp);
 #endif

#endif /* __CMD_PORT_H__ */

