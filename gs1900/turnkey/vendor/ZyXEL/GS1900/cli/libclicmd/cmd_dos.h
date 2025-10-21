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
 * Purpose : Operate Configuration --- dos *
 * Feature :
 *
 */
#ifndef __CMD_DOS_H__
#define __CMD_DOS_H__

/*
 * Include Files
 */

/*
 * Symbol Definition
 */

/*************************************************************************************************
 *
 * Command Common Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_dos_show
 * Description:
 *      common command - show dos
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
 *      show dos
 */
extern int32 cmd_dos_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_dos_port_show
 * Description:
 *      common command - show port dos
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
 *      show dos interfaces IF_PORTS
 */
extern int32 cmd_dos_port_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/*************************************************************************************************
 *
 * Command Set Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_dos_typeEnable_set
 * Description:
 *      turn on dos service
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
 *      [no] dos (tcp-frag-off-min-check|synrst-deny|synfin-deny|xma-deny|nullscan-deny|syn-sportl1024-deny|tcphdr-min-check|smurf-deny|icmpv6-ping-max-check|icmpv4-ping-max-check|icmp-frag-pkts-deny|ipv6-min-frag-size-check|pod-deny|tcpblat-deny|udpblat-deny|land-deny|daeqsa-deny)
 */
extern int32 cmd_dos_typeEnable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_dos_maxPingLen_set
 * Description:
 *      turn on dos service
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
 *      dos icmp-ping-max-length <0-65535>
 */
extern int32 cmd_dos_maxPingLen_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_dos_minIPv6FragLen_set
 * Description:
 *      turn on dos service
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
 *      dos ipv6-min-frag-size-length <0-65535>
 */
extern int32 cmd_dos_minIPv6FragLen_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_dos_smurfNetmaskLen_set
 * Description:
 *      turn on dos service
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
 *      dos smurf-netmask <0-32>
 */
extern int32 cmd_dos_smurfNetmaskLen_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_dos_minTCPHdrLen_set
 * Description:
 *      turn on dos service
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
 *      dos tcphdr-min-length <0-31>
 */
extern int32 cmd_dos_minTCPHdrLen_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_dos_portAttackPreventEnable_set
 * Description:
 *      turn on dos service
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
 *      [no] dos
 */
extern int32 cmd_dos_portAttackPreventEnable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_dos_portGarpEnable_set
 * Description:
 *      turn on dos service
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
 *      [no] dos
 */
extern int32 cmd_dos_portGarpEnable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/*************************************************************************************************
 *
 * Command Save Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_dos_save
 * Description:
 *      Print command string - DoS
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] dos (tcp-frag-off-min-check|synrst-deny|synfin-deny|xma-deny|nullscan-deny|syn-sportl1024-deny|tcphdr-min-check|smurf-deny|icmpv6-ping-max-check|icmpv4-ping-max-check|icmp-frag-pkts-deny|ipv6-min-frag-size-check|pod-deny|tcpblat-deny|udpblat-deny|land-deny|daeqsa-deny)
 *      dos ipv6-min-frag-size-length <0-65535>
 *      dos icmp-ping-max-length <0-65535>
 *      dos smurf-netmask <0-32>
 *      dos tcphdr-min-length <0-31>
 */
extern int32 cmd_dos_save(FILE *fp);

/* Function Name:
 *      cmd_dos_save
 * Description:
 *      Print command string - DoS
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] dos
 *      [no] ip gratuitous-arps
 */
extern int32 cmd_dos_port_save(FILE *fp, sys_logic_port_t port);

#if 0
/* Function Name:
 *      cmd_dos_portEnable_set
 * Description:
 *      turn on dos service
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
 *      [no] dos (syn-fin|xma|null-scan|sport-less1024|icmp-frag-pkts|pod|tcp-blat|udp-blat|land|da-eq-sa|smurf|tcp-hdr-min|tcmp-ping-max|ipv6-min-frag)
 */
extern int32 cmd_dos_portEnable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_dos_portEnable_set
 * Description:
 *      turn on dos service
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
 *      [no] dos smurf <0-31>
 *      [no] dos tcp-hdr-min <0-255>
 *      [no] dos icmp-ping-max <0-65535>
 *      [no] dos ipv6-min-frag <0-65535>
 */
extern int32 cmd_dos_portEnableLength_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


/*************************************************************************************************
 *
 * Command Save Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_dos_save
 * Description:
 *      Print command string - DoS
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] dos (syn-fin|xma|null-scan|sport-less1024|icmp-frag-pkts|pod|tcp-blat|udp-blat|land|da-eq-sa|smurf|tcp-hdr-min|tcmp-ping-max|ipv6-min-frag)
 *      [no] dos smurf <0-31>
 *      [no] dos tcp-hdr-min <0-255>
 *      [no] dos icmp-ping-max <0-65535>
 *      [no] dos ipv6-min-frag <0-65535>
 */
extern int32 cmd_dos_port_save(FILE *fp, sys_logic_port_t port);
#endif

#endif

