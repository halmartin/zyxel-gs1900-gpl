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
 * $Revision: 16319 $
 * $Date: 2011-03-17 13:37:50 +0800 (Thu, 17 Mar 2011) $
 *
 * Purpose : RSD ACL Header File
 *
 * Feature : RSD ACL Header File
 *
 */
#ifndef __RSD_ACL_H__
#define __RSD_ACL_H__

#include <common/swdef/sys_swdef_common.h>
#include <rtk/acl.h>

/*
 * Macro Definition
 */
#define ACLDBG(string, args...)         SYS_DBG(LOG_DBG_ACL, string, ##args)
#define ACLDUMP(string, args...)        ACLDBG(string, ##args)
#define ACLDUMPDATA(string, args...)    ACLDBG(string"\n", ##args)

/*define this macro because the dal_esw_pie_pieRuleEntryField_write() expects little endian datas*/
#if defined(CONFIG_SDK_PIE_DATA_ENDIAN_LITTLE)
#define _RSD_ACL_FIELD_TO_LITTLE_ENDIAN_LONG(data_p)        \
            *(uint32*)data_p =                              \
            (*(uint32*)(data_p)>>24) |                      \
            ((*(uint32*)(data_p)>>8)&0xff00) |              \
            (*(uint32*)(data_p)<<24) |                      \
            ((*(uint32*)(data_p)&0xff00)<<8)                \

#define _RSD_ACL_FIELD_TO_LITTLE_ENDIAN_SHORT(data_p)       \
                *(uint16*)data_p = ((*(uint16*)(data_p)>>8)&0xff) | ((*(uint16*)(data_p)<<8)&0xff00)

#define _RSD_ACL_FIELD_TO_LITTLE_ENDIAN_MACADDR(data_p)     \
                do{  uint8 tmp;                             \
                    uint8* p;                               \
                    p = (uint8*)data_p;                     \
                    tmp = p[0];                             \
                    p[0] = p[5]  ;                          \
                    p[5] = tmp;                             \
                    tmp = p[1];                             \
                    p[1] = p[4]    ;                        \
                    p[4] = tmp;                             \
                    tmp = p[2];                             \
                    p[2] = p[3]  ;                          \
                    p[3] = tmp;                             \
                }while(0)


#else /*if little endian*/
#define _RSD_ACL_FIELD_TO_LITTLE_ENDIAN_LONG(data_p)    {}
#define _RSD_ACL_FIELD_TO_LITTLE_ENDIAN_SHORT(data_p)   {}
#define _RSD_ACL_FIELD_TO_LITTLE_ENDIAN_MACADDR(data_p) {}
#endif

/*
 * Symbol Definition
 */
#define SYS_ACL_RATE_NOT_ALLOC  0xffff

typedef enum sys_acl_phase_e
{
    ACL_PHASE0_FC = 0,
    ACL_PHASE1_INGRESS = 1,
    ACL_PHASE2_ENGRESS = 2,
    ACL_PHASE3_EVT = 3,
    ACL_PHASE4_END,
} sys_acl_phase_t;

typedef enum sys_acl_protoType_e
{
    ACL_PROTOTYPE_SYSTEM,


#ifdef CONFIG_SYS_PROTO_VOICEVLAN
    ACL_PROTOTYPE_VOICE_VL,
#endif

#ifdef CONFIG_SYS_BW_CTRL
    ACL_PROTOTYPE_RATE_VL,
#endif

    ACL_PROTOTYPE_END
}sys_acl_protoType_t;

typedef enum sys_acl_fieldTyep_e
{
    ACL_FIELD_SPN,
    ACL_FIELD_DPN,
    ACL_FIELD_SPM,
    ACL_FIELD_DPM,
    ACL_FIELD_FRAMETYPE,
    ACL_FIELD_DMAC,
    ACL_FIELD_SMAC,
    ACL_FIELD_DIP,
    ACL_FIELD_SIP,
    ACL_FIELD_VID,
    ACL_FIELD_FVID,
    ACL_FIELD_ETHERTYPE,
    ACL_FIELD_L4SPORT,
    ACL_FIELD_L4DPORT,
    ACL_FIELD_L4SPORTRNG,
    ACL_FIELD_L4DPORTRNG,
    ACL_FIELD_IPPROTO,
    ACL_FIELD_DSCP,
    ACL_FIELD_PRECEDENCE,
    ACL_FIELD_TCPFLAG,
    ACL_FIELD_ICMPTYPE,
    ACL_FIELD_ICMPCODE,
    ACL_FIELD_IGMPTYPE,
    ACL_FIELD_8021P,
    ACL_FIELD_MGMTVID,
    ACL_FIELD_SWITCHMAC,
    ACL_FIELD_VLANRNG,
    ACL_FIELD_L2,
    ACL_FIELD_IP4,
    ACL_FIELD_IP6,
    ACL_FIELD_CTAG_STATUS,
    ACL_FIELD_STAG_STATUS,
    ACL_FIELD_PHASE,
    ACL_FIELD_PRI,
    ACL_FIELD_DPRI,
    ACL_FIELD_END,
} sys_acl_fieldType_t;

typedef enum sys_acl_actionTyep_e
{
    ACL_ACTION_PERMIT,
    ACL_ACTOIN_DROP,
    ACL_ACTOIN_TRAP,
    ACL_ACTOIN_COPYTOCPU,
    ACL_ACTION_FLOOD_IN_VLAN,
    ACL_ACTOIN_REDIRECT,
    ACL_ACTOIN_MIRROR,
    ACL_ACTOIN_RL,
    ACL_ACTOIN_DSCPREMARK,
    ACL_ACTOIN_OUTERREMARK,
    ACL_ACTOIN_INNERREMARK,
    ACL_ACTOIN_PRIO,
    ACL_ACTOIN_CVID,
    ACL_ACTOIN_SVID,
    ACL_ACTION_CTAG,
    ACL_ACTION_CUNTAG,
    ACL_ACTION_STAG,
    ACL_ACTION_SUNTAG,
    ACL_ACTION_PORTSHUTDOWN,
    ACL_ACTION_SKIPIGRVLANFILTER,
    ACL_ACTION_WITHDRAWDROP,
    ACL_ACTION_BYPASS_STP,
    ACL_ACTION_BYPASS_IGRDROP,
    ACL_ACTOIN_END,
} sys_acl_actionType_t;

#define ACL_ACTIONMASK_PERMIT               SYS_SHIFT_BIT(ACL_ACTION_PERMIT)
#define ACL_ACTIONMASK_DROP                 SYS_SHIFT_BIT(ACL_ACTOIN_DROP)
#define ACL_ACTIONMASK_TRAP                 SYS_SHIFT_BIT(ACL_ACTOIN_TRAP)
#define ACL_ACTIONMASK_COPYTOCPU            SYS_SHIFT_BIT(ACL_ACTOIN_COPYTOCPU)
#define ACL_ACTIONMASK_FLOOD_IN_VLAN        SYS_SHIFT_BIT(ACL_ACTION_FLOOD_IN_VLAN)
#define ACL_ACTIONMASK_REDIRECT             SYS_SHIFT_BIT(ACL_ACTOIN_REDIRECT)
#define ACL_ACTIONMASK_MIRROR               SYS_SHIFT_BIT(ACL_ACTOIN_MIRROR)
#define ACL_ACTIONMASK_RL                   SYS_SHIFT_BIT(ACL_ACTOIN_RL)
#define ACL_ACTIONMASK_DSCPREMARK           SYS_SHIFT_BIT(ACL_ACTOIN_DSCPREMARK)
#define ACL_ACTIONMASK_OUTERREMARK          SYS_SHIFT_BIT(ACL_ACTOIN_OUTERREMARK)
#define ACL_ACTIONMASK_INNERREMARK          SYS_SHIFT_BIT(ACL_ACTOIN_INNERREMARK)
#define ACL_ACTIONMASK_PRIO                 SYS_SHIFT_BIT(ACL_ACTOIN_PRIO)
#define ACL_ACTIONMASK_CVID                 SYS_SHIFT_BIT(ACL_ACTOIN_CVID)
#define ACL_ACTIONMASK_SVID                 SYS_SHIFT_BIT(ACL_ACTOIN_SVID)
#define ACL_ACTIONMASK_CTAG                 SYS_SHIFT_BIT(ACL_ACTION_CTAG)
#define ACL_ACTIONMASK_CUNTAG               SYS_SHIFT_BIT(ACL_ACTION_CUNTAG)
#define ACL_ACTIONMASK_STAG                 SYS_SHIFT_BIT(ACL_ACTION_STAG)
#define ACL_ACTIONMASK_SUNTAG               SYS_SHIFT_BIT(ACL_ACTION_SUNTAG)
#define ACL_ACTIONMASK_PORTSHUTDOWN         SYS_SHIFT_BIT(ACL_ACTION_PORTSHUTDOWN)
#define ACL_ACTIONMASK_SKIPIGRVLANFILTER    SYS_SHIFT_BIT(ACL_ACTION_SKIPIGRVLANFILTER)
#define ACL_ACTIONMASK_WITHDRAWDROP         SYS_SHIFT_BIT(ACL_ACTION_WITHDRAWDROP)
#define ACL_ACTIONMASK_BYPASS_STP           SYS_SHIFT_BIT(ACL_ACTION_BYPASS_STP)
#define ACL_ACTIONMASK_BYPASS_IGRDROP       SYS_SHIFT_BIT(ACL_ACTION_BYPASS_IGRDROP)

typedef enum sys_acl_meterMode_e
{
    SYS_ACL_METER_MODE_BYTE = 0,
    SYS_ACL_METER_MODE_PACKET,
    SYS_ACL_METER_MODE_END
} sys_acl_meterMode_t;

typedef enum sys_acl_tagType_e
{
    SYS_ACL_TAGTYPE_UNTAG,
    SYS_ACL_TAGTYPE_TAG,
    SYS_ACL_TAGTYPE_UNTAG_PRIOTAG,
    SYS_ACL_TAGTYPE_END,
} sys_acl_tagType_t;

typedef struct sys_acl_rateLimit_s
{
    sys_acl_meterMode_t mode;
    uint16              rateId;
    uint16              rate;
    uint16              burstSize;
} sys_acl_rateLimit_t;

typedef struct rsd_acl_rsv_key_s
{
    uint32  type;
} rsd_acl_rsv_key_t;

typedef union sys_acl_entryKey_s
{
    uint16                  idx; /* For 28. */
    rsd_acl_rsv_key_t       rsv;
} sys_acl_entryKey_t;

typedef struct sys_acl_action_s
{
    sys_acl_rateLimit_t rate;
    uint32              actionMask;
    uint16              cvid;
    uint16              svid;
    uint8               portNum;
    uint8               mirrorIdx;
    uint8               rmkVal;
    uint8               prio;
} sys_acl_action_t;

typedef struct sys_acl_entry_s
{
    uint32              idx;    /* phase entry index */
    sys_enable_t        status;
    sys_acl_protoType_t type;
    sys_acl_entryKey_t  key;
    sys_acl_action_t    action;
} sys_acl_entry_t;

typedef struct sys_acl_srv_s
{
    int32   (*entry_prio_cmp)   (sys_acl_entry_t *, sys_acl_entry_t *);
    int32   (*entry_info_dump)  (sys_acl_entry_t *);
} sys_acl_srv_t;

typedef uint32                  sys_acl_bitmap_t;
#define RSD_ACL_BMP_BIT_LEN     (sizeof(sys_acl_bitmap_t) * 8)
#define RSD_ACL_BMP_WIDTH(_len)    (((_len) + RSD_ACL_BMP_BIT_LEN - 1) / RSD_ACL_BMP_BIT_LEN)
#define RSD_ACL_FIELD_BMP_SET(_mask, _field)    \
        _mask[_field / RSD_ACL_BMP_BIT_LEN] |= (1 << (_field % RSD_ACL_BMP_BIT_LEN))

#define RSD_ACL_FIELD_BMP_CHK(_mask, _field)    \
        (_mask[_field / RSD_ACL_BMP_BIT_LEN] & (1 << (_field % RSD_ACL_BMP_BIT_LEN)))

typedef struct sys_acl_field_s
{
    sys_acl_bitmap_t                fieldMask[RSD_ACL_BMP_WIDTH(ACL_FIELD_END)];
    sys_logic_port_t                spn;
    sys_logic_port_t                dpn;
    sys_logic_portmask_t            spm;
    sys_logic_portmask_t            dpm;
    sys_mac_t                       dmac;
    sys_mac_t                       smac;
    sys_mac_t                       dmacMask;
    sys_mac_t                       smacMask;
    sys_ipv6_t                      sip6;
    sys_ipv6_t                      dip6;
    sys_ipv6_t                      sipMask6;
    sys_ipv6_t                      dipMask6;
    sys_ipv4_t                      sip;
    sys_ipv4_t                      dip;
    sys_ipv4_t                      sipMask;
    sys_ipv4_t                      dipMask;
    sys_acl_phase_t                 phase;
    uint32                          vlanRngIdx;
    uint16                          vid;
    uint16                          fvid;
    uint16                          ethType;
    uint16                          srcPort;
    uint16                          dstPort;
    uint8                           l2FrameType;
    uint8                           l4SrcPortRngIdx;
    uint8                           l4DstPortRngIdx;
    uint8                           protol;
    uint8                           prio;
    uint8                           dscp;
    uint8                           ipPrecedence;
    uint8                           tcpFlag;
    uint8                           tcpFlagMask;
    uint8                           icmpType;
    uint8                           icmpCode;
    uint8                           igmpType;
    uint8                           value8021p;
    uint8                           mask8021p;
    uint8                           ctagStatus;     /* sys_acl_tagType_t */
    uint8                           stagStatus;     /* sys_acl_tagType_t */
} sys_acl_field_t;

typedef struct sys_vlan_range_s
{
    uint8 isCareInner:1;
    uint8 isCareOuter:1;
    uint8 isCareSlp:1;
    uint8 isReserve:5;
    sys_vid_t lowband_vid;
    sys_vid_t highband_vid;
    sys_logic_port_t slp;
}sys_vlan_range_t;

/*
 * Function Declaration
 */
/* Function Name:
 *      rsd_acl_init
 * Description:
 *      Initialize ACL module
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_BUF_SIZE
 * Note:
 *      Initialize the ACL module
 */
extern int32 rsd_acl_init(void);

/* Function Name:
 *      rsd_acl_entry_get
 * Description:
 *      Get ACL rule
 * Input:
 *      blkType - block type of this rule
 *      key     - rule key for lookup
 * Output:
 *      entry   - entry information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
int32 rsd_acl_entry_get(sys_acl_protoType_t blkType, sys_acl_entryKey_t *key,
    sys_acl_entry_t *entry);

/* Function Name:
 *      rsd_acl_entry_add
 * Description:
 *      Create ACL rule
 * Input:
 *      blkType - block type of this rule
 *      key     - rule key for lookup
 *      action  - pointer of action structure
 *      info    - field information
 *      enable  - enable entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
int32 rsd_acl_entry_add(sys_acl_protoType_t type,
    sys_acl_entryKey_t *key, sys_acl_action_t *action, sys_acl_field_t *info,
    sys_enable_t enable);

/* Function Name:
 *      rsd_acl_entry_remove
 * Description:
 *      Remove ACL rule
 * Input:
 *      protoType       - protocol type of this rule
 *      pRuleField      - pointer of rule structure
 *      pRuleAction     - pointer of action structure
 * Output:
 *      entry_idx       - chip entry index
 *      key             - information for entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
int32 rsd_acl_entry_remove(sys_acl_protoType_t protoType, sys_acl_entryKey_t *key);

/* Function Name:
 *      rsd_acl_entryAction_get
 * Description:
 *      Get ACL rule action
 * Input:
 *      blkType - block type of this rule
 *      key     - rule key for lookup
 * Output:
 *      action  - entry action information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
int32 rsd_acl_entryAction_get(sys_acl_protoType_t blkType,
    sys_acl_entryKey_t *key, sys_acl_action_t *action);

/* Function Name:
 *      rsd_acl_idxAction_get
 * Description:
 *      Get ACL rule action by index
 * Input:
 *      idx - chip entry index
 * Output:
 *      action  - entry action information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
int32 rsd_acl_idxAction_get(uint32 idx, sys_acl_action_t *action);

/* Function Name:
 *      rsd_acl_entryAction_set
 * Description:
 *      Set rule action
 * Input:
 *      type           - block type of this rule
 *      key            - key for lookup acl entry
 *      pRuleAction    - pointer of action structure
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
int32 rsd_acl_entryAction_set(sys_acl_protoType_t type,
    sys_acl_entryKey_t *key, sys_acl_action_t *pRuleAction);

/* Function Name:
 *      rsd_acl_entryEnable_set
 * Description:
 *      Set reserve ACL by type.
 * Input:
 *      type        - block type of this rule
 *      key         - entry key for lookup
 *      enable      - enable/disable rule
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
int32 rsd_acl_entryEnable_set(sys_acl_protoType_t type,
    sys_acl_entryKey_t *key, sys_enable_t enable);

/* Function Name:
 *      rsd_acl_entryInfo_set
 * Description:
 *      Set rule field
 * Input:
 *      blkType      - block type of this rule
 *      key          - key for lookup acl entry
 *      pRuleInfo    - pointer of action structure
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
int32 rsd_acl_entryInfo_set(sys_acl_protoType_t blkType,
    sys_acl_entryKey_t *key, sys_acl_field_t *pRuleInfo);

/* Function Name:
 *      rsd_acl_service_register
 * Description:
 *      register ACL callback function
 * Input:
 *      type        - block type of callback function
 *      cb_info     - callback function information
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
int32
rsd_acl_service_register(sys_acl_protoType_t type, sys_acl_srv_t *cb_info);

/* Function Name:
 *      rsd_acl_vlanRange_add
 * Description:
 *      Add VLAN range check
 * Input:
 *      rngInfo - VLAN range information
 * Output:
 *      idx     - the VLAN range index
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
int32 rsd_acl_vlanRange_add(rtk_acl_rangeCheck_vid_t *rngInfo, uint32 *idx);

/* Function Name:
 *      rsd_acl_vlanRange_del
 * Description:
 *      Delete VLAN range check
 * Input:
 *      icx     - VLAN range index
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
int32 rsd_acl_vlanRange_del(uint32 idx);

/* Function Name:
 *      rsd_acl_l4portRange_add
 * Description:
 *      Add L4 port range check
 * Input:
 *      rngInfo - L4 port range information
 * Output:
 *      idx     - the L4 port range index
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
int32 rsd_acl_l4portRange_add(rtk_acl_rangeCheck_l4Port_t *rngInfo, uint32 *idx);

/* Function Name:
 *      rsd_acl_l4portRange_get
 * Description:
 *      Get L4 port range check
 * Input:
 *      idx     - the L4 port range index
 * Output:
 *      rngInfo - L4 port range information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
int32 rsd_acl_l4portRange_get(uint32 idx, rtk_acl_rangeCheck_l4Port_t *rngInfo);

/* Function Name:
 *      rsd_acl_l4portRange_del
 * Description:
 *      Delete L4 port range check
 * Input:
 *      icx     - L4 port range index
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
int32 rsd_acl_l4portRange_del(uint32 idx);

/* Function Name:
 *      rsd_acl_entrySpm_set
 * Description:
 *      Set entry SPM
 * Input:
 *      blkType     - block type of this rule
 *      key         - entry key for lookup
 *      lgPortmask  - logic portmask
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
int32 rsd_acl_entrySpm_set(sys_acl_protoType_t blkType, sys_acl_entryKey_t *key,
    sys_logic_portmask_t *lportmask);

/* Function Name:
 *      rsd_acl_typeAvailable_get
 * Description:
 *      Get block type available entry number
 * Input:
 *      blkType    - block type
 * Output:
 *      entryNum   - entry usage number of type
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
int32 rsd_acl_typeAvailable_get(sys_acl_protoType_t blkType, uint32 *entryNum);

/* Function Name:
 *      rsd_acl_info_dump
 * Description:
 *      Dump ACL internal information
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
int32 rsd_acl_info_dump(void);

/* Function Name:
 *      rsd_acl_typeUsage_get
 * Description:
 *      Get block type usage
 * Input:
 *      blkType    - block type
 * Output:
 *      blkNum     - block usage number of type
 *      entryNum   - entry usage number of type
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
int32 rsd_acl_typeUsage_get(sys_acl_protoType_t blkType,
    int16 *blkNum, uint32 *entryNum);


/* Function Name:
 *      rsd_acl_maxBlkNum_set
 * Description:
 *      Set max block number
 * Input:
 *      num    - max block number
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
int32 rsd_acl_maxBlkNum_set(uint8 num);

/* Function Name:
 *      rsd_acl_asicIdx2AclKey_get
 * Description:
 *      Convert ASIC acl index to protocol logic idx. Also check this idx.
 *      If the
 * Input:
 *      protoType - type of protocol
 *      idx - chip entry index
 * Output:
 *      key - acl entry key
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_acl_asicIdx2AclKey_get(sys_acl_protoType_t protoType, uint16 asicIdx, sys_acl_entryKey_t *key);

/* Function Name:
 *      rsd_acl_asicField_get
 * Description:
 *      Get ACL rule
 * Input:
 *      protoType      - block type of this rule
 *      key            - entry key
 * Output:
 *      field     - pointer to rule structure returned
 *      action    - pointer to action structure returned
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_acl_asicField_get(sys_acl_protoType_t protoType, sys_acl_entryKey_t *key, sys_acl_action_t *action, sys_acl_field_t *field);

/* for 28 */
/* Function Name:
 *      rsd_acl_rateEntry_give
 * Description:
 *      Release ownership of the rate entry.
 * Input:
 *      rateId - rate entry id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_ACL_RATE_ENTRY_ID_INVALID
 * Note:
 *      None
 */
extern int32 rsd_acl_rateEntry_give(uint16 rateId);

/* Function Name:
 *      rsd_acl_rateEntry_take
 * Description:
 *      Find available rate entry and take ownership of this entry.
 * Input:
 *      None
 * Output:
 *      pRateId - pointer of valid rate entry id
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_ACL_RATE_ENTRY_FULL
 * Note:
 *      None
 */
extern int32 rsd_acl_rateEntry_take(uint16 *pRateId);

/* Function Name:
 *      rsd_acl_vlanRangeEntry_give
 * Description:
 *      Release ownership of the vlan range entry.
 * Input:
 *      rangeId - vlan range entry id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_ACL_RATE_ENTRY_ID_INVALID
 * Note:
 *      None
 */
extern int32 rsd_acl_vlanRangeEntry_give(uint8 rangeId);

/* Function Name:
 *      rsd_acl_vlanRangeEntry_take
 * Description:
 *      Find available vlan range entry and take ownership of this entry.
 * Input:
 *      pEntry   - vlan range entry
 * Output:
 *      pRangeId - pointer of valid rate entry id
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_ACL_RATE_ENTRY_FULL
 * Note:
 *      None
 */
extern int32 rsd_acl_vlanRangeEntry_take(sys_vlan_range_t *pEntry, uint8 *pRangeId);
#endif  /* __RSD_ACL_H__ */

