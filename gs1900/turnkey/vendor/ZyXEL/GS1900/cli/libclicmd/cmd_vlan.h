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
 * $Revision: 16309 $
 * $Date: 2011-03-16 16:41:33 +0800 (Wed, 16 Mar 2011) $
 *
 * Purpose : Operate Configuration --- VLAN
 *
 * Feature :
 *
 */

#ifndef __CMD_VLAN_H__
#define __CMD_VLAN_H__

/*
 * Include Files
 */
#include <libsal/sal_vlan.h>

/*
 * Symbol Definition
 */


/*
 * Data Declaration
 */

/*
 * Macro Definition
 */

#define CMD_ERR_CONTINUE_VLAN_PORTMODE(mode, lport) \
{                                                   \
    sys_vlan_portMode_t __mode;                     \
    sal_vlan_portAdminMode_get(lport, &__mode);     \
    if (mode != __mode)                             \
    {                                               \
        char __portStr[SYS_PORT_STR_LEN];           \
        SYS_MEM_CLEAR(__portStr);                   \
        LP2STR(lport, __portStr);                   \
        SYS_PRINTF("Port %s: Port mode is not %s\n", __portStr, text_vlan_portMode[mode].text); \
        continue;                                   \
    }                                               \
}


/*
 * Function Declaration
 */

/*************************************************************************************************
 *
 * Command Common Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_vlan_port_show
 * Description:
 *      Common command - show vlan port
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
 *      show interfaces switchport IF_PORTS
 */
extern int32 cmd_vlan_port_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_vlan_dfltVlan_show
 * Description:
 *      Common command - show default vlan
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
 *      show vlan default-vlan
 */
extern int32 cmd_vlan_dfltVlan_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_vlan_portMembership_show
 * Description:
 *      Common command - show vlan port membership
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
 *      show vlan VLAN-LIST interfaces IF_PORTS membership
 */
extern int32 cmd_vlan_portMembership_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_vlan_show
 * Description:
 *      Common command - show vlan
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
 *      show vlan [(VLAN-LIST|dynamic|static)]
 */
extern int32 cmd_vlan_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

#ifdef CONFIG_SYS_MAC_VLAN
/* Function Name:
 *      cmd_vlan_mac_show
 * Description:
 *      Common command - show MAC vlan port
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
 *      show vlan mac-vlan [A:B:C:D:E:F]
 */
extern int32 cmd_vlan_mac_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_vlan_mac_show
 * Description:
 *      Common command - show MAC vlan port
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
 *      show vlan mac-vlan interfaces IF_PORTS
 */
extern int32 cmd_vlan_portMac_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif

#ifdef CONFIG_SYS_PROTO_VOICEVLAN


/* Function Name:
 *      cmd_vlan_voice_show
 * Description:
 *      Common command - show MAC vlan port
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
 *      show voice-vlan
 */
extern int32 cmd_vlan_voice_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_vlan_voiceAuto_show
 * Description:
 *      Common command - show MAC vlan port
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
 *      show voice-vlan mode oui [interfaces IF_PORTS]
 */
extern int32 cmd_vlan_voiceType_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif /* CONFIG_SYS_PROTO_VOICEVLAN */

#ifdef CONFIG_SYS_SUBNET_VLAN
/* Function Name:
 *      cmd_vlan_subnet_show
 * Description:
 *      Common command - show subnet vlan port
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
 *      show vlan subnet-vlan [A.B.C.D]
 */
extern int32 cmd_vlan_subnet_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif

#ifdef CONFIG_SYS_MANAGEMENT_VLAN
/* Function Name:
 *      cmd_vlan_mgmt_show
 * Description:
 *      Common command - show subnet vlan port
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
 *      show management-vlan
 */
extern int32 cmd_vlan_mgmt_show(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif


/*************************************************************************************************
 *
 * Command Set Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_vlan_create_set
 * Description:
 *      Use parsed argv to set config - VLAN Create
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
 *      [no] vlan VLAN-LIST
 */
extern int32 cmd_vlan_create_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_vlan_name_set
 * Description:
 *      Use parsed argv to set config - VLAN Create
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
 *      name NAME
 */
extern int32 cmd_vlan_name_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_vlan_defaultVid_set
 * Description:
 *      Use parsed argv to set config - Default VLAN Set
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
 *      default-vlan <1-4094>
 */
extern int32 cmd_vlan_defaultVid_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_vlan_portMode_set
 * Description:
 *      Use parsed argv to set config - VLAN mode to Port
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
 *      switchport mode (access|dot1q-tunnel|general|trunk)
 */
extern int32 cmd_vlan_portMode_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_vlan_portDot1qTunnelTpid_set
 * Description:
 *      Set per-port dot1q-tunnel TPID config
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
 *      switchport vlan tpid VALUE
 */
extern int32 cmd_vlan_portDot1qTunnelTpid_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_vlan_portPvid_set
 * Description:
 *      Use parsed argv to set config - VLAN PVID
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
 *      switchport general pvid <1-4094>
 */
extern int32 cmd_vlan_portPvid_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_vlan_igrFilterEnable_set
 * Description:
 *      Use parsed argv to set config - VLAN Ingress Filter Enable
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
 *      [no] switchport general ingress-filtering disable
 */
extern int32 cmd_vlan_igrFilterEnable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_vlan_portIgrFilterEnable_set
 * Description:
 *      Use parsed argv to set config - VLAN Ingress Filter Enable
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
extern int32 cmd_vlan_portIgrFilterEnable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_vlan_portAcceptFrameType_set
 * Description:
 *      Use parsed argv to set config - VLAN Accept Frame Type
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
 *      switchport general acceptable-frame-type (all|tagged-only|untagged-only)
 */
extern int32 cmd_vlan_portAcceptFrameType_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

#ifdef CONFIG_SYS_PORT_VLAN_TRUNKING
/* Function Name:
 *      cmd_vlan_portVlanTrunking_set
 * Description:
 *      Use parsed argv to set config - Port VLAN Trunking Enable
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
 *      [no] switchport hybrid vlan-Trunking
 */
extern int32 cmd_vlan_portVlanTrunking_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif

/* Function Name:
 *      cmd_vlan_portGeneralVlan_set
 * Description:
 *      Use parsed argv to set config - General port allowed vlan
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
 *      switchport general allowed vlan add VLAN-LIST [(tagged|untagged)]
 *      switchport general allowed vlan remove VLAN-LIST
 */
extern int32 cmd_vlan_portGeneralVlan_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_vlan_portAccessVlan_set
 * Description:
 *      Use parsed argv to set config - Access port allowed vlan
 * Input:
 *      cmd  - pointer of command elements
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      switchport access vlan <1-4094>
 *      no switchport access vlan
 */
extern int32 cmd_vlan_portAccessVlan_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_vlan_portDot1qtunnelVlan_set
 * Description:
 *      Use parsed argv to set config - Access port allowed vlan
 * Input:
 *      cmd  - pointer of command elements
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      switchport dot1q-tunnel vlan <1-4094>
 *      no switchport dot1q-tunnel vlan
 */
extern int32 cmd_vlan_portDot1qtunnelVlan_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_vlan_portTrunkVlan_set
 * Description:
 *      Use parsed argv to set config - Trunk port allowed/native vlan
 * Input:
 *      cmd  - pointer of command elements
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      no switchport trunk native vlan
 *      switchport trunk native vlan <1-4094>
 *      switchport trunk allowed vlan (add|remove) VLAN-LIST
 */
extern int32 cmd_vlan_portTrunkVlan_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_vlan_portDfltVlanTagged_set
 * Description:
 *      Use parsed argv to set config - Set port in default vlan to be tagged or untagged
 * Input:
 *      cmd  - pointer of command elements
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] switchport default-vlan tagged
 */
extern int32 cmd_vlan_portDfltVlanTagged_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_vlan_portForbidDfltVlan_set
 * Description:
 *      Use parsed argv to set config - Forbid default vlan
 *      cmd  - pointer of command elements
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      [no] switchport forbidden default-vlan
 */
extern int32 cmd_vlan_portForbidDfltVlan_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_vlan_portForbidDfltVlan_set
 * Description:
 *      Use parsed argv to set config - Forbid vlan
 *      cmd  - pointer of command elements
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      switchport forbidden vlan (add|remove) VLAN-LIST
 */
extern int32 cmd_vlan_portForbidVlan_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);


#ifdef CONFIG_SYS_MAC_VLAN
/* Function Name:
 *      cmd_vlan_macVlan_add
 * Description:
 *      Use parsed argv to set config - Add mac based VLAN config
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      vlan mac-vlan A:B:C:D:E:F vlan <1-4094>
 */
extern int32 cmd_vlan_macVlan_add(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_vlan_macVlan_del
 * Description:
 *      Use parsed argv to set config - Remove Mac Based VLAN config
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      no vlan mac-vlan [A:B:C:D:E:F]
 */
extern int32 cmd_vlan_macVlan_del(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_vlan_pvlanVlan_set
 * Description:
 *      Use parsed argv to set config - MVLAN Port config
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
 *      For 8328 only
 *      vlan mac-vlan
 */
extern int32 cmd_vlan_portMacVlanEnable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif

#ifdef CONFIG_SYS_PROTO_VOICEVLAN
/* Function Name:
 *      cmd_vlan_voiceVlanState_set
 * Description:
 *      Use parsed argv to set config - Voice VLAN state config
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
 *     voice-vlan  state (auto-enabled | oui-enabled | disabled)
 */
extern int32 cmd_vlan_voiceVlanState_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_vlan_voiceVlanVid_set
 * Description:
 *      Use parsed argv to set config - Voice VLAN vid config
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
 *     voice-vlan vlan <1-4094>
 */
extern int32 cmd_vlan_voiceVlanVid_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_vlan_voiceVlanPri_set
 * Description:
 *      Use parsed argv to set config - Voice VLAN priority config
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
 *      vlan voice-vlan pri <0-7>
 */
extern int32 cmd_vlan_voiceVlanPri_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

 /* Function Name:
 *      cmd_vlan_voiceVlanVpt_set
 * Description:
 *      Use parsed argv to set config - Voice VLAN vpt  config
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
 *      voice-vlan vpt  <0-7>
 */
extern int32 cmd_vlan_voiceVlanVpt_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

  /* Function Name:
 *      cmd_vlan_voiceVlanDscp_set
 * Description:
 *      Use parsed argv to set config - Voice VLAN dscp  config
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
 *      voice-vlan dscp <0-63>
 */
extern int32 cmd_vlan_voiceVlanDscp_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

  /* Function Name:
 *      cmd_vlan_portvoiceVlancosMode_set
 * Description:
 *      Use parsed argv to set config - Voice VLAN cos mode config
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
 *      voice-vlan cos mode (src |all)
 */
extern int32 cmd_vlan_portvoiceVlancosMode_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_vlan_voiceVlanAging_set
 * Description:
 *      Use parsed argv to set config - Voice VLAN Aging config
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
 *      vlan voice-vlan aging <1-65536>
 */
extern int32 cmd_vlan_voiceVlanAging_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_vlan_voiceVlanOui_add
 * Description:
 *      Use parsed argv to set config - Voice VLAN OUI config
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
 *      voice-vlan oui-table add A:B:C  DESCRIPTION
 */
extern int32 cmd_vlan_voiceVlanOui_add(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_vlan_voiceVlanOui_del
 * Description:
 *      Use parsed argv to set config - Voice VLAN OUI config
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
 *     voice-vlan oui-table remove [A:B:C]
 */
extern int32 cmd_vlan_voiceVlanOui_del(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_vlan_portVoiceVlanEnable_set
 * Description:
 *      Use parsed argv to set config - Voice VLAN port setting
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
 *      voice-vlan admin-status (enable |disable)
 */
extern int32 cmd_vlan_portVoiceVlanEnable_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_vlan_portVoiceVlanMode_set
 * Description:
 *      Use parsed argv to set config - Voice VLAN port mode setting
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
 *      voice-vlan mode (auto|manual)
 */
extern int32 cmd_vlan_portVoiceVlanMode_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif

#ifdef CONFIG_SYS_SUBNET_VLAN
/* Function Name:
 *      cmd_vlan_subnetVlan_add
  * Description:
 *      Use parsed argv to set config - Subnet VLAN  config
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      vlan subnet-vlan A.B.C.D netmask A.B.C.D vlan <1-4094> [priority <0-7>]
 */
extern int32 cmd_vlan_subnetVlan_add(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);

/* Function Name:
 *      cmd_vlan_subnetVlan_del
 * Description:
 *      Use parsed argv to set config - Subnet VLAN priority config
 * Input:
 *      cmd  - pointer of command element
 *      vty  - pointer of vty
 *      argc - parsed argument number
 *      argv - parsed argument string array
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      no vlan subnet-vlan [A.B.C.D netmask A.B.C.D]
 */
extern int32 cmd_vlan_subnetVlan_del(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif

#ifdef CONFIG_SYS_MANAGEMENT_VLAN
/* Function Name:
 *      cmd_vlan_mgmVid_set
 * Description:
 *      Use parsed argv to set config - Management VLAN Set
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
 *      management-vlan vlan <1-4094>
 */
extern int32 cmd_vlan_mgmVid_set(struct cmd_element *cmd, struct vty *vty, int argc, char *argv[]);
#endif /*#ifdef CONFIG_SYS_MANAGEMENT_VLAN*/

/*************************************************************************************************
 *
 * Command Save Functions
 *
 *************************************************************************************************/

/* Function Name:
 *      cmd_vlan_save
 * Description:
 *      Create argument array to print command string - Print the VLAN configuraitons
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      vlan default-vlan <1-4094>
 *      vlan VLAN-LIST
 *      vlan <1-4094> name NAME
 *      vlan VLAN-LIST (excluded|forbidden|tagged|untagged) port (PORT-LIST|all)
 *
 *      vlan remote-span <2-4094>
 *
 *      vlan protocol-vlan group <1-8> frame-type (ethernet_ii|llc_other|snap_1042) protocol-value VALUE
 *
 *      vlan voice-vlan  state (auto-enabled | oui-enabled | disabled)
 *      vlan voice-vlan vid <1-4094>
 *      vlan voice-vlan cos <0-7>
 *      vlan voice-vlan vpt <0-7>
 *      vlan voice-vlan dscp  <0-63>
 *      vlan voice-vlan aging <1-65536>
 *
 *      vlan subnet-vlan A.B.C.D netmask A.B.C.D vlan <1-4094> [priority <0-7>]
 *
 *      vlan mac-vlan A:B:C:D:E:F vlan <1-4094> [priority <0-7>]
 *
 *      management-vlan vlan <1-4094>
 */
extern int32 cmd_vlan_save(FILE *fp);

/* Function Name:
 *      cmd_vlan_port_save
 * Description:
 *      Create argument array to print command string - VLAN Port Configurations
 * Input:
 *      None
 * Output:
 *      fp - file pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      vlan mode (access|dot1q-tunnel|general|trunk)
 *      vlan pvid <1-4094>
 *      [no] vlan ingress-filter
 *      vlan accept-frame-type (all|tag-only|untag-only)
 *
 *      vlan protocol-vlan group <1-8> vlan <1-4094> [priority <0-7>]
 *
 *      vlan voice-vlan cos mode (src|all)
 *      vlan voice-vlan admin-status (disable|enable)
 *      vlan voice-vlan mode (auto|manual)
 */
extern int32 cmd_vlan_port_save(FILE *fp, sys_logic_port_t port);

#endif /* __CMD_VLAN_H__ */

