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
 * $Revision: 11797 $
 * $Date: 2010-08-06 15:56:58 +0800 (Fri, 06 Aug 2010) $
 *
 * Purpose :
 *
 * Feature :
 *
 */

#ifndef __CMD_LLDP_H__
#define __CMD_LLDP_H__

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
 *      cmd_lldp_show
 * Description:
 *      Common command - show lldp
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
 *      show lldp
 */
extern int32 cmd_lldp_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_lldp_port_show
 * Description:
 *      Common command - show lldp interface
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
 *      show lldp interfaces IF_NMLPORTS
 */
extern int32 cmd_lldp_port_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

#ifdef CONFIG_SYS_PROTO_LLDP_MED
/* Function Name:
 *      cmd_lldp_med_show
 * Description:
 *      Common command - show lldp med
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
 *      show lldp med
 */
extern int32 cmd_lldp_med_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_lldp_portMed_show
 * Description:
 *      Common command - show lldp med of port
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
 *      show lldp interfaces IF_NMLPORTS med
 */
extern int32 cmd_lldp_portMed_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif

/* Function Name:
 *      cmd_lldp_local_show
 * Description:
 *      Common command - show lldp local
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
 *      show lldp local-device
 */
extern int32 cmd_lldp_local_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_lldp_portLocal_show
 * Description:
 *      Common command - show lldp local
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
 *      show lldp interfaces IF_NMLPORTS local-device
 */
extern int32 cmd_lldp_portLocal_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_lldp_remote_show
 * Description:
 *      Common command - show lldp remote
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
 *      show lldp neighbor
 */
extern int32 cmd_lldp_remote_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_lldp_portRemote_show
 * Description:
 *      Common command - show lldp local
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
 *      show lldp interfaces IF_NMLPORTS neighbor
 */
extern int32 cmd_lldp_portRemote_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_lldp_statistics_clear
 * Description:
 *      Common command - clear lldp statistics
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
 *      clear lldp statistics
 */
extern int32 cmd_lldp_statistics_clear(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_lldp_statistics_show
 * Description:
 *      Common command - show lldp statistics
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
 *      show lldp statistics
 */
extern int32 cmd_lldp_statistics_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_lldp_portStatistics_show
 * Description:
 *      Common command - show lldp statistics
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
 *      show lldp interfaces IF_NMLPORTS statistics
 */
extern int32 cmd_lldp_portStatistics_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_lldp_portTlvOverload_show
 * Description:
 *      Common command - show lldp tlv overloading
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
 *      show lldp interfaces IF_NMLPORTS tlvs-overloading
 */
extern int32 cmd_lldp_portTlvOverload_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/*************************************************************************************************
 *
 * Command Set Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_lldp_enable_set
 * Description:
 *      Use parsed argv to set config - LLDP Enable/Disable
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
 *      lldp
 */
extern int32 cmd_lldp_enable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_lldp_transmit_set
 * Description:
 *      Use parsed argv to set config - LLDP port transmit status set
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
 *      [no] lldp transmit
 */
extern int32 cmd_lldp_transmit_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_lldp_receive_set
 * Description:
 *      Use parsed argv to set config - LLDP port receive status set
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
 *      [no] lldp receive
 */
extern int32 cmd_lldp_receive_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_lldp_holdtime
 * Description:
 *      Use parsed argv to set config - LLDP holdtime multiplier set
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
 *      lldp holdtime-multiplier <2-10>
 */
extern int32 cmd_lldp_holdtime(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_lldp_tx_interval
 * Description:
 *      Use parsed argv to set config - LLDP transmission interval set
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
 *      lldp tx-interval <5-32768>
 */
extern int32 cmd_lldp_tx_interval(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_lldp_reinit_delay
 * Description:
 *      Use parsed argv to set config - LLDP reinitialization delay set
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
 *      lldp reinit-delay <1-10>
 */
extern int32 cmd_lldp_reinit_delay(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_lldp_tx_delay
 * Description:
 *      Use parsed argv to set config - LLDP transmition delay set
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
 *      lldp tx-delay <1-8192>
 */
extern int32 cmd_lldp_tx_delay(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

#ifdef CONFIG_SYS_PROTO_LLDP_MED
/* Function Name:
 *      cmd_lldp_med_fast_start_repeat_count_set
 * Description:
 *      Use parsed argv to set config - LLDP MED fast repeat count set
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
 *      lldp med fast-start-repeat-count <1-10>
 */
extern int32 cmd_lldp_med_fast_start_repeat_count_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif

/* Function Name:
 *      cmd_lldp_optional_tlv_set
 * Description:
 *      Use parsed argv to set config - LLDP optional TLVs over ports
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
 *      lldp port (NML-PORT-LIST|all) optional-tlv TLV [TLV] [TLV] [TLV] [TLV] [TLV] [TLV] [TLV]
 */
extern int32 cmd_lldp_optional_tlv_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_lldp_optional_tlv_pvid_set
 * Description:
 *      Use parsed argv to set config - LLDP 802.1 PVID optinal TLV enable status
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
 *      lldp port (NML-PORT-LIST|all) optional-tlv 802.1 pvid (enable|disable)
 */
extern int32 cmd_lldp_optional_tlv_pvid_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_lldp_optional_tlv_vlan_name_set
 * Description:
 *      Use parsed argv to set config - VLAN list of LLDP 802.1 VLAN optinal TLV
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
 *      lldp port (NML-PORT-LIST|all) optional-tlv 802.1 vlan-name (add|remove) VLAN-LIST
 */
extern int32 cmd_lldp_optional_tlv_vlan_name_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_lldp_lldpdu_set
 * Description:
 *      Use parsed argv to set config - LLDP PDU handling when LLDP is disabled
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
 *      lldp lldpdu (filtering|bridging|flooding)
 */
extern int32 cmd_lldp_lldpdu_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

#ifdef CONFIG_SYS_PROTO_LLDP_MED
/* Function Name:
 *      cmd_lldp_med_enable_set
 * Description:
 *      Use parsed argv to set config - LLDP MED enable status over ports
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
 *      [no] lldp port (NML-PORT-LIST|all) med enable
 */
extern int32 cmd_lldp_med_enable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_lldp_med_optional_tlv_set
 * Description:
 *      Use parsed argv to set config - LLDP MED optional TLVs over ports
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
 *      lldp port (NML-PORT-LIST|all) med optional-tlv MEDTLV [MEDTLV] [MEDTLV] [MEDTLV]
 */
extern int32 cmd_lldp_med_optional_tlv_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_lldp_med_network_policy_set
 * Description:
 *      Use parsed argv to set config - LLDP MED network policy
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
 *      lldp med network-policy <1-32> app (voice|voice-signaling|guest-voice|guest-voice-signaling|softphone-voice|video-conferencing|streaming-video|video-signaling) vlan <1-4094> vlan-type (tag|untag) priority <0-7> dscp <0-63>
 */
extern int32 cmd_lldp_med_network_policy_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_lldp_med_network_policy_add_remove_set
 * Description:
 *      Use parsed argv to set config - Add/remove LLDP MED network policy binding over ports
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
 *      lldp port (NML-PORT-LIST|all) med network-policy (add|remove) IDX_LIST
 */
extern int32 cmd_lldp_med_network_policy_add_remove_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_lldp_med_network_policy_voice_auto_set
 * Description:
 *      Use parsed argv to set config - LLDP MED network policy auto mode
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
 *      [no] lldp med network-policy auto
 */
extern int32 cmd_lldp_med_network_policy_voice_auto_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_lldp_med_location_set
 * Description:
 *      Use parsed argv to set config - LLDP MED location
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
 *      lldp port (NML-PORT-LIST|all) med location (coordinate|civic-address|ecs-elin) ADDR
 */
extern int32 cmd_lldp_med_location_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif /*CONFIG_SYS_PROTO_LLDP_MED*/

/*************************************************************************************************
 *
 * Command Save Functions
 *
 *************************************************************************************************/
/* Function Name:
 *      cmd_lldp_save
 * Description:
 *      Use parsed argv to set config - LLDP configurations
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      lldp
 *      lldp holdtime-multiplier <2-10>
 *      lldp tx-interval <5-32768>
 *      lldp reinit-delay <1-10>
 *      lldp tx-delay <1-8192>
 *      lldp lldpdu (filtering|bridging|flooding)
 *      lldp med fast-start-repeat-count <1-10>
 *      lldp med network-policy <1-32> app (voice|voice-signaling|guest-voice|guest-voice-signaling|softphone-voice|video-conferencing|streaming-video|video-signaling) vlan <1-4094> vlan-type (tag|untag) priority <0-7> dscp <0-63>
 *      no lldp med network-policy <1-32>
 *      [no] lldp med network-policy auto
 */
extern int32 cmd_lldp_save(FILE *fp);

/* Function Name:
 *      cmd_lldp_disable_save
 * Description:
 *      Create argument array to print command string - LLDP port status
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      lldp (disable|rx-only|tx-only|tx-and-rx)
 *      lldp optional-tlv TLV [TLV] [TLV] [TLV] [TLV] [TLV] [TLV] [TLV]
 *      lldp optional-tlv 802.1 pvid (enable|disable)
 *      lldp optional-tlv 802.1 vlan-name (add|remove) VLAN-LIST
 *      [no] lldp med enable
 *      lldp med optional-tlv MEDTLV [MEDTLV] [MEDTLV] [MEDTLV]
 *      lldp med network-policy (add|remove) IDX_LIST
 *      lldp med location (coordinate|civic-address|ecs-elin) ADDR
 */
extern int32 cmd_lldp_port_save(FILE *fp, sys_logic_port_t port);

#endif /* __CMD_LLDP_H__ */

