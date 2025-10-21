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
 * $Revision: 13912 $
 * $Date: 2010-11-05 17:52:17 +0800 (Fri, 05 Nov 2010) $
 *
 * Purpose : Export the public APIs in lower layer module
 *
 * Feature : Export the public APIs in lower layer module
 *
 */
#ifndef __SKI_VOICEVLAN_H__
#define __SKI_VOICEVLAN_H__

/*
 * Include Files
 */
#include <ski/ski_core.h>
#include <voice_vlan/proto_voice_vlan.h>


/*
 * Symbol Definition
 */
typedef enum ski_voice_vlan_cmd_e
{
    /* SKI DHCP SNOOPING SET CMD */
    SKI_VOICEVLAN_SET_BASE = (SKI_CORE_MOD_VOICEVLAN * SKI_CORE_MODCMD_TOTAL),
    SKI_VOICE_VLAN_STATE_SET,
    SKI_VOICE_VLAN_PORT_ENABLE_SET,
    SKI_VOICE_VLAN_PORT_MODE_SET,
    SKI_VOICE_VLAN_COS_MODE_SET,
    SKI_VOICE_VLAN_REMARK_ENABLE_SET,
    SKI_VOICE_VLAN_QOS_SET,
    SKI_VOICE_VLAN_AGING_SET,
    SKI_VOICE_VLAN_SECURITY_ENABLE_SET,
    SKI_VOICE_VLAN_OUI_SET,

    /* SKI VOICEVLAN GET CMD */
    SKI_VOICEVLAN_GET_BASE = (SKI_VOICEVLAN_SET_BASE + SKI_CORE_MODCMD_RANGE),
    SKI_VOICE_VLAN_STATE_GET,
    SKI_VOICE_VLAN_PORT_ENABLE_GET,
    SKI_VOICE_VLAN_PORT_MODE_GET,
    SKI_VOICE_VLAN_COS_MODE_GET,
    SKI_VOICE_VLAN_MBR_GET,
    SKI_VOICE_VLAN_REMARK_ENABLE_GET,
    SKI_VOICE_VLAN_QOS_GET,
    SKI_VOICE_VLAN_AGING_GET,
    SKI_VOICE_VLAN_SECURITY_ENABLE_GET,
    SKI_VOICE_VLAN_OUI_GET,

    /* SKI VOICEVLAN TOTAL CMD */
    SKI_VOICEVLAN_CMD_END
} ski_voice_vlan_cmd_t;

typedef struct ski_voice_vlan_port_enable_s
{
    sys_logic_port_t port;
    sys_enable_t enable;
} ski_voice_vlan_port_enable_t;

typedef struct ski_voice_vlan_port_mode_s
{
    sys_logic_port_t port;
    voice_vlan_port_mode_t  mode;
} ski_voice_vlan_port_mode_t;

typedef struct ski_voice_vlan_cos_mode_s
{
    sys_logic_port_t port;
    voice_vlan_cos_mode_t  mode;
} ski_voice_vlan_cos_mode_t;

typedef struct ski_voice_vlan_mbr_s
{
    sys_logic_port_t port;
    voice_vlan_mbr_type_t type;
} ski_voice_vlan_mbr_t;

typedef struct ski_vlan_oui_s
{
    uint32   index;
    sys_vlan_voiceVlan_oui_t   oui;
}ski_voice_vlan_oui_t;

typedef union ski_voice_vlan_ioctl_u
{
    ski_voice_vlan_oui_t ouiCfg;
    sys_vlan_voiceQos_t voiceQos;
    sys_pri_t pri;
    sys_enable_t enable;
    voice_vlan_state_t state;
    ski_voice_vlan_port_enable_t portEnable;
    ski_voice_vlan_port_mode_t portMode;
    ski_voice_vlan_cos_mode_t cosMode;
    ski_voice_vlan_mbr_t mbr;
    uint32 aging;
    uint32 remarkEnable;
} ski_voice_vlan_ioctl_t;


/*
 * Data Declaration
 */


/*
 * Macro Definition
 */


/*
 * Function Declaration
 */

/* Function Name:
 *      ski_voice_vlan_init
 * Description:
 *      init function of ski Voice VLAN module
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      RT_ERR_OK
 *      RT_ERR_FAILED
 * Note:
 *      None
 */
extern int32 ski_voice_vlan_init(void);

#endif  /* __SKI_VOICEVLAN_H__ */

