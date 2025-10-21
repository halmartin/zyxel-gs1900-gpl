
#ifndef MIB_LLDP_H
#define MIB_LLDP_H


#include <net-snmp/net-snmp-config.h>
#include <net-snmp/net-snmp-includes.h>
#include <net-snmp/agent/net-snmp-agent-includes.h>

#include <common/swdef/sys_swdef_common.h>
#include <lldp/proto_lldp.h>


typedef struct lldp_locManAddr_entry_s{
    uint32  subType;
    uint32  manAddr;
    uint32  len;
    uint32  ifSubType;
    uint32  ifId;
    struct lldp_locManAddr_entry_s *next;
}lldp_locManAddr_entry_t;


typedef struct lldp_rem_entry_s{
    uint32              timeTick;
    uint32              portNum;
    uint32              remIndex;
    uint32              chassisIdSubtype;
    uint8              chassisId[MAX_TLV_STRING_LEN];
    uint32              portIdSubtype;
    uint8              remPortId[MAX_TLV_STRING_LEN];
    uint8                portDesc[MAX_TLV_STRING_LEN];
    uint8                sysName[SYS_SYSTEM_NAME_LEN+1];
    uint8                sysDesc[SYS_SYSTEM_DESCP_LEN+1];
    uint8                sysCapSupported[SYS_BUF128_LEN];
    uint8                sysCapEnable[SYS_BUF128_LEN];
    struct lldp_rem_entry_s *next;
}lldp_rem_entry_t;


typedef struct lldp_remManAddr_entry_s{
    uint32  timeMark;
    uint32  remLocPortNum;
    uint32   remIndex;
    uint32   remManAddrSubType;
    uint32  len;
    uint32  remManAddr;
    uint32  ifSubType;
    uint32  ifId;
    struct lldp_remManAddr_entry_s *next;
}lldp_remManAddr_entry_t;

#ifdef CONFIG_SYS_PROTO_LLDP_MED
/************************LLDP MED STRUCT*******************/

typedef struct lldp_remMedCap_entry_s{
    uint32 timeMark;
    uint32 portNum;
    uint32 remIndex;
    uint32 capSupport;
    uint32 capCur;
    uint32 devClass;
    struct lldp_remMedCap_entry_s *next;
}lldp_remMedCap_entry_t;

typedef struct lldp_medPolicy_entry_s{
    uint32 portNum;
    uint32 appType;
    uint32 timeMark; //use only for remote network policy
    uint32 remIndex; //use only for remote network policy
    uint32 vid;
    uint32 pri;
    uint32 dscp;
    uint32 unknown;
    uint32 tagged;
    struct lldp_medPolicy_entry_s *next;
}lldp_medPolicy_entry_t;

typedef struct lldp_medLocation_entry_s{
    uint32 portNum;
    uint32 timeMark;
    uint32 remIndex; //use only for remote location
    uint32 subType;
    char data[256];
    struct lldp_medLocation_entry_s *next;
}lldp_medLocation_entry_t;

#if 0
typedef struct lldp_remMedPolicy_entry_s{
    uint32 timeMark;
    uint32 portNum;
    uint32 index;
    uint32 appType;
    uint32 vid;
    uint32 pri;
    uint32 dscp;
    uint32 unknown;
    uint32 tagged;
    struct lldp_remMedPolicy_entry_s *next;
}lldp_remMedPolicy_entry_t;

#endif

typedef struct lldp_remMedInventory_entry_s{
    uint32 timeMark;
    uint32 portNum;
    uint32 remIndex;
    char hwRev[MAX_INVENTORY_STRING_LEN];
    char fwRev[MAX_INVENTORY_STRING_LEN];
    char swRev[MAX_INVENTORY_STRING_LEN];
    char serNum[MAX_INVENTORY_STRING_LEN];
    char mfgName[MAX_INVENTORY_STRING_LEN];
    char modeName[MAX_INVENTORY_STRING_LEN];
    char asset[MAX_INVENTORY_STRING_LEN];
    struct lldp_remMedInventory_entry_s *next;
}lldp_remMedInventory_entry_t;

typedef struct lldp_remMedPoe_entry_s{
    uint32 timeMark;
    uint32 portNum;
    uint32 remIndex;
    uint32 poeType;
    uint32 av;
    uint32 Src;
    uint32 Pri;
    struct lldp_remMedPoe_entry_s *next;
}lldp_remMedPoe_entry_t;
#endif /*CONFIG_SYS_PROTO_LLDP_MED*/

//lldpLocManAddrTable
extern int32 lldp_locMan_creatEntry(lldp_locManAddr_entry_t *pEntry);
extern void lldp_locMan_removeAll(void);
extern int32 lldp_locMan_entry_get(uint32 *pEntryNum);
extern void lldp_locMan_scanAccessInit(void);
extern lldp_locManAddr_entry_t *lldp_locMan_scanFirst(void);
extern lldp_locManAddr_entry_t *lldp_locMan_scanAccessNext(void);
extern lldp_locManAddr_entry_t *lldp_getlocManEntry(uint32 subType, uint32 manAddr);



//lldpRemTable
extern int32 lldp_rem_creatEntry(lldp_rem_entry_t *pEntry);
extern void lldp_rem_removeAll(void);
extern int32 lldp_rem_entry_get(uint32 *pEntryNum);
extern void lldp_rem_scanAccessInit(void);
extern lldp_rem_entry_t *lldp_rem_scanFirst(void);
extern lldp_rem_entry_t *lldp_rem_scanAccessNext(void);
extern lldp_rem_entry_t *lldp_getRemEntry(uint32 portNum, uint32 remIndex);

//lldpRemManAddrTable
extern int32 lldp_remMan_creatEntry(lldp_remManAddr_entry_t *pEntry);
extern void lldp_remMan_removeAll(void);
extern int32 lldp_remMan_entry_get(uint32 *pEntryNum);
extern void lldp_remMan_scanAccessInit(void);
extern lldp_remManAddr_entry_t *lldp_remMan_scanFirst(void);
extern lldp_remManAddr_entry_t *lldp_remMan_scanAccessNext(void);
extern lldp_remManAddr_entry_t *lldp_getRemManEntry(uint32 portNum, uint32 remIndex, uint32 subType, uint32 manAddr);


#ifdef CONFIG_SYS_PROTO_LLDP_MED
/************************LLDP MED FUNC*******************/
//rem capa entry
extern int32 lldp_remMedCap_creatEntry(lldp_remMedCap_entry_t *pEntry);
extern void lldp_remMedCap_removeAll(void);
extern int32 lldp_remMedCap_entry_get(uint32 *pEntryNum);
extern void lldp_remMedCap_scanAccessInit(void);
extern lldp_remMedCap_entry_t *lldp_remMedCap_scanFirst(void);
extern lldp_remMedCap_entry_t *lldp_remMedCap_scanAccessNext(void);
extern lldp_remMedCap_entry_t *lldp_getRemMedCapEntry(uint32 portNum, uint32 remIndex);

// Med Location for loc and remote
extern int32 lldp_medLocation_creatEntry(lldp_medLocation_entry_t *pEntry);
extern void lldp_medLocation_removeAll(void);
extern int32 lldp_locMedLocation_entry_get(uint32 *pEntryNum);
extern int32 lldp_remMedLocation_entry_get(uint32 *pEntryNum);
extern void lldp_medLocation_scanAccessInit(void);
extern lldp_medLocation_entry_t *lldp_medLocation_scanFirst(void);
extern lldp_medLocation_entry_t *lldp_medLocation_scanAccessNext(void);
extern lldp_medLocation_entry_t *lldp_getLocMedLocationEntry(uint32 portNum,uint32 subType);
extern lldp_medLocation_entry_t *lldp_getRemMedLocationEntry(uint32 portNum,uint32 remIndex,uint32 subType);

//lldp-med local policy Table
extern int32 lldp_medPolicy_creatEntry(lldp_medPolicy_entry_t *pEntry);
extern void lldp_medPolicy_removeAll(void);
extern int32 lldp_locMedPolicy_entry_get(uint32 *pEntryNum);
extern int32 lldp_remMedPolicy_entry_get(uint32 *pEntryNum);
extern void lldp_medPolicy_scanAccessInit(void);
extern lldp_medPolicy_entry_t *lldp_medPolicy_scanFirst(void);
extern lldp_medPolicy_entry_t *lldp_medPolicy_scanAccessNext(void);
extern lldp_medPolicy_entry_t *lldp_getLocMedPolicyEntry(uint32 portNum, uint32 appType);
extern lldp_medPolicy_entry_t *lldp_getRemMedPolicyEntry(uint32 portNum,uint32 remIndex,uint32 appType);

#if 0
//lldp-med Rem policy Table
extern int32 lldp_remMedPolicy_creatEntry(lldp_remMedPolicy_entry_t *pEntry);
extern void lldp_remMedPolicy_removeAll(void);
extern int32 lldp_remMedPolicy_entry_get(uint32 *pEntryNum);
extern void lldp_remMedPolicy_scanAccessInit(void);
extern lldp_remMedPolicy_entry_t *lldp_remMedPolicy_scanFirst(void);
extern lldp_remMedPolicy_entry_t *lldp_remMedPolicy_scanAccessNext(void);
extern lldp_remMedPolicy_entry_t *lldp_getRemMedPolicyEntry(uint32 portNum, uint32 index,uint32 appType);
#endif

//lldp-med inventory Table
extern int32 lldp_remMedInventory_creatEntry(lldp_remMedInventory_entry_t *pEntry);
extern void lldp_remMedInventory_removeAll(void);
extern int32 lldp_remMedInventory_entry_get(uint32 *pEntryNum);
extern void lldp_remMedInventory_scanAccessInit(void);
extern lldp_remMedInventory_entry_t *lldp_remMedInventory_scanFirst(void);
extern lldp_remMedInventory_entry_t *lldp_remMedInventory_scanAccessNext(void);
extern lldp_remMedInventory_entry_t *lldp_getRemMedInventoryEntry(uint32 portNum, uint32 index);

//lldp-med Poe Table
extern int32 lldp_remMedPoe_creatEntry(lldp_remMedPoe_entry_t *pEntry);
extern void lldp_remMedPoe_removeAll(void);
extern int32 lldp_remMedPoe_entry_get(uint32 poeType,uint32 *pEntryNum);
extern void lldp_remMedPoe_scanAccessInit(void);
extern lldp_remMedPoe_entry_t *lldp_remMedPoe_scanFirst(void);
extern lldp_remMedPoe_entry_t *lldp_remMedPoe_scanAccessNext(void);
extern lldp_remMedPoe_entry_t *lldp_getRemMedPoeEntry(uint32 portNum, uint32 index);
#endif /*CONFIG_SYS_PROTO_LLDP_MED*/

#endif  /*MIB_LLDP_H*/

