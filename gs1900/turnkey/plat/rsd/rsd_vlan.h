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
 * $Revision: 16086 $
 * $Date: 2011-03-04 09:41:35 +0800 (Fri, 04 Mar 2011) $
 *
 * Purpose : RSD VLAN
 *
 * Feature : RSD VLAN
 *
 */

#ifndef __RSD_VLAN_H__
#define __RSD_VLAN_H__

/*
 * Include Files
 */
#include <rtk/default.h>
#include <rtk/vlan.h>
#include <common/sys_vlan.h>
#include <rsd/rsd_sys.h>

/*
 * Symbol Definition
 */
#define QINQ_TPID_NULL_MASK             (0x0)
#define QINQ_TPID_USRDEF_INDEX          (0)
#define QINQ_TPID_USRDEF_MASK           (1 << QINQ_TPID_USRDEF_INDEX)
#define QINQ_TPID_DOT1Q_INDEX           (1)
#define QINQ_TPID_DOT1Q_MASK            (1 << QINQ_TPID_DOT1Q_INDEX)
#define QINQ_TPID                       (0x88A8)

typedef rtk_vlan_tagMode_t sys_vlan_tagMode_t;
typedef rtk_vlan_acceptFrameType_t sys_vlan_frameType_t;
typedef rtk_vlan_tagSource_t   sys_vlan_tagSouce_t;
typedef rtk_vlan_protoVlan_frameType_t sys_vlan_protoVlan_frameType_t;
typedef rtk_vlan_pbVlan_mode_t sys_vlan_pbVlan_mode_t;
typedef rtk_vlan_ifilter_t sys_vlan_ifilter_t;

/*For 8328*/
typedef rtk_vlan_protoGroup_t sys_vlan_protoGroup_t;
typedef rtk_vlan_protoVlanCfg_t sys_vlan_protoVlanCfg_t;
typedef rtk_vlan_fwdMode_t sys_vlan_fwdMode_t;

/* operational VLAN entry for all layers used */
typedef struct sys_vlan_operEntry_s
{
    sys_vlan_entryType_t type;
    sys_namestr_t name;                 /* Directly copy from adminEntry, for _vlan_operEntry_get() using */
    sys_logic_portmask_t lpmForbidden;  /* Directly copy from adminEntry, for _vlan_operEntry_get() using */
    sys_logic_portmask_t lpmMember;
    sys_logic_portmask_t lpmUntag;
} sys_vlan_operEntry_t;

/* administrative VLAN entry */
typedef struct sys_vlan_adminEntry_s
{
    sys_namestr_t name;
    sys_logic_portmask_t lpmForbidden;
    sys_logic_portmask_t lpmMember;
    sys_logic_portmask_t lpmUntag;
} sys_vlan_adminEntry_t;

typedef struct sys_vlan_cfgEntry_s
{
    sys_vid_t vid;
    sys_namestr_t name;
} sys_vlan_cfgEntry_t;

typedef struct sys_vlan_portMember_s
{
    sys_vlanmask_t vmForbidden;
    sys_vlanmask_t vmMember;
    sys_vlanmask_t vmUntag;
} sys_vlan_portMember_t;

#ifdef CONFIG_SYS_PROTO_VOICEVLAN
typedef struct sys_vlan_voiceQos_s
{
    sys_pri_t  vpt; // advertised by LLDP-MED
    uint32 dscp;    // advertised by LLDP-MED
    sys_pri_t pri;
} sys_vlan_voiceQos_t;

typedef struct sys_voice_vlan_event_s
{
    sys_vid_t voiceVid;
}sys_voice_vlan_event_t;

typedef struct sys_vlan_voiceVlan_oui_s
{
    uint8 oui[SNAPOUI_LEN];
    uint8 ouiMask[SNAPOUI_LEN];
    sys_enable_t enable;
} sys_vlan_voiceVlan_oui_t;

typedef struct sys_vlan_voice_entry_s
{
    sys_vid_t voiceVid;
    sys_pri_t pri;
    sys_qid_t qid;
    sys_enable_t remark;
    uint8 oui[SNAPOUI_LEN];
    uint8 ouiMask[SNAPOUI_LEN];
    sys_logic_portmask_t copyCpuSpm;
    sys_logic_portmask_t cosSrcPm;
    sys_logic_portmask_t cosAllPm;
} sys_vlan_voice_entry_t;
#endif

typedef struct sys_vlan_subnetVlan_s
{
    uint32 ip;
    uint32 ipMask;
    sys_vid_t vid;
    sys_enable_t dfPri;
    sys_pri_t pri;
    sys_enable_t enable;
} sys_vlan_subnetVlan_t;

typedef struct sys_vlan_macBasedVlan_s
{
    sys_mac_t mac;
    sys_vid_t vid;
    sys_enable_t enable;
} sys_vlan_macBasedVlan_t;

typedef struct rsd_vlan_macVlan_s
{
    sys_vlan_macBasedVlan_t mvlan;
    sys_logic_portmask_t  mvlanPm;
} rsd_vlan_macVlan_t;

/*For 8389*/
typedef struct sys_vlan_protoVlan_s
{
    sys_logic_port_t     srcPort;
    rtk_vlan_protoVlan_frameType_t  frametype;
    uint32                          framevalue;
    sys_vid_t vid;
    sys_enable_t dfPri;
    sys_pri_t pri;
    sys_enable_t enable;
} sys_vlan_protoVlan_t;

/* For vlan event notifier */
typedef struct sys_vlan_event_s
{
    sys_logic_port_t port;
    sys_vid_t vid;
    sys_vlanmask_t vmChanged;
    sys_logic_portmask_t lpmChanged;
    sys_logic_portmask_t lpmMember;
    sys_logic_portmask_t lpmUntag;
    uint32 tpid;
#ifdef CONFIG_SYS_PROTO_VOICEVLAN
    sys_vlan_voiceQos_t voiceQos;
#endif
} sys_vlan_event_t;

/*
 * Data Type Declaration
 */

/*
 * Macro Definition
 */
#define VLANDBG(string, args...)         SYS_DBG(LOG_DBG_VLAN, string, ##args)
#define VLANDUMP(string, args...)        VLANDBG(string, ##args)
#define VLANDUMPDATA(string, args...)    VLANDBG(string"\n", ##args)

/*
 * Function Declaration
 */

/* ----- Chip dependence ---------------------------------------------------------------------- */

/* Function Name:
 *      rsd_vlan_chip_init
 * Description:
 *      Initialize the vlan module regard chip-related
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
extern int32 rsd_vlan_chip_init(void);

/* Function Name:
 *      rsd_vlan_chip_vlanEntry_set
 * Description:
 *      Set VLAN entry into the chip
 * Input:
 *      vid    - VLAN ID
 *      member - portmask of member
 *      untag  - portmask of untag
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_vlan_chip_vlanEntry_set(sys_vid_t vid, sys_logic_portmask_t member, sys_logic_portmask_t untag);

/* Function Name:
 *      rsd_vlan_chip_vlanEntry_get
 * Description:
 *      Get VLAN entry from the chip
 * Input:
 *      vid     - VLAN ID
 * Output:
 *      pMember - point to the portmask of member
 *      pUntag  - point to the portmask of untag
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_vlan_chip_vlanEntry_get(sys_vid_t vid, sys_logic_portmask_t *pMember, sys_logic_portmask_t *pUntag);

/* Function Name:
 *      rsd_vlan_chip_portMode_set
 * Description:
 *      Set VLAN port mode into the chip
 * Input:
 *      port - port id
 *      mode - VLAN port mode
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 rsd_vlan_chip_portMode_set(sys_logic_port_t port, sys_vlan_portMode_t mode);

/* Function Name:
 *      rsd_vlan_chip_portRoleUplinkEnable_set
 * Description:
 *      Set the VLAN port uplink role state into the chip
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
extern int32 rsd_vlan_chip_portRoleUplinkEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      rsd_vlan_chip_portAcceptFrameType_set
 * Description:
 *      Set VLAN port accept frame type into the chip
 * Input:
 *      port - port id
 *      type - VLAN accept frame type
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID  - invalid port id
 * Note:
 *      None
 */
extern int32 rsd_vlan_chip_portAcceptFrameType_set(sys_logic_port_t port, sys_vlan_frameType_t type);

/* Function Name:
 *      rsd_vlan_chip_portIgrFilterEnable_set
 * Description:
 *      Set VLAN ingress filter enable state into the chip
 * Input:
 *      port     - port number
 *      enable - VLAN ingress filter enable state
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID  - invalid port id
 * Note:
 *      None
 */
extern int32 rsd_vlan_chip_portIgrFilterEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      rsd_vlan_chip_portPvid_set
 * Description:
 *      Set VLAN port PVID into the chip
 * Input:
 *      port - port id
 *      pvid - VLAN port PVID
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID  - invalid port id
 * Note:
 *      None
 */
extern int32 rsd_vlan_chip_portPvid_set(sys_logic_port_t port, sys_vid_t pvid);

/* Function Name:
 *      rsd_vlan_init
 * Description:
 *      Initialize the vlan module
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
extern int32 rsd_vlan_init(void);

/* Function Name:
 *      rsd_vlan_defaultVid_set
 * Description:
 *      Set the default vlan id
 * Input:
 *      vid - the VLAN ID
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 * Note:
 *      None
 */
extern int32 rsd_vlan_defaultVid_set(sys_vid_t vid);

/* Function Name:
 *      rsd_vlan_defaultVid_get
 * Description:
 *      Get the default vlan id
 * Input:
 *      None
 * Output:
 *      pVid - pointer of the VLAN ID
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_defaultVid_get(sys_vid_t *pVid);

/* Function Name:
 *      rsd_vlan_adminEntryExist_get
 * Description:
 *      Get VLAN exist administrative entry
 * Input:
 *      None
 * Output:
 *      pVlanmask - pointer to VLAN exist bitmap
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_adminEntryExist_get(sys_vlanmask_t *pVlanmask);

/* Function Name:
 *      rsd_vlan_adminEntry_create
 * Description:
 *      Create VLAN entry
 * Input:
 *      vid   - VLAN id
 *      pName - point to the VLAN name
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_VLAN_EXIST
 * Note:
 *      None
 */
extern int32 rsd_vlan_adminEntry_create(sys_vid_t vid, sys_namestr_t *pName);

/* Function Name:
 *      rsd_vlan_adminEntry_destroy
 * Description:
 *      Destroy VLAN entry
 * Input:
 *      vid - VLAN id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_VLAN_NOT_EXIST
 * Note:
 *      None
 */
extern int32 rsd_vlan_adminEntry_destroy(sys_vid_t vid);

/* Function Name:
 *      rsd_vlan_adminEntry_set
 * Description:
 *      Set administrative VLAN entry
 * Input:
 *      vid    - VLAN ID
 *      pEntry - Administrative VLAN table entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_VLAN_NOT_EXIST
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_adminEntry_set(sys_vid_t vid, sys_vlan_adminEntry_t *pEntry);

/* Function Name:
 *      rsd_vlan_adminEntry_get
 * Description:
 *      Get administrative VLAN entry
 * Input:
 *      vid    - VLAN ID
 *      pEntry - Administrative VLAN table entry
 * Output:
 *      pEntry - Administrative VLAN table entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_VLAN_NOT_EXIST
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_adminEntry_get(sys_vid_t vid, sys_vlan_adminEntry_t *pEntry);

/* Function Name:
 *      rsd_vlan_name_set
 * Description:
 *      Set VLAN name
 * Input:
 *      vid   - VLAN id
 *      pName - VLAN name
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_name_set(sys_vid_t vid, sys_namestr_t *pName);

/* Function Name:
 *      rsd_vlan_name_get
 * Description:
 *      Get VLAN name
 * Input:
 *      vid   - VLAN id
 * Output:
 *      pName - VLAN name
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_name_get(sys_vid_t vid, sys_namestr_t *pName);

/* Function Name:
 *      rsd_vlan_operEntryNum_get
 * Description:
 *      Get the number of VLAN exist entries
 * Input:
 *      None
 * Output:
 *      pNum - point to the number buffer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_operEntryNum_get(uint32 *pNum);

/* Function Name:
 *      rsd_vlan_operEntryExist_get
 * Description:
 *      Get VLAN exist operational entry
 * Input:
 *      None
 * Output:
 *      pVlanmask - pointer to VLAN exist bitmap
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_operEntryExist_get(sys_vlanmask_t *pVlanmask);

/* Function Name:
 *      rsd_vlan_operEntry_get
 * Description:
 *      Get operational VLAN entry
 * Input:
 *      vid    - VLAN ID
 *      pEntry - Operational VLAN table entry
 * Output:
 *      pEntry - Operational VLAN table entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_operEntry_get(sys_vid_t vid, sys_vlan_operEntry_t *pEntry);

/* Function Name:
 *      rsd_vlan_operEntrySort_get
 * Description:
 *      Get VLAN sorted operational entry
 * Input:
 *      idx    - index
 * Output:
 *      pVid   - vlan id
 *      pEntry - vlan entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 rsd_vlan_operEntrySort_get(uint32 idx, sys_vid_t *pVid, sys_vlan_operEntry_t *pEntry);

/* Function Name:
 *      rsd_vlan_portAdminMode_set
 * Description:
 *      Set VLAN port mode
 * Input:
 *      mode - VLAN port mode
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 rsd_vlan_portAdminMode_set(sys_logic_port_t port, sys_vlan_portMode_t mode);

/* Function Name:
 *      rsd_vlan_portAdminMode_get
 * Description:
 *      Get VLAN port mode
 * Input:
 *      None
 * Output:
 *      pMode - pointer to VLAN port mode
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_portAdminMode_get(sys_logic_port_t port, sys_vlan_portMode_t *pMode);

/* Function Name:
 *      rsd_vlan_portAdminRoleUplinkEnable_set
 * Description:
 *      Set the VLAN port uplink role state.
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
extern int32 rsd_vlan_portAdminRoleUplinkEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      rsd_vlan_portAdminRoleUplinkEnable_get
 * Description:
 *      Get the VLAN port uplink role state.
 * Input:
 *      port    - port id
 *      pEnable - point to the state
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 */
extern int32 rsd_vlan_portAdminRoleUplinkEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      rsd_vlan_portAdminAcceptFrameType_set
 * Description:
 *      Set VLAN port accept frame type
 * Input:
 *      type - VLAN accept frame type
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_portAdminAcceptFrameType_set(sys_logic_port_t port, sys_vlan_frameType_t type);

/* Function Name:
 *      rsd_vlan_portAdminAcceptFrameType_get
 * Description:
 *      Get VLAN port accept frame type
 * Input:
 *      None
 * Output:
 *      pEnable - pointer to VLAN port accept frame type
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_portAdminAcceptFrameType_get(sys_logic_port_t port, sys_vlan_frameType_t *pType);

/* Function Name:
 *      rsd_vlan_portAdminIgrFilterEnable_set
 * Description:
 *      Set VLAN ingress filter enable state
 * Input:
 *      port   - port number
 *      enable - VLAN ingress filter enable state
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 *      SYS_ERR_DOT1X_GUEST_VLAN_IGR_FILTER_CONFIG
 * Note:
 *      None
 */
extern int32 rsd_vlan_portAdminIgrFilterEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      rsd_vlan_portAdminIgrFilterEnable_get
 * Description:
 *      Get VLAN ingress filter enable state
 * Input:
 *      port  - port number
 * Output:
 *      pEnable - pointer to VLAN ingress filter enable state
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_portAdminIgrFilterEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      rsd_vlan_portAdminPvid_set
 * Description:
 *      Set administrative port based vlan on specified port.
 * Input:
 *      port - port id
 *      pvid - port based vlan id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID - invalid port id
 *      SYS_ERR_VLAN_ID - invalid vlan id
 * Note:
 *      None
 */
extern int32 rsd_vlan_portAdminPvid_set(sys_logic_port_t port, sys_vid_t pvid);

/* Function Name:
 *      rsd_vlan_portAdminPvid_get
 * Description:
 *      Get administrative port based vlan on specified port.
 * Input:
 *      port  - port id
 * Output:
 *      pPvid - pointer to port based vlan id
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID      - invalid port id
 *      SYS_ERR_NULL_POINTER - input parameter may be null pointer
 * Note:
 *      None
 */
extern int32 rsd_vlan_portAdminPvid_get(sys_logic_port_t port, sys_vid_t *pPvid);

/* Function Name:
 *      rsd_vlan_portAdminVlanmask_add
 * Description:
 *      Add the membership by the vlanmask of the VLANs of the specified port
 * Input:
 *      port        - Port ID
 *      membership  - membership
 *      pVlanMember - pointer of the membermask
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_VLAN_MEMBERSHIP
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_portAdminVlanmask_add(sys_logic_port_t port, sys_vlan_membership_t membership, sys_vlanmask_t *pVlanmask);

/* Function Name:
 *      rsd_vlan_portAdminVlanmask_del
 * Description:
 *      Delete the membership by the vlanmask of the VLANs of the specified port
 * Input:
 *      port        - Port ID
 *      membership  - membership
 *      pVlanMember - pointer of the membermask
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_VLAN_MEMBERSHIP
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_portAdminVlanmask_del(sys_logic_port_t port, sys_vlan_membership_t membership, sys_vlanmask_t *pVlanmask);

/* Function Name:
 *      rsd_vlan_portAdminVlanmask_get
 * Description:
 *      Get the vlanmask of the membership of the specified port
 * Input:
 *      port        - Port ID
 *      membership  - membership
 * Output:
 *      pVlanMember - pointer of the membermask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_VLAN_MEMBERSHIP
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_portAdminVlanmask_get(sys_logic_port_t port, sys_vlan_membership_t membership, sys_vlanmask_t *pVlanmask);

/* Function Name:
 *      rsd_vlan_portAdminVlanMember_get
 * Description:
 *      Get the membermask to the vlan of the port
 * Input:
 *      port        - Port ID
 * Output:
 *      pVlanMember - pointer of the membermask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_portAdminVlanMember_get(sys_logic_port_t port, sys_vlan_portMember_t *pVlanMember);

/* Function Name:
 *      rsd_vlan_portAdminVlanMembership_get
 * Description:
 *      Get the membership to the vlan of the port
 * Input:
 *      port        - port id
 *      vid         - vlan id
 * Output:
 *      pMembership - pointer of the membership
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_ENTRY_NOT_FOUND
 * Note:
 *      None
 */
extern int32 rsd_vlan_portAdminVlanMembership_get(sys_logic_port_t port, sys_vid_t vid, sys_vlan_membership_t *pMembership);

/* Function Name:
 *      rsd_vlan_portTrunkAllowedVlan_set
 * Description:
 *      Set the trunk allowed vlan membermask to the vlan of the port
 * Input:
 *      port        - Port ID
 *      pVlanMember - pointer of the membermask
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_portTrunkAllowedVlan_set(sys_logic_port_t port, sys_vlanmask_t *pVlanmask);

/* Function Name:
 *      rsd_vlan_portTrunkAllowedVlan_get
 * Description:
 *      Get the trunk allowed vlan membermask to the vlan of the port
 * Input:
 *      port        - Port ID
 * Output:
 *      pVlanMember - pointer of the membermask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_portTrunkAllowedVlan_get(sys_logic_port_t port, sys_vlanmask_t *pVlanmask);

/* Function Name:
 *      rsd_vlan_portOperPvid_get
 * Description:
 *      Get operational port based vlan on specified port.
 * Input:
 *      port  - port id
 * Output:
 *      pPvid - pointer to port based vlan id
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID      - invalid port id
 *      SYS_ERR_NULL_POINTER - input parameter may be null pointer
 * Note:
 *      None
 */
extern int32 rsd_vlan_portOperPvid_get(sys_logic_port_t port, sys_vid_t *pPvid);

/* Function Name:
 *      rsd_vlan_portOperVlanMember_get
 * Description:
 *      Get the membermask to the operational vlan of the port
 * Input:
 *      port        - Port ID
 * Output:
 *      pVlanMember - pointer of the membermask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_portOperVlanMember_get(sys_logic_port_t port, sys_vlan_portMember_t *pVlanMember);

/* Function Name:
 *      rsd_vlan_portOperVlanMembership_get
 * Description:
 *      Get the membership to the operational vlan of the port
 * Input:
 *      port        - port id
 *      vid         - vlan id
 * Output:
 *      pMembership - pointer of the membership
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_ENTRY_NOT_FOUND
 * Note:
 *      None
 */
extern int32 rsd_vlan_portOperVlanMembership_get(sys_logic_port_t port, sys_vid_t vid, sys_vlan_membership_t *pMembership);

/* Function Name:
 *      rsd_vlan_portDot1xAuth_set
 * Description:
 *      Configure the authentication state of the specified port.
 * Input:
 *      port   - port id
 *      enable - state of authentication
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID - invalid port id
 * Note:
 *      None
 */
extern int32 rsd_vlan_portDot1xAuth_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      rsd_vlan_portDot1xAuth_get
 * Description:
 *      Get the authentication state of the specified port.
 * Input:
 *      port    - port id
 * Output:
 *      pEnable - state of authentication
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID - invalid port id
 * Note:
 *      None
 */
extern int32 rsd_vlan_portDot1xAuth_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      rsd_vlan_chip_dot1qTunnelTpid_set
 * Description:
 *      Set the Dot1Q TPID value of the specified index into the chip.
 * Input:
 *      index - index
 *      tpid  - ethertype value of TPID
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
extern int32 rsd_vlan_chip_dot1qTunnelTpid_set(uint32 index, uint16 tpid);

/* Function Name:
 *      rsd_vlan_chip_portDot1qTunnelTpid_set
 * Description:
 *      Set the Dot1Q TPID value of the specified port into the chip.
 * Input:
 *      port - port id
 *      tpid - ethertype value of TPID
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID - invalid port id
 * Note:
 *      None
 */
extern int32 rsd_vlan_chip_portDot1qTunnelTpid_set(sys_logic_port_t port, uint16 tpid);

/* Function Name:
 *      rsd_vlan_dot1qTunnelTpid_set
 * Description:
 *      Set the Dot1Q TPID value of the specified index.
 * Input:
 *      index - index
 *      tpid  - ethertype value of TPID
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
extern int32 rsd_vlan_dot1qTunnelTpid_set(uint32 index, uint16 tpid);

/* Function Name:
 *      rsd_vlan_dot1qTunnelTpid_get
 * Description:
 *      Get the Dot1Q TPID value of the specified index.
 * Input:
 *      index - index
 *      pTpid - point to the ethertype value of TPID
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
extern int32 rsd_vlan_dot1qTunnelTpid_get(uint32 index, uint16 *pTpid);

/* Function Name:
 *      rsd_vlan_portDot1qTunnelTpid_set
 * Description:
 *      Set the Dot1Q TPID value of the specified port.
 * Input:
 *      port - port id
 *      tpid - ethertype value of TPID
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID - invalid port id
 * Note:
 *      None
 */
extern int32 rsd_vlan_portDot1qTunnelTpid_set(sys_logic_port_t port, uint16 tpid);

/* Function Name:
 *      rsd_vlan_portDot1qTunnelTpid_get
 * Description:
 *      Get the Dot1Q TPID value of the specified port.
 * Input:
 *      port  - port id
 * Output:
 *      pTpid - ethertype value of TPID
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID - invalid port id
 * Note:
 *      None
 */
extern int32 rsd_vlan_portDot1qTunnelTpid_get(sys_logic_port_t port, uint16 *pTpid);

/* Function Name:
 *      rsd_vlan_mibDot1qVlanNumDeletes_get
 * Description:
 *      Get the number of VLAN deletes
 * Input:
 *      None
 * Output:
 *      pVlanNumDeletes - deleted vlan numbers
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_mibDot1qVlanNumDeletes_get(uint32 *pVlanNumDeletes);

/* Function Name:
 *      rsd_vlan_mibDot1qVlanCreationTime_get
 * Description:
 *      Get the time of VLAN creation
 * Input:
 *      vid   - VLAN ID
 * Output:
 *      pTime - time of creation (unit: 10 mSec)
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_mibDot1qVlanCreationTime_get(sys_vid_t vid, uint32 *pTime);

/* Function Name:
 *      rsd_vlan_uplinkPortSvidUsed_get
 * Description:
 *      Get the VLAN Selective QinQ SVID used status.
 * Input:
 *      svid - SVID
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 */
extern int32 rsd_vlan_uplinkPortSvidUsed_get(sys_vid_t svid);


#ifdef CONFIG_SYS_PROTO_STP
/* Function Name:
 *      rsd_vlan_stg_init
 * Description:
 *      Init spanning tree group instance of the vlan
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
extern int32 rsd_vlan_stg_init(void);

/* Function Name:
 *      rsd_vlan_stg_set
 * Description:
 *      Set spanning tree group instance of the vlan
 * Input:
 *      vid - VLAN id
 *      stg - spanning tree group instance
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_vlan_stg_set(sys_vid_t vid, sys_stg_t stg);

/* Function Name:
 *      rsd_vlan_stg_get
 * Description:
 *      Get spanning tree group instance of the vlan
 * Input:
 *      vid  - VLAN id
 * Output:
 *      pStg - pointer to spanning tree group instance
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_vlan_stg_get(sys_vid_t vid, sys_stg_t *pStg);
#endif


#ifdef CONFIG_SYS_MANAGEMENT_VLAN
/* Function Name:
 *      rsd_vlan_mgmtVid_set
 * Description:
 *      Set the management vlan id
 * Input:
 *      vid - the VLAN ID
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 * Note:
 *      None
 */
extern int32 rsd_vlan_mgmtVid_set(sys_vid_t vid);

/* Function Name:
 *      rsd_vlan_mgmtVid_get
 * Description:
 *      Get the management vlan id
 * Input:
 *      None
 * Output:
 *      pVid - pointer of the VLAN ID
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_mgmtVid_get(sys_vid_t *pVid);
#endif

#ifdef CONFIG_SYS_SOFTWARE_GUEST_VLAN
/* Function Name:
 *      rsd_vlan_guestVid_set
 * Description:
 *      vid - the guest vid, 0 means disable guest vlan
 * Input:
 *      vid - the VLAN ID
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 * Note:
 *      None
 */
extern int32 rsd_vlan_guestVid_set(sys_vid_t vid);

/* Function Name:
 *      rsd_vlan_guestVid_get
 * Description:
 *      Get the guest vlan id
 * Input:
 *      None
 * Output:
 *      pVid - pointer of the VLAN ID
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_guestVid_get(sys_vid_t *pVid);

/* Function Name:
 *      rsd_vlan_portGuestVlanActive_set
 * Description:
 *      Set the guest vlan active state of the specified port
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
extern int32 rsd_vlan_portGuestVlanActive_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      rsd_vlan_portGuestVlanActive_get
 * Description:
 *      Get the guest vlan active state of the specified port
 * Input:
 *      port    - port id
 * Output:
 *      pEnable - point to the state
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_portGuestVlanActive_get(sys_logic_port_t port, sys_enable_t *pEnable);
#endif

#ifdef CONFIG_SYS_PROTO_VOICEVLAN
/* Function Name:
 *      rsd_vlan_voiceVid_set
 * Description:
 *      Set the voice vlan id
 * Input:
 *      vid - the VLAN ID
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 * Note:
 *      None
 */
extern int32 rsd_vlan_voiceVid_set(sys_vid_t vid);

/* Function Name:
 *      rsd_vlan_voiceVid_get
 * Description:
 *      Get the voice vlan id
 * Input:
 *      None
 * Output:
 *      pVid - pointer of the VLAN ID
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_voiceVid_get(sys_vid_t *pVid);

/* Function Name:
 *      rsd_vlan_portVoiceVlanActive_set
 * Description:
 *      Set the voice vlan active state of the specified port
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
extern int32 rsd_vlan_portVoiceVlanActive_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      rsd_vlan_portVoiceVlanActive_get
 * Description:
 *      Get the voice vlan active state of the specified port
 * Input:
 *      port    - port id
 * Output:
 *      pEnable - point to the state
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_portVoiceVlanActive_get(sys_logic_port_t port, sys_enable_t *pEnable);

#endif

#ifdef CONFIG_SYS_MAC_VLAN
/* Function Name:
 *      rsd_vlan_macVlan_get
 * Description:
 *      Get Mac based based VLAN entry
 * Input:
 *      entryIdx        - entry index
 * Output:
 *      pEntry           -  pointer of the entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_OUT_OF_RANGE
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_macVlan_get(uint32 entryIdx, rsd_vlan_macVlan_t *pEntry);

/* Function Name:
 *      rsd_vlan_macVlan_set
 * Description:
 *      Get Mac based based VLAN entry
 * Input:
 *      entryIdx        - entry index
 *      pEntry           -  pointer of the entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_OUT_OF_RANGE
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_macVlan_set(uint32 entryIdx, rsd_vlan_macVlan_t *pEntry);

/* Function Name:
 *      rsd_vlan_mbVlanMaxEntryNum_get
 * Description:
 *      Get maximun entry number of Mac based based VLAN entry
 * Input:
 *      None
 * Output:
 *      pMaxEntryNum    - maximun entry number of Mac based based VLAN entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_vlan_mbVlanMaxEntryNum_get(uint32 *pMaxEntryNum);
#endif /*#ifdef CONFIG_SYS_MAC_VLAN*/

#ifdef CONFIG_SYS_PORT_VLAN_TRUNKING
/* Function Name:
 *      rsd_vlan_portVlanTrunking_set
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
extern int32 rsd_vlan_portVlanTrunking_set(sys_logic_port_t port, sys_enable_t enable);
#endif

#endif /* __RSD_VLAN_H__ */

