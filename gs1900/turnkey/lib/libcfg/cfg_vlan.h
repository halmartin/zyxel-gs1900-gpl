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
 * $Revision: 16265 $
 * $Date: 2011-03-14 15:07:36 +0800 (Mon, 14 Mar 2011) $
 *
 * Purpose : Operate Configuration --- VLAN
 *
 * Feature :
 *
 */

#ifndef __CFG_VLAN_H__
#define __CFG_VLAN_H__

/*
 * Include Files
 */
#include <common/sys_list.h>
#include <libsal/sal_vlan.h>

/*
 * Symbol Definition
 */
#define DFLT_VLAN_DATABASE_KEY  SYS_LIST_KEY_ID

typedef struct cfg_vlan_s
{
    /* Static VLAN list */
    sys_list_array_t vlanlist;
    sys_vlan_cfgEntry_t cfgEntry[SYS_VLAN_STATIC_NUM];

    /* Administrative VLAN */
    struct
    {
        struct
        {
            sys_vlan_portMode_t mode;
            sys_enable_t uplink;
            sys_vlanmask_t vmTrunkAllowed;
        } port[SYS_LOGICPORT_NUM_MAX];
    } adminVlan;

    /* Default VLAN */
    struct
    {
        sys_vid_t vid;
    } defaultVlan;

#ifdef CONFIG_SYS_MANAGEMENT_VLAN
    struct
    {
        sys_vid_t vid;
    } mgmtVlan;
#endif

#ifdef CONFIG_SYS_SOFTWARE_GUEST_VLAN
    struct
    {
        sys_vid_t vid;
    } guestVlan;
#endif


#ifdef CONFIG_SYS_PROTO_VOICEVLAN
    struct
    {
        sys_vid_t vid;
        voice_vlan_state_t state;
        uint32  aging;
        sys_enable_t portEnable[SYS_LOGICPORT_NUM_MAX];
        voice_vlan_port_mode_t portMode[SYS_LOGICPORT_NUM_MAX];
        voice_vlan_cos_mode_t cosMode[SYS_LOGICPORT_NUM_MAX];
        sys_enable_t remarkEnable;
        sys_vlan_voiceQos_t qosInfo;
        sal_voiceVanOuiCfg_t ouiInfo[SYS_VLAN_VOICEVLAN_ENTRY_NUM];
    } voiceVlan;
#endif

#ifdef CONFIG_SYS_MAC_VLAN
    struct sal_cfg_macBasedVlanCfg_s
    {
        uint32 maxEntryNum;
        sys_vlan_macBasedVlan_t mvlanCfg[SYS_VLAN_MACVLAN_ENTRY_NUM];
        sys_logic_portmask_t activePm;
    } macVlan;
#endif

#ifdef CONFIG_SYS_PORT_VLAN_TRUNKING
    struct
    {
        sys_enable_t portEnable[SYS_LOGICPORT_NUM_MAX];
    } vlanTrunking;
#endif
} cfg_vlan_t;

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
 *      cfg_vlan_list_init
 * Description:
 *      Set config to shared memory - VLAN List Init
 * Input:
 *      key - the key of vlan list
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_vlan_list_init(sys_list_key_t key);

/* Function Name:
 *      cfg_vlan_list_destroy
 * Description:
 *      Set config to shared memory - VLAN List Destroy
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_vlan_list_destroy(void);

/* Function Name:
 *      cfg_vlan_list_add
 * Description:
 *      Set config to shared memory - VLAN List Add
 * Input:
 *      vid   - vlan id
 *      pName - vlan name
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_vlan_list_add(sys_vid_t vid, sys_namestr_t *pName);

/* Function Name:
 *      cfg_vlan_list_update
 * Description:
 *      Set config to shared memory - VLAN List Update
 * Input:
 *      vid    - vlan id
 *      pEntry - vlan entry
 * Output:
 *      Noneb
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_vlan_list_update(sys_vid_t vid, sys_vlan_cfgEntry_t *pEntry);

/* Function Name:
 *      cfg_vlan_list_del
 * Description:
 *      Set config to shared memory - VLAN List Del
 * Input:
 *      vid - vlan id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_vlan_list_del(sys_vid_t vid);

/* Function Name:
 *      cfg_vlan_list_vidExist_ret
 * Description:
 *      Return config in shared memory - VLAN List Id Exist
 * Input:
 *      vid    - vlan id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_vlan_list_vidExist_ret(sys_vid_t vid);

/* Function Name:
 *      cfg_vlan_list_get
 * Description:
 *      Set config to shared memory - VLAN List Get
 * Input:
 *      vid    - vlan id
 *      pEntry - vlan entry
 * Output:
 *      Noneb
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 cfg_vlan_list_get(sys_vid_t vid, sys_vlan_cfgEntry_t *pEntry);

/* Function Name:
 *      cfg_vlan_list_sortId_get
 * Description:
 *      Set config to shared memory - VLAN Sort List Get
 * Input:
 *      pEntry - vlan entry
 *      idx    - index
 * Output:
 *      Noneb
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_vlan_list_sortId_get(sys_nodeid_t idx, sys_vlan_cfgEntry_t *pEntry);

/* Function Name:
 *      cfg_vlan_listPtr_ret
 * Description:
 *      Set config to shared memory - VLAN List Pointer
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      vlan list pointer
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_vlan_listPtr_ret(void);

/* Function Name:
 *      cfg_vlan_listNameExist_ret
 * Description:
 *      Return config in shared memory - VLAN List Name Exist
 * Input:
 *      pName  - vlan name
 * Output:
 *      None
 * Return:
 *      TRUE
 *      FALSE
 * Note:
 *    None
 */
extern int32 cfg_vlan_listNameExist_ret(sys_namestr_t *pName);

/* Function Name:
 *      cfg_vlan_vidByName_get
 * Description:
 *      Return config in shared memory - VLAN VID Get by Name
 * Input:
 *      pName - vlan name
 * Output:
 *      pVid  - vlan id
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_vlan_vidByName_get(sys_namestr_t *pName, sys_vid_t *pVid);

/* Function Name:
 *      cfg_vlan_init
 * Description:
 *      Set config to shared memory - VLAN initialize
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_vlan_init(void);

/* Function Name:
 *      cfg_vlan_defaultVid_set
 * Description:
 *      Set the default vlan id
 * Input:
 *      vid - the default vid
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 * Note:
 *      None
 */
extern int32 cfg_vlan_defaultVid_set(sys_vid_t vid);

/* Function Name:
 *      cfg_vlan_defaultVid_get
 * Description:
 *      Get the default vlan id
 * Input:
 *      None
 * Output:
 *      pVid - pointer of the vid
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_vlan_defaultVid_get(sys_vid_t *pVid);

/* Function Name:
 *      cfg_vlan_portAdminMode_set
 * Description:
 *      Set config to shared memory - VLAN Port Mode
 * Input:
 *      port - port id
 *      mode - vlan port mode
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_vlan_portAdminMode_set(sys_logic_port_t port, sys_vlan_portMode_t mode);

/* Function Name:
 *      cfg_vlan_portAdminMode_get
 * Description:
 *      Get config to shared memory - VLAN Port Mode
 * Input:
 *      port  - port id
 * Output:
 *      pMode - vlan port mode
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 cfg_vlan_portAdminMode_get(sys_logic_port_t port, sys_vlan_portMode_t *pMode);

/* Function Name:
 *      cfg_vlan_portAdminRoleUplinkEnable_set
 * Description:
 *      Set the VLAN port uplink role.
 * Input:
 *      port   - port id
 *      enable - state
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 */
extern int32 cfg_vlan_portAdminRoleUplinkEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      cfg_vlan_portAdminRoleUplinkEnable_get
 * Description:
 *      Get the VLAN port uplink role state.
 * Input:
 *      port     - port id
 * Output:
 *      *pEnable - point to the state
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_INPUT
 * Note:
 */
extern int32 cfg_vlan_portAdminRoleUplinkEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

//extern int32 cfg_vlan_portAdminAcceptFrameType_set(sys_logic_port_t port, sys_vlan_frameType_t type);
//extern int32 cfg_vlan_portAdminAcceptFrameType_get(sys_logic_port_t port, sys_vlan_frameType_t *pType);
//extern int32 cfg_vlan_portAdminIgrFilterEnable_set(sys_logic_port_t port, sys_enable_t enable);
//extern int32 cfg_vlan_portAdminIgrFilterEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      cfg_vlan_portTrunkAllowedVlan_set
 * Description:
 *      Set the vlan trunk allowed membership of speicific port
 * Input:
 *      port      - port id
 *      pVlanmask - pointer of port vlanmask
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_vlan_portTrunkAllowedVlan_set(sys_logic_port_t port, sys_vlanmask_t *pVlanmask);

/* Function Name:
 *      cfg_vlan_portTrunkAllowedVlan_get
 * Description:
 *      Get the vlan trunk allowed membership of speicific port
 * Input:
 *      port      - port id
 * Output:
 *      pVlanmask - pointer of port vlanmask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_vlan_portTrunkAllowedVlan_get(sys_logic_port_t port, sys_vlanmask_t *pVlanmask);

//extern int32 cfg_vlan_portAdminPvid_set(sys_logic_port_t port, sys_vid_t pvid);
//extern int32 cfg_vlan_portAdminPvid_get(sys_logic_port_t port, sys_vid_t *pPvid);
//extern int32 cfg_vlan_portAdminVlanMember_set(sys_logic_port_t port, sys_port_vlanMember_t *pVlanMbr);
//extern int32 cfg_vlan_portAdminVlanMember_get(sys_logic_port_t port, sys_port_vlanMember_t *pVlanMbr);



#ifdef CONFIG_SYS_MANAGEMENT_VLAN
/* Function Name:
 *      cfg_vlan_mgmtVid_set
 * Description:
 *      Set management vlan id
 * Input:
 *      vid - the management vid
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 * Note:
 *      None
 */
extern int32 cfg_vlan_mgmtVid_set(sys_vid_t vid);

/* Function Name:
 *      cfg_vlan_mgmtVid_get
 * Description:
 *      Get management vlan id
 * Input:
 *      None
 * Output:
 *      pVid - pointer of the vid
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_vlan_mgmtVid_get(sys_vid_t *pVid);
#endif

#ifdef CONFIG_SYS_SOFTWARE_GUEST_VLAN
/* Function Name:
 *      cfg_vlan_guestVid_set
 * Description:
 *      Set guest vlan id
 * Input:
 *      vid - the guest VLAN ID
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 * Note:
 *      None
 */
extern int32 cfg_vlan_guestVid_set(sys_vid_t vid);

/* Function Name:
 *      cfg_vlan_guestVid_get
 * Description:
 *      Get guest vlan id
 * Input:
 *      None
 * Output:
 *      pVid - pointer of the vid
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_vlan_guestVid_get(sys_vid_t *pVid);
#endif


#ifdef CONFIG_SYS_PROTO_VOICEVLAN
/* Function Name:
 *      cfg_vlan_voiceVid_set
 * Description:
 *      Set voice vlan id
 * Input:
 *      vid - the voice VLAN ID
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 * Note:
 *      None
 */
extern int32 cfg_vlan_voiceVid_set(sys_vid_t vid);

/* Function Name:
 *      cfg_vlan_voiceVid_get
 * Description:
 *      Get voice vlan id
 * Input:
 *      None
 * Output:
 *      pVid - pointer of the vid
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_vlan_voiceVid_get(sys_vid_t *pVid);

/* Function Name:
 *      cfg_vlan_voiceVlanState_get
 * Description:
 *      Get voice vlan configuration enable status.
 * Input:
 *      None
 * Output:
 *      pState -  enable status pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32
cfg_vlan_voiceVlanState_get(voice_vlan_state_t *pState);

/* Function Name:
 *      cfg_vlan_voiceVlanState_set
 * Description:
 *      Set voice vlan configuration enable status.
 * Input:
 *      state - voice vlan state
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
extern int32
cfg_vlan_voiceVlanState_set(voice_vlan_state_t state);

/* Function Name:
 *      cfg_vlan_voiceVlanAging_get
 * Description:
 *      Get voice vlan configuration aging value.
 * Input:
 *      None
 * Output:
 *      pAging -  aging value pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32
cfg_vlan_voiceVlanAging_get(uint32 *pAging);

/* Function Name:
 *      cfg_vlan_voiceVlanAging_set
 * Description:
 *      Set voice vlan configuration enable status.
 * Input:
 *      None
 * Output:
 *      aging -  aging value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32
cfg_vlan_voiceVlanAging_set(uint32 aging);


/* Function Name:
 *      cfg_vlan_portVoiceVlanEnable_get
 * Description:
 *      Get voice vlan configuration enable status.
 * Input:
 *      None
 * Output:
 *      pEnable -  enable status pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32
cfg_vlan_portVoiceVlanEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      cfg_vlan_portVoiceVlanEnable_set
 * Description:
 *      Set voice vlan configuration enable status.
 * Input:
 *      port    - port id
 * Output:
 *      pEnable - enable status pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID      - invalid port id
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
extern int32
cfg_vlan_portVoiceVlanEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      cfg_vlan_portVoiceVlanMode_get
 * Description:
 *      Get voice vlan configuration port mode status.
 * Input:
 *      None
 * Output:
 *      pMode -  mode  pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32
cfg_vlan_portVoiceVlanMode_get(sys_logic_port_t port, voice_vlan_port_mode_t *pMode);

/* Function Name:
 *      cfg_vlan_portVoiceVlan_mode_set
 * Description:
 *      Set voice vlan configuration port mode.
 * Input:
 *      port - port id
 * Output:
 *      mode - mode value pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID      - invalid port id
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
extern int32
cfg_vlan_portVoiceVlan_mode_set(sys_logic_port_t port, voice_vlan_port_mode_t mode);

/* Function Name:
 *      cfg_vlan_voiceVlanQos_get
 * Description:
 *      Get voice vlan qos configuration.
 * Input:
 *      port       - port id
 * Output:
 *      pVoiceQos - voice vlan pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID      - invalid port id
 * Note:
 *      None
 */
extern int32
cfg_vlan_voiceVlanQos_get(sys_vlan_voiceQos_t *pVoiceQos);

/* Function Name:
 *      cfg_vlan_voiceVlanQos_set
 * Description:
 *      Set voice vlan configuration.
 * Input:
 *      voiceQos - voice vlan qos infor
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PRIORITY
 *      SYS_ERR_DSCP_ID
 * Note:
 *      None
 */
extern int32
cfg_vlan_voiceVlanQos_set(sys_vlan_voiceQos_t voiceQos);

/* Function Name:
 *      cfg_vlan_voiceVlancosMode_get
 * Description:
 *      Get voice vlan configuration port cos mode status.
 * Input:
 *       port    - port id
 * Output:
 *      pCosMode -  port cos mode  pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32
cfg_vlan_voiceVlancosMode_get(sys_logic_port_t port,voice_vlan_cos_mode_t *pCosMode);

/* Function Name:
 *      cfg_vlan_voiceVlancosMode_set
 * Description:
 *      Set voice vlan  port cos mode configuration.
 * Input:
 *       port    - port id
  *      cosMode -  port cos mode value
 * Output:
*        None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32
cfg_vlan_voiceVlancosMode_set(sys_logic_port_t port,voice_vlan_cos_mode_t cosMode);

/* Function Name:
 *      cfg_vlan_voiceVlan1pRemarkEnable_get
 * Description:
 *      Get voice vlan configuration 1p remark enable status.
 * Input:
 *      None
 * Output:
 *      pEnable -  enable status pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32
cfg_vlan_voiceVlan1pRemarkEnable_get(sys_enable_t *pEnable);

/* Function Name:
 *      cfg_vlan_voiceVlan1pRemarkEnable_set
 * Description:
 *      Set voice vlan configuration 1p remark enable status.
 * Input:
 *      None
 * Output:
 *      enable -  enable
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
extern int32
cfg_vlan_voiceVlan1pRemarkEnable_set(sys_enable_t enable);

/* Function Name:
 *      cfg_vlan_voiceVlanOui_get
 * Description:
 *      Get voice vlan OUI configuration.
 * Input:
 *      entryIdx - oui index
 * Output:
 *      pOui     - oui pointer
 *      pName    - oui name
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32
cfg_vlan_voiceVlanOui_get(uint32 entryIdx, sys_vlan_voiceVlan_oui_t *pOui, sys_namestr_t *pName);

/* Function Name:
 *      cfg_vlan_voiceVlanOui_set
 * Description:
 *      Get voice vlan OUI configuration.
 * Input:
 *      entryIdx - oui index
 *      pOui     - oui pointer
 *      pName    - oui name
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32
cfg_vlan_voiceVlanOui_set(uint32 entryIdx, sys_vlan_voiceVlan_oui_t *pOui, sys_namestr_t *pName);
#endif

#ifdef CONFIG_SYS_MAC_VLAN
/* Function Name:
 *      cfg_vlan_macVlan_get
 * Description:
 *      Get Mac based based VLAN entry
 * Input:
 *      entryIdx        - entry index
 * Output:
 *      pEntry          - pointer of the entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_vlan_macVlan_get(uint32 entryIdx, sys_vlan_macBasedVlan_t *pEntry);

/* Function Name:
 *      cfg_vlan_macVlan_set
 * Description:
 *      Get Mac based based VLAN entry
 * Input:
 *      entryIdx        - entry index
 *      pEntry          - pointer of the entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_vlan_macVlan_set(uint32 entryIdx, sys_vlan_macBasedVlan_t *pEntry);

/* Function Name:
 *      cfg_vlan_macVlan_mbr_get
 * Description:
 *      Get port membership of mac vlan
 * Input:
 *      macGroup_idx - mac group index
 * Output:
 *      pMvlanPm      - pointer to membership of specificed mac group
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_OUT_OF_RANGE -mac group index is out of range
 *      SYS_ERR_NULL_POINTER - input parameter may be null pointer
 * Note:
 *      None
 */
extern int32
cfg_vlan_macVlan_mbr_get(sys_logic_portmask_t *pMvlanPm);

/* Function Name:
 *      cfg_vlan_macVlan_mbr_set
 * Description:
 *      Set port membership of mac vlan
 * Input:
 *      mvlanPm      -membership of specificed mac group
 * Output:
 *
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_OUT_OF_RANGE - mac group index is out of range
 * Note:
 *      None
 */
extern int32
cfg_vlan_macVlan_mbr_set(sys_logic_portmask_t mvlanPm);

/* Function Name:
 *      cfg_vlan_macVlanMaxEntryNum_get
 * Description:
 *      Get maximum entry number of Mac based VLAN entry
 * Input:
 *      None
 * Output:
 *      pMaxEntryNum - maximum entry number of Mac based VLAN entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_vlan_macVlanMaxEntryNum_get(uint32 *pMaxEntryNum);

/* Function Name:
 *      cfg_vlan_macVlanMaxEntryNum_set
 * Description:
 *      Set maximum entry number of Mac based VLAN entry
 * Input:
 *      maxEntryNum - maximum entry number of Mac based VLAN entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_vlan_macVlanMaxEntryNum_set(uint32 maxEntryNum);
#endif

#ifdef CONFIG_SYS_PORT_VLAN_TRUNKING
/* Function Name:
 *      cfg_vlan_portVlanTrunking_set
 * Description:
 *      set port VLAN Trunking
 * Input:
 *      port   - port id
 *      enable - state
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 cfg_vlan_portVlanTrunking_set(sys_logic_port_t port,sys_enable_t enable);

/* Function Name:
 *      cfg_vlan_portVlanTrunking_get
 * Description:
 *      get port VLAN Trunking
 * Input:
 *      port   - port id
 *      pEnable - pointer of enable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_vlan_portVlanTrunking_get(sys_logic_port_t port, sys_enable_t *pEnable);
#endif

#endif /* __CFG_VLAN_H__ */

