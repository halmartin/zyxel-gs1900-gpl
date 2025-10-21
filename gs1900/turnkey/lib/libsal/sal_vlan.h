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
 * Purpose : SAL VLAN
 *
 * Feature : SAL VLAN
 *
 */
#ifndef __SAL_VLAN_H__
#define __SAL_VLAN_H__

/*
 * Include Files
 */
#include <rsd/rsd_vlan.h>
#ifdef CONFIG_SYS_PROTO_VOICEVLAN
#include <voice_vlan/proto_voice_vlan.h>
#endif

/*
 * Symbol Definition
 */
#ifdef CONFIG_SYS_PROTO_VOICEVLAN
typedef struct sal_voiceVanOuiCfg_s
{
    sys_vlan_voiceVlan_oui_t oui;
    sys_namestr_t ouiName;
}sal_voiceVanOuiCfg_t;
#endif

/*
* Data Declaration
*/
extern const sys_text_t text_vlan_portMode[];

/*
* Macro Definition
*/
#define SYS_VLAN_OPER_ENTRY_NUM                 \
    (sal_vlan_operEntryNum_ret())

#define FOR_EACH_VLAN_ENTRY_IDX(idx)            \
    for((idx) = 0; (idx) < SYS_VLAN_OPER_ENTRY_NUM; (idx)++)

#define IS_VLAN_OPER_ENTRY_EXIST(vid)           \
    (sal_vlan_operEntryExist_ret(vid))

#define VLAN_EXIST_CHK(vid)                     \
do {                                            \
    if (TRUE == IS_VLAN_OPER_ENTRY_EXIST(vid))  \
        return SYS_ERR_VLAN_EXIST;              \
} while (0)

#define VLAN_NOTEXIST_CHK(vid)                  \
do {                                            \
    if (FALSE == IS_VLAN_OPER_ENTRY_EXIST(vid)) \
        return SYS_ERR_VLAN_NOT_EXIST;          \
} while (0)

#define IS_VLAN_NAME_EXIST(name)                \
    (sal_vlan_nameExist_ret(name))

#define VLAN_NAME_EXIST_CHK(name)               \
do {                                            \
    if (TRUE == IS_VLAN_NAME_EXIST(name))       \
        return SYS_ERR_VLAN_NAME_EXIST;         \
} while (0)


#define SYS_VLAN_STATIC_ENTRY_NUM               \
    (sal_vlan_adminEntryNum_ret())

#define FOR_EACH_VLAN_STATIC_ENTRY_IDX(idx)     \
    for((idx) = 0; (idx) < SYS_VLAN_STATIC_ENTRY_NUM; (idx)++)

#define IS_STATIC_VLAN_OUTOFRANGE()             \
    ((SYS_VLAN_STATIC_ENTRY_NUM >= SYS_VLAN_STATIC_NUM) ? 1 : 0)

#define IS_STATIC_VLAN_EXIST(vid)               \
    (sal_vlan_adminEntryExist_ret(vid))

/*
 * Function Declaration
 */
/* Function Name:
 *      sal_vlan_nameStr_get
 * Description:
 *      Get VLAN name string
 * Input:
 *      vid     - VLAN ID
 *      pPrefix - VLAN name prefix
 * Output:
 *      pName   - VLAN name
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_vlan_nameStr_get(sys_vid_t vid, char *pPrefix, sys_namestr_t *pName);

/* Function Name:
 *      sal_vlan_name_set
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
extern int32 sal_vlan_name_set(sys_vid_t vid, sys_namestr_t *pName);

/* Function Name:
 *      sal_vlan_vidByName_get
 * Description:
 *      Set VLAN name
 * Input:
 *      pName - VLAN name
 * Output:
 *      pVid  - pointer to VLAN ID
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_vlan_vidByName_get(sys_namestr_t *pName, sys_vid_t *pVid);

/* Function Name:
 *      sal_vlan_adminEntryNum_ret
 * Description:
 *      Return VLAN total static entry number
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      VLAN entry number
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 sal_vlan_adminEntryNum_ret(void);

/* Function Name:
 *      sal_vlan_adminEntryExist_get
 * Description:
 *      Get VLAN exist static entry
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
extern int32 sal_vlan_adminEntryExist_get(sys_vlanmask_t *pVlanmask);

/* Function Name:
 *      sal_vlan_adminEntryExist_ret
 * Description:
 *      Return VLAN static entry exist or not
 * Input:
 *      vid    - vlan id
 * Output:
 *      None
 * Return:
 *      VLAN entry exist status
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 sal_vlan_adminEntryExist_ret(sys_vid_t vid);

/* Function Name:
 *      sal_vlan_adminEntry_create
 * Description:
 *      Create administrative VLAN entry
 * Input:
 *      vid   - VLAN id
 *      pName - VLAN name
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_VLAN_NUM_NOT_SUPPORT
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_vlan_adminEntry_create(sys_vid_t vid, sys_namestr_t *pName);

/* Function Name:
 *      sal_vlan_adminEntry_destroy
 * Description:
 *      Destroy static VLAN entry
 * Input:
 *      vid - VLAN id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_VLAN_DFLTVLAN_DEL
 *      SYS_ERR_VLAN_MVLAN_DEL
 *      SYS_ERR_DOT1X_GUEST_VLAN_DEL
 * Note:
 *      None
 */
extern int32 sal_vlan_adminEntry_destroy(sys_vid_t vid);

/* Function Name:
 *      sal_vlan_adminEntry_set
 * Description:
 *      Set static VLAN entry
 * Input:
 *      vid    - VLAN ID
 *      pEntry - Static VLAN table entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_vlan_adminEntry_set(sys_vid_t vid, sys_vlan_adminEntry_t *pEntry);

/* Function Name:
 *      sal_vlan_adminEntry_get
 * Description:
 *      Get static VLAN entry
 * Input:
 *      vid    - VLAN ID
 *      pEntry - Static VLAN table entry
 * Output:
 *      pEntry - Static VLAN table entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_vlan_adminEntry_get(sys_vid_t vid, sys_vlan_adminEntry_t *pEntry);

/* Function Name:
 *      sal_vlan_adminEntrySort_get
 * Description:
 *      Get VLAN sorted static entry
 * Input:
 *      idx    - index
 * Output:
 *      pVid   - vlan id
 *      pEntry - vlan static entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 sal_vlan_adminEntrySort_get(uint32 idx, sys_vid_t *pVid, sys_vlan_adminEntry_t *pEntry);

/* Function Name:
 *      sal_vlan_defaultVid_set
 * Description:
 *      Set the default vlan id
 * Input:
 *      vid - the default vid
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_VLAN_ID
 * Note:
 *      None
 */
extern int32 sal_vlan_defaultVid_set(sys_vid_t vid);

/* Function Name:
 *      sal_vlan_defaultVid_get
 * Description:
 *      Get the default vlan id
 * Input:
 *      None
 * Output:
 *      pVid - pointer of the vid
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_vlan_defaultVid_get(sys_vid_t *pVid);

/* Function Name:
 *      sal_vlan_nameExist_ret
 * Description:
 *      Return VLAN name entry exist or not
 * Input:
 *      pName  - vlan name
 * Output:
 *      None
 * Return:
 *      VLAN entry exist status
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 sal_vlan_nameExist_ret(sys_namestr_t *pName);

/* Function Name:
 *      sal_vlan_name_get
 * Description:
 *      Set VLAN name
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
extern int32 sal_vlan_name_get(sys_vid_t vid, sys_namestr_t *pName);

/* Function Name:
 *      sal_vlan_operEntryNum_get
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
extern int32 sal_vlan_operEntryNum_get(uint32 *pNum);

/* Function Name:
 *      sal_vlan_operEntryNum_ret
 * Description:
 *      Return VLAN total static entry number
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      VLAN entry number
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 sal_vlan_operEntryNum_ret(void);

/* Function Name:
 *      sal_vlan_operEntryExist_get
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
extern int32 sal_vlan_operEntryExist_get(sys_vlanmask_t *pVlanmask);

/* Function Name:
 *      sal_vlan_operEntryExist_ret
 * Description:
 *      Return VLAN operational entry exist or not
 * Input:
 *      vid    - vlan id
 * Output:
 *      None
 * Return:
 *      VLAN entry exist status
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 sal_vlan_operEntryExist_ret(sys_vid_t vid);

/* Function Name:
 *      sal_vlan_operEntry_get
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
extern int32 sal_vlan_operEntry_get(sys_vid_t vid, sys_vlan_operEntry_t *pEntry);

/* Function Name:
 *      sal_vlan_operEntrySort_get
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
extern int32 sal_vlan_operEntrySort_get(uint32 idx, sys_vid_t *pVid, sys_vlan_operEntry_t *pEntry);

/* Function Name:
 *      sal_vlan_portAdminMode_set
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
 *      SYS_ERR_PORT_VLAN_NUMBER
 *      SYS_ERR_PORT_VLAN_PVID_NOT_UNTAGGED
 *      SYS_ERR_PORT_VLAN_MULTIPLE_UNTAGGED
 * Note:
 *      None
 */
extern int32 sal_vlan_portAdminMode_set(sys_logic_port_t port, sys_vlan_portMode_t mode);

/* Function Name:
 *      sal_vlan_portAdminMode_get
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
extern int32 sal_vlan_portAdminMode_get(sys_logic_port_t port, sys_vlan_portMode_t *pMode);

/* Function Name:
 *      sal_vlan_portAdminMode_chk
 * Description:
 *      Chechk allowed vlan mode for other protocol
 * Input:
 *      port      - logic port
 *      allowMask - mask of allow port mode
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_vlan_portAdminMode_chk(sys_logic_port_t port, uint32 allowMask);

/* Function Name:
 *      sal_vlan_portAdminRoleUplinkEnable_set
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
extern int32 sal_vlan_portAdminRoleUplinkEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      sal_vlan_portAdminRoleUplinkEnable_get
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
extern int32 sal_vlan_portAdminRoleUplinkEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      sal_vlan_portAdminAcceptFrameType_set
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
extern int32 sal_vlan_portAdminAcceptFrameType_set(sys_logic_port_t port, sys_vlan_frameType_t type);

/* Function Name:
 *      sal_vlan_portAdminAcceptFrameType_get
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
extern int32 sal_vlan_portAdminAcceptFrameType_get(sys_logic_port_t port, sys_vlan_frameType_t *pType);

/* Function Name:
 *      sal_vlan_portAdminIgrFilterEnable_set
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
extern int32 sal_vlan_portAdminIgrFilterEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      sal_vlan_portAdminIgrFilterEnable_get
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
extern int32 sal_vlan_portAdminIgrFilterEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      sal_vlan_portAdminPvid_set
 * Description:
 *      Set port based vlan on specified port.
 * Input:
 *      port - port id
 *      vid  - port based vlan id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_PORT_ILLEGAL_ACTION_IN_PORT_MODE
 * Note:
 *      None
 */
extern int32 sal_vlan_portAdminPvid_set(sys_logic_port_t port, sys_vid_t pvid);

/* Function Name:
 *      sal_vlan_portAdminPvid_get
 * Description:
 *      Get port based vlan on specified port.
 * Input:
 *      port - port id
 * Output:
 *      pVid - pointer to port based vlan id
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_vlan_portAdminPvid_get(sys_logic_port_t port, sys_vid_t *pPvid);

/* Function Name:
 *      sal_vlan_portAdminVlanmask_add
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
extern int32 sal_vlan_portAdminVlanmask_add(sys_logic_port_t port, sys_vlan_membership_t membership, sys_vlanmask_t *pVlanmask);

/* Function Name:
 *      sal_vlan_portAdminVlanmask_del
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
extern int32 sal_vlan_portAdminVlanmask_del(sys_logic_port_t port, sys_vlan_membership_t membership, sys_vlanmask_t *pVlanmask);

/* Function Name:
 *      sal_vlan_portAdminVlanmask_get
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
extern int32 sal_vlan_portAdminVlanmask_get(sys_logic_port_t port, sys_vlan_membership_t membership, sys_vlanmask_t *pVlanmask);

/* Function Name:
 *      sal_vlan_portAdminVlanMember_get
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
extern int32 sal_vlan_portAdminVlanMember_get(sys_logic_port_t port, sys_vlan_portMember_t *pVlanMember);

/* Function Name:
 *      sal_vlan_portAdminVlanMembership_set
 * Description:
 *      Set the membership to the vlan of the port
 * Input:
 *      membership - the membership to the vlan
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_VLAN_MEMBERSHIP
 *      SYS_ERR_ENTRY_NOT_FOUND
 * Note:
 *      None
 */
extern int32 sal_vlan_portAdminVlanMembership_set(sys_logic_port_t port, sys_vid_t vid, sys_vlan_membership_t membership);

/* Function Name:
 *      sal_vlan_portAdminVlanMembership_get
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
extern int32 sal_vlan_portAdminVlanMembership_get(sys_logic_port_t port, sys_vid_t vid, sys_vlan_membership_t *pMembership);

/* Function Name:
 *      sal_vlan_portTrunkAllowedVlan_set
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
extern int32 sal_vlan_portTrunkAllowedVlan_set(sys_logic_port_t port, sys_vlanmask_t *pVlanmask);

/* Function Name:
 *      sal_vlan_portTrunkAllowedVlan_get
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
extern int32 sal_vlan_portTrunkAllowedVlan_get(sys_logic_port_t port, sys_vlanmask_t *pVlanmask);

/* Function Name:
 *      sal_vlan_portOperPvid_get
 * Description:
 *      Get VLAN port PVID (Operational)
 * Input:
 *      None
 * Output:
 *      pPvid - pointer to VLAN port PVID
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_vlan_portOperPvid_get(sys_logic_port_t port, sys_vid_t *pPvid);

/* Function Name:
 *      sal_vlan_portOperVlanMember_get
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
extern int32 sal_vlan_portOperVlanMember_get(sys_logic_port_t port, sys_vlan_portMember_t *pVlanMember);

/* Function Name:
 *      sal_vlan_portOperVlanMembership_get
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
extern int32 sal_vlan_portOperVlanMembership_get(sys_logic_port_t port, sys_vid_t vid, sys_vlan_membership_t *pMembership);

/* Function Name:
 *      sal_vlan_dot1qTunnelTpid_set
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
extern int32 sal_vlan_dot1qTunnelTpid_set(uint32 index, uint16 tpid);

/* Function Name:
 *      sal_vlan_dot1qTunnelTpid_get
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
extern int32 sal_vlan_dot1qTunnelTpid_get(uint32 index, uint16 *pTpid);

/* Function Name:
 *      sal_vlan_portDot1qTunnelTpid_set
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
extern int32 sal_vlan_portDot1qTunnelTpid_set(sys_logic_port_t port, uint16 tpid);

/* Function Name:
 *      sal_vlan_portDot1qTunnelTpid_get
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
extern int32 sal_vlan_portDot1qTunnelTpid_get(sys_logic_port_t port, uint16 *pTpid);

/* Function Name:
 *      sal_vlan_mibDot1qVlanNumDeletes_get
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
extern int32 sal_vlan_mibDot1qVlanNumDeletes_get(uint32 *pVlanNumDeletes);

/* Function Name:
 *      sal_vlan_mibDot1qVlanCreationTime_get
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
extern int32 sal_vlan_mibDot1qVlanCreationTime_get(sys_vid_t vid, uint32 *pTime);

#ifdef CONFIG_SYS_MANAGEMENT_VLAN
/* Function Name:
 *      sal_vlan_mgmtVid_set
 * Description:
 *      Set management vlan id
 * Input:
 *      vid - the management vid
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_VLAN_NOT_STATIC
 *      SYS_ERR_VLAN_MVLAN_EMPTY
 * Note:
 *      None
 */
extern int32 sal_vlan_mgmtVid_set(sys_vid_t vid);

/* Function Name:
 *      sal_vlan_mgmtVid_get
 * Description:
 *      Get management vlan id
 * Input:
 *      None
 * Output:
 *      pVid - pointer of the vid
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_vlan_mgmtVid_get(sys_vid_t *pVid);
#endif

#ifdef CONFIG_SYS_SOFTWARE_GUEST_VLAN
/* Function Name:
 *      sal_vlan_guestVid_set
 * Description:
 *      Set guest vlan id
 * Input:
 *      vid - the guest vid, 0 means disable guest vlan
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_VLAN_NOT_STATIC
 *      SYS_ERR_VLAN_MVLAN_EMPTY
 * Note:
 *      None
 */
extern int32 sal_vlan_guestVid_set(sys_vid_t vid);

/* Function Name:
 *      sal_vlan_guestVid_get
 * Description:
 *      Get guest vlan id
 * Input:
 *      None
 * Output:
 *      pVid - pointer of the vid
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_vlan_guestVid_get(sys_vid_t *pVid);
#endif


#ifdef CONFIG_SYS_PROTO_VOICEVLAN
/* Function Name:
 *      sal_vlan_voiceVid_set
 * Description:
 *      Set voice vlan id
 * Input:
 *      vid - the voice vid
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_VLAN_NOT_STATIC
 *      SYS_ERR_VLAN_MVLAN_EMPTY
 * Note:
 *      None
 */
extern int32 sal_vlan_voiceVid_set(sys_vid_t vid);

/* Function Name:
 *      sal_vlan_voiceVid_get
 * Description:
 *      Get voice vlan id
 * Input:
 *      None
 * Output:
 *      pVid - pointer of the vid
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_vlan_voiceVid_get(sys_vid_t *pVid);

/* Function Name:
 *      sal_vlan_voiceVlanState_get
 * Description:
 *      Get voice vlan configuration enable status.
 * Input:
 *      None
 * Output:
 *      pState -  enable status pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_vlan_voiceVlanState_get(voice_vlan_state_t *pState);

/* Function Name:
 *      sal_vlan_voiceVlanState_set
 * Description:
 *      Set voice vlan configuration enable status.
 * Input:
 *      state - state value
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
extern int32 sal_vlan_voiceVlanState_set(voice_vlan_state_t state);

/* Function Name:
 *      sal_vlan_voiceVlanAging_get
 * Description:
 *      Get voice vlan configuration aging value.
 * Input:
 *      None
 * Output:
 *      pAging -  aging pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_vlan_voiceVlanAging_get(uint32 *pAging);

/* Function Name:
 *      sal_vlan_voiceVlanAging_set
 * Description:
 *      Set voice vlan configuration aging value.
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
extern int32 sal_vlan_voiceVlanAging_set(uint32 aging);

/* Function Name:
 *      sal_vlan_portVoiceVlanEnable_get
 * Description:
 *      Get voice vlan configuration enable status.
 * Input:
 *      port    - port id
 * Output:
 *      pEnable - enable status pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_vlan_portVoiceVlanEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      sal_vlan_portVoiceVlanEnable_set
 * Description:
 *      Set voice vlan configuration enable status.
 * Input:
 *      port    - port id
 * Output:
 *      pEnable - enable status pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
extern int32 sal_vlan_portVoiceVlanEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      sal_vlan_portVoiceVlanMode_get
 * Description:
 *      Get voice vlan configuration port mode status.
 * Input:
 *      None
 * Output:
 *      pMode -  enable status pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_vlan_portVoiceVlanMode_get(
    sys_logic_port_t port,
    voice_vlan_port_mode_t *pMode);

/* Function Name:
 *      sal_vlan_portVoiceVlanMode_set
 * Description:
 *      Set voice vlan configuration port mode.
 * Input:
 *      port  - port id
 * Output:
 *      pMode - enable status pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_INPUT
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_vlan_portVoiceVlanMode_set(
    sys_logic_port_t port,
    voice_vlan_port_mode_t mode);

/* Function Name:
 *      sal_vlan_voiceVlanQos_get
 * Description:
 *      Set voice vlan Qos configuration.
 * Input:
 *      pVoiceVlan - voice vlan pointer
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_PRIORITY
 * Note:
 *      None
 */
extern int32 sal_vlan_voiceVlanQos_get(sys_vlan_voiceQos_t *pVoiceQos);

/* Function Name:
 *      sal_vlan_voiceVlanQos_set
 * Description:
 *      Set voice vlan Qos configuration.
 * Input:
 *      voiceQos - voice vlan qos info
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_PRIORITY
 * Note:
 *      None
 */
extern int32 sal_vlan_voiceVlanQos_set(sys_vlan_voiceQos_t voiceQos);

/* Function Name:
 *      sal_vlan_portVoiceVlancosMode_get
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
extern int32 sal_vlan_portVoiceVlancosMode_get(sys_logic_port_t port,voice_vlan_cos_mode_t *pCosMode);

/* Function Name:
 *      sal_vlan_portVoiceVlancosMode_set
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
extern int32 sal_vlan_portVoiceVlancosMode_set(sys_logic_port_t port,voice_vlan_cos_mode_t cosMode);

/* Function Name:
 *      sal_vlan_voiceVlan1pRemarkEnable_get
 * Description:
 *      Get voice vlan configuration 1p remark enable status.
 * Input:
 *      None
 * Output:
 *      pEnable -  enable status pointer
 * Return:
 *      SYS_ERR_OK
  *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_vlan_voiceVlan1pRemarkEnable_get(sys_enable_t *pEnable);


/* Function Name:
 *      sal_vlan_voiceVlanSecurityEnable_set
 * Description:
 *      Set voice vlan configuration 1p remark enable status.
 * Input:
 *      None
 * Output:
 *      pEnable -  enable status pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
extern int32 sal_vlan_voiceVlan1pRemarkEnable_set(sys_enable_t enable);

/* Function Name:
 *      sal_vlan_voiceVlanOui_add
 * Description:
 *      Add voice vlan OUI configuration.
 * Input:
 *      pOui     - oui pointer
 *      pName    - oui name
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_vlan_voiceVlanOui_add(
    sys_vlan_voiceVlan_oui_t *pOui,
    sys_namestr_t            *pName);

/* Function Name:
 *      sal_vlan_voiceVlanOui_get
 * Description:
 *      Get voice vlan OUI configuration.
 * Input:
 *      entryIdx - oui index
 * Output:
 *      pOui     - oui pointer
 *      pName    - oui name
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
extern int32 sal_vlan_voiceVlanOui_get(
    uint32 entryIdx,
    sys_vlan_voiceVlan_oui_t *pOui,
    sys_namestr_t *pName);

/* Function Name:
 *      sal_vlan_voiceVlanOui_set
 * Description:
 *      Set voice vlan OUI configuration.
 * Input:
 *      entryIdx - oui index
 *      pOui     - oui pointer
 *      pName    - oui name
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
extern int32 sal_vlan_voiceVlanOui_set(
    uint32 entryIdx,
    sys_vlan_voiceVlan_oui_t *pOui,
    sys_namestr_t *pName);
#endif


#ifdef CONFIG_SYS_MAC_VLAN
/* Function Name:
 *      sal_vlan_macVlan_add
 * Description:
 *      Add Mac based based VLAN entry
 * Input:
 *      pEntry    - pointer of the entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_OUT_OF_RANGE
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_vlan_macVlan_add(sys_vlan_macBasedVlan_t *pEntry);

/* Function Name:
 *      sal_vlan_macVlan_set
 * Description:
 *      Set Mac based based VLAN entry
 * Input:
 *      entryIdx   - entry index
 *      pEntry     - pointer of the entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_OUT_OF_RANGE
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_vlan_macVlan_set(uint32 entryIdx, sys_vlan_macBasedVlan_t *pEntry);

/* Function Name:
 *      sal_vlan_macVlan_get
 * Description:
 *      Get Mac based based VLAN entry
 * Input:
 *      entryIdx  - entry index
 * Output:
 *      pEntry    - pointer of the entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_OUT_OF_RANGE
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_vlan_macVlan_get(uint32 entryIdx, sys_vlan_macBasedVlan_t *pEntry);

/* Function Name:
 *      sal_vlan_portMacVlanEnable_set
 * Description:
 *      Set vlan of specificed mac group on specified port.
 * Input:
 *      port           - port id
 *      enable         - enable status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_OUT_OF_RANGE
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_vlan_portMacVlanEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      sal_vlan_portMacVlanEnable_get
 * Description:
 *      Get vlan of specificed mac group on specified port.
 * Input:
 *      port           - port id
 * Output:
 *      pEnable        - pointer to enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_vlan_portMacVlanEnable_get(sys_logic_port_t port, sys_enable_t  *pEnable);
#endif

#ifdef CONFIG_SYS_PORT_VLAN_TRUNKING
/* Function Name:
 *      sal_vlan_portVlanTrunking_set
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
extern int32 sal_vlan_portVlanTrunking_set(sys_logic_port_t port,sys_enable_t enable);

/* Function Name:
 *      sal_vlan_portVlanTrunking_get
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
extern int32 sal_vlan_portVlanTrunking_get(sys_logic_port_t port, sys_enable_t *pEnable);
#endif

#endif /* __SAL_VLAN_H__ */

