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
* $Revision: 10018 $
* $Date: 2010-06-04 13:57:15 +0800 (Fri, 04 Jun 2010) $
*
* Purpose : Export the public APIs in lower layer module in the Realtek Protocols.
*
* Feature : Export the public APIs in lower layer module
*
*/
/*
* Include Files
*/
#include "lldp.h"

#include <libsal/sal_lldp.h>

/*
* Symbol Definition
*/


static lldp_locManAddr_entry_t *lldpLocManList = NULL, *lldpLocManScanPtr = NULL;
static lldp_rem_entry_t *lldpRemList = NULL, *lldpRemScanPtr = NULL;
static lldp_remManAddr_entry_t *lldpRemManList = NULL, *lldpRemManScanPtr = NULL;

#ifdef CONFIG_SYS_PROTO_LLDP_MED
static lldp_remMedCap_entry_t *medCapList = NULL, *medCapScanPtr = NULL;
static lldp_medLocation_entry_t *medLocationList = NULL, *medLocationScanPtr = NULL;
static lldp_medPolicy_entry_t *medPolicyList = NULL,*medPolicyScanPtr = NULL;
static lldp_remMedInventory_entry_t *medRemInventoryList = NULL,*medRemInventoryScanPtr = NULL;
static lldp_remMedPoe_entry_t *medRemPoeList = NULL,*medRemPoeScanPtr = NULL;
#endif /* CONFIG_SYS_PROTO_LLDP_MED */


//lldpLocManAddrTable
int32 lldp_locMan_creatEntry(lldp_locManAddr_entry_t *pEntry)
{
    lldp_locManAddr_entry_t *entry;
    lldp_locManAddr_entry_t *pTmp;

    SYS_PARAM_CHK((NULL == pEntry), SYS_ERR_NULL_POINTER);

    entry = SNMP_MALLOC_TYPEDEF(lldp_locManAddr_entry_t);
    if(!entry)
        return SYS_ERR_FAILED;

    osal_memcpy(entry, pEntry,sizeof(lldp_locManAddr_entry_t));
    entry->next = NULL;

    if (lldpLocManList == NULL)
        lldpLocManList = entry;
    else
    {
        pTmp = lldpLocManList;
        while(pTmp->next)
        {
            pTmp = pTmp->next;
        }
        pTmp->next = entry;
    }

    return SYS_ERR_OK;
}


void lldp_locMan_removeAll(void)
{
    lldp_locManAddr_entry_t *pTmp = NULL;
    lldp_locManAddr_entry_t *prev = NULL;
    pTmp = lldpLocManList;
    while (pTmp)
    {
        prev = pTmp;
        pTmp = pTmp->next;
        SNMP_FREE(prev);
    }
    lldpLocManList = NULL;
}


int32 lldp_locMan_entry_get(uint32 *pEntryNum)
{
    display_entry_t lldpEntry;
    lldp_locManAddr_entry_t locManEntry;
    uint32   entryNum = 0;

    SYS_PARAM_CHK((NULL == pEntryNum), SYS_ERR_NULL_POINTER);

    lldp_locMan_removeAll();

    osal_memset(&lldpEntry, 0, sizeof(lldpEntry));
    osal_memset(&locManEntry, 0, sizeof(locManEntry));

    SYS_ERR_CHK(sal_lldp_portLocalEntryInfo_get(0, &lldpEntry));
    locManEntry.subType = lldpEntry.manage_address.iSubtype;
    sys_util_str2Ip(lldpEntry.manage_address.addr, &locManEntry.manAddr);
    //osal_memcpy(locManEntry.addr, lldpEntry.manage_address.addr,osal_strlen(lldpEntry.manage_address.addr));
    locManEntry.len = lldpEntry.manage_address.len;
    locManEntry.ifSubType = lldpEntry.manage_address.interfaceSubtype;
    locManEntry.ifId = lldpEntry.manage_address.interfaceNum;

    if (NULL == lldp_getlocManEntry(locManEntry.subType, locManEntry.manAddr))
    {
        SYS_ERR_CHK(lldp_locMan_creatEntry(&locManEntry));
        entryNum++;
    }

    *pEntryNum = entryNum;

    return SYS_ERR_OK;
}


/*function define*/

void lldp_locMan_scanAccessInit(void)
{
    lldpLocManScanPtr  = lldpLocManList;
}

lldp_locManAddr_entry_t *lldp_locMan_scanFirst(void)
{
    return lldpLocManList;
}

lldp_locManAddr_entry_t *lldp_locMan_scanAccessNext(void)
{
    lldp_locManAddr_entry_t *returnval = lldpLocManScanPtr;
    if (lldpLocManScanPtr)
        lldpLocManScanPtr  = lldpLocManScanPtr->next;
    return returnval;
}

lldp_locManAddr_entry_t *lldp_getlocManEntry(uint32 subType, uint32 manAddr)
{
    lldpLocManScanPtr  = lldpLocManList;
    while(lldpLocManScanPtr)
    {
        if ( (subType == lldpLocManScanPtr->subType) &&
             (manAddr ==  lldpLocManScanPtr->manAddr))
            return lldpLocManScanPtr;

        lldpLocManScanPtr = lldpLocManScanPtr->next;
    }

    return NULL;
}


//lldpRemTable
int32 lldp_rem_creatEntry(lldp_rem_entry_t *pEntry)
{
    lldp_rem_entry_t *entry;
    lldp_rem_entry_t *pTmp;

    SYS_PARAM_CHK((NULL == pEntry), SYS_ERR_NULL_POINTER);

    entry = SNMP_MALLOC_TYPEDEF(lldp_rem_entry_t);
    if(!entry)
        return SYS_ERR_FAILED;

    osal_memcpy(entry, pEntry, sizeof(lldp_rem_entry_t));

    if (lldpRemList == NULL)
        lldpRemList = entry;
    else
    {
        pTmp = lldpRemList;
        while(pTmp->next)
        {
            pTmp = pTmp->next;
        }
        pTmp->next = entry;
    }

    return SYS_ERR_OK;
}


void lldp_rem_removeAll(void)
{
    lldp_rem_entry_t *pTmp = NULL;
    lldp_rem_entry_t *prev = NULL;
    pTmp = lldpRemList;
    while (pTmp)
    {
        prev = pTmp;
        pTmp = pTmp->next;
        SNMP_FREE(prev);
    }
    lldpRemList = NULL;
}


int32 lldp_rem_entry_get(uint32 *pEntryNum)
{
    sys_logic_port_t port;
    display_entry_t lldpEntry;
    lldp_rem_entry_t remEntry;
    uint32   entryNum = 0;
    int32 i;

    SYS_PARAM_CHK((NULL == pEntryNum), SYS_ERR_NULL_POINTER);

    lldp_rem_removeAll();

    FOR_EACH_NORMAL_LOGIC_PORT(port)
    {
        for(i = 0 ;i < LLDP_MAX_ENTRY_PER_PORT; i++)
        {
            osal_memset(&lldpEntry, 0, sizeof(lldpEntry));
            osal_memset(&remEntry, 0, sizeof(remEntry));

            SYS_ERR_CONTINUE(sal_lldp_portRemoteEntryInfo_get(port, i, &lldpEntry));
            if((lldpEntry.logicPort >= 0) && (lldpEntry.logicPort <= SYS_LOGICPORT_NUM_MAX)
                && ( osal_strlen(lldpEntry.chasis_id.id) != 0 ))
            {
                remEntry.timeTick = 0;
                remEntry.portNum = LP2UP(lldpEntry.logicPort);
                remEntry.remIndex = i + 1;
                remEntry.chassisIdSubtype = lldpEntry.chasis_id.iSubtype;
                remEntry.portIdSubtype = lldpEntry.port_id.iSubtype;

                osal_memcpy(remEntry.chassisId, lldpEntry.chasis_id.id,MAX_TLV_STRING_LEN);
                osal_memcpy(remEntry.remPortId, lldpEntry.port_id.id,MAX_TLV_STRING_LEN);
                osal_memcpy(remEntry.portDesc, lldpEntry.port_description,MAX_TLV_STRING_LEN);

                osal_memcpy(remEntry.sysName, lldpEntry.system_name,SYS_SYSTEM_NAME_LEN);
                osal_memcpy(remEntry.sysDesc, lldpEntry.system_description,SYS_SYSTEM_DESCP_LEN);
                osal_memcpy(remEntry.sysCapSupported, lldpEntry.system_capabilities.support,SYS_BUF128_LEN);
                osal_memcpy(remEntry.sysCapEnable, lldpEntry.system_capabilities.enable,SYS_BUF128_LEN);

                if (NULL == lldp_getRemEntry(remEntry.portNum, remEntry.remIndex))
                {
                    SYS_ERR_CONTINUE(lldp_rem_creatEntry(&remEntry));
                    entryNum++;
                }
            }

        }
    }

    *pEntryNum = entryNum;
    return SYS_ERR_OK;
}


/*function define*/

void lldp_rem_scanAccessInit(void)
{
    lldpRemScanPtr  = lldpRemList;
}

lldp_rem_entry_t *lldp_rem_scanFirst(void)
{
    return lldpRemList;
}

lldp_rem_entry_t *lldp_rem_scanAccessNext(void)
{
    lldp_rem_entry_t *returnval = lldpRemScanPtr;
    if (lldpRemScanPtr)
        lldpRemScanPtr  = lldpRemScanPtr->next;
    return returnval;
}

lldp_rem_entry_t *lldp_getRemEntry(uint32 portNum, uint32 remIndex)
{
    lldpRemScanPtr  = lldpRemList;
    while(lldpRemScanPtr)
    {
        if ( (portNum == lldpRemScanPtr->portNum) &&
             (remIndex == lldpRemScanPtr->remIndex))
            return lldpRemScanPtr;

        lldpRemScanPtr = lldpRemScanPtr->next;
    }

    return NULL;
}



//lldpRemManAddrTable
int32 lldp_remMan_creatEntry(lldp_remManAddr_entry_t *pEntry)
{
    lldp_remManAddr_entry_t *entry;
    lldp_remManAddr_entry_t *pTmp;

    SYS_PARAM_CHK((NULL == pEntry), SYS_ERR_NULL_POINTER);

    entry = SNMP_MALLOC_TYPEDEF(lldp_remManAddr_entry_t);
    if(!entry)
        return SYS_ERR_FAILED;

    osal_memcpy(entry, pEntry,sizeof(lldp_remManAddr_entry_t));

    if (lldpRemManList == NULL)
        lldpRemManList = entry;
    else
    {
        pTmp = lldpRemManList;
        while(pTmp->next)
        {
            pTmp = pTmp->next;
        }
        pTmp->next = entry;
    }

    return SYS_ERR_OK;
}


void lldp_remMan_removeAll(void)
{
    lldp_remManAddr_entry_t *pTmp = NULL;
    lldp_remManAddr_entry_t *prev = NULL;
    pTmp = lldpRemManList;
    while (pTmp)
    {
        prev = pTmp;
        pTmp = pTmp->next;
        SNMP_FREE(prev);
    }
    lldpRemManList = NULL;
}


int32 lldp_remMan_entry_get(uint32 *pEntryNum)
{
    sys_logic_port_t port;
    display_entry_t lldpEntry;
    lldp_remManAddr_entry_t remManEntry;
    uint32   entryNum = 0;
    int32 i;

    SYS_PARAM_CHK((NULL == pEntryNum), SYS_ERR_NULL_POINTER);

    lldp_remMan_removeAll();

    FOR_EACH_NORMAL_LOGIC_PORT(port)
    {
        for(i = 0 ;i < LLDP_MAX_ENTRY_PER_PORT; i++)
        {
            osal_memset(&lldpEntry, 0, sizeof(lldpEntry));
            osal_memset(&remManEntry, 0, sizeof(remManEntry));
            SYS_ERR_CONTINUE(sal_lldp_portRemoteEntryInfo_get(port, i, &lldpEntry));
            if((lldpEntry.logicPort >= 0) && (lldpEntry.logicPort <= SYS_LOGICPORT_NUM_MAX)
                && ( osal_strlen(lldpEntry.chasis_id.id) != 0 ))
            {
                if (0 != lldpEntry.manage_address.len)
                {
                    remManEntry.timeMark = 0;
                    remManEntry.remLocPortNum = LP2UP(lldpEntry.logicPort);
                    remManEntry.remIndex = i + 1;
                    remManEntry.remManAddrSubType = lldpEntry.manage_address.iSubtype;
                    remManEntry.ifSubType = lldpEntry.manage_address.interfaceSubtype;
                    remManEntry.ifId = lldpEntry.manage_address.interfaceNum;
                    remManEntry.len = lldpEntry.manage_address.len;
                    sys_util_str2Ip(lldpEntry.manage_address.addr, &remManEntry.remManAddr);
                    if (NULL == lldp_getRemManEntry(remManEntry.remLocPortNum, remManEntry.remIndex,remManEntry.remManAddrSubType, remManEntry.remManAddr))
                    {
                        SYS_ERR_CONTINUE(lldp_remMan_creatEntry(&remManEntry));
                        entryNum++;
                    }
                }
            }
        }
    }

    *pEntryNum = entryNum;

    return SYS_ERR_OK;
}


/*function define*/

void lldp_remMan_scanAccessInit(void)
{
    lldpRemManScanPtr  = lldpRemManList;
}

lldp_remManAddr_entry_t *lldp_remMan_scanFirst(void)
{
    return lldpRemManList;
}

lldp_remManAddr_entry_t *lldp_remMan_scanAccessNext(void)
{
    lldp_remManAddr_entry_t *returnval = lldpRemManScanPtr;
    if (lldpRemManScanPtr)
        lldpRemManScanPtr  = lldpRemManScanPtr->next;
    return returnval;
}

lldp_remManAddr_entry_t *lldp_getRemManEntry(uint32 portNum, uint32 remIndex, uint32 subType, uint32 manAddr)
{
    if (NULL == manAddr)
        return NULL;

    lldpRemManScanPtr  = lldpRemManList;
    while(lldpRemManScanPtr)
    {
        if ( (subType == lldpRemManScanPtr->remManAddrSubType) &&
               (portNum == lldpRemManScanPtr->remLocPortNum) &&
             (remIndex == lldpRemManScanPtr->remIndex) &&
             (lldpRemManScanPtr->remManAddr == manAddr))
            return lldpRemManScanPtr;

        lldpRemManScanPtr = lldpRemManScanPtr->next;
    }

    return NULL;
}

#ifdef CONFIG_SYS_PROTO_LLDP_MED
/************************LLDP MED FUNC*******************/

//rem capa entry
int32 lldp_remMedCap_creatEntry(lldp_remMedCap_entry_t *pEntry)
{
    lldp_remMedCap_entry_t *entry;
    lldp_remMedCap_entry_t *pTmp;

    SYS_PARAM_CHK((NULL == pEntry), SYS_ERR_NULL_POINTER);

    entry = SNMP_MALLOC_TYPEDEF(lldp_remMedCap_entry_t);
    if(!entry)
        return SYS_ERR_FAILED;

    osal_memcpy(entry, pEntry,sizeof(lldp_remMedCap_entry_t));

    if (medCapList == NULL)
        medCapList = entry;
    else
    {
        pTmp = medCapList;
        while(pTmp->next)
        {
            pTmp = pTmp->next;
        }
        pTmp->next = entry;
    }

    return SYS_ERR_OK;
}
void lldp_remMedCap_removeAll(void)
{
    lldp_remMedCap_entry_t *pTmp = NULL;
    lldp_remMedCap_entry_t *prev = NULL;
    pTmp = medCapList;
    while (pTmp)
    {
        prev = pTmp;
        pTmp = pTmp->next;
        SNMP_FREE(prev);
    }
    medCapList = NULL;
}

int32 lldp_remMedCap_entry_get(uint32 *pEntryNum)
{
    uint32 i = 0;
    sys_logic_port_t port;
    lldp_remMedCap_entry_t capEntry;
    display_med_entry_t lldpMed_entry;
    uint32 entryNum = 0;
    display_entry_t lldp_entry;

   lldp_remMedCap_removeAll();

    FOR_EACH_NORMAL_LOGIC_PORT(port)
    {
        for(i = 0; i < LLDP_MAX_ENTRY_PER_PORT; i ++)
        {
            osal_memset(&lldp_entry, 0, sizeof(display_entry_t));
            sal_lldp_portRemoteEntryInfo_get(port, i, &lldp_entry);
            if((lldp_entry.logicPort >= 0) && (lldp_entry.logicPort <= SYS_LOGICPORT_NUM_MAX) && ( osal_strlen(lldp_entry.chasis_id.id) != 0 ))
            {
                SYS_MEM_CLEAR(lldpMed_entry);
                sal_lldp_portMedRemoteEntryInfo_get(port,i,&lldpMed_entry);

                if(TRUE == lldpMed_entry.medCapa.valid)
                {
                    SYS_MEM_CLEAR(capEntry);
                    capEntry.timeMark = 0;
                    capEntry.portNum = LP2UP(port);
                    capEntry.remIndex = i + 1;
                    capEntry.capSupport = lldpMed_entry.medCapa.iCapa;
                    capEntry.capCur = lldpMed_entry.medCapa.iCapaCurrent;
                    capEntry.devClass = lldpMed_entry.medCapa.iDevType;

                    if (NULL == lldp_getRemMedCapEntry(capEntry.portNum,capEntry.remIndex))
                    {
                        SYS_ERR_CONTINUE(lldp_remMedCap_creatEntry(&capEntry));
                        entryNum++;
                    }
                }
            }
        }
    }

    *pEntryNum = entryNum;

    return SYS_ERR_OK;
}

void lldp_remMedCap_scanAccessInit(void)
{
    medCapScanPtr = medCapList;
}
lldp_remMedCap_entry_t *lldp_remMedCap_scanFirst(void)
{
    return medCapList;
}
lldp_remMedCap_entry_t *lldp_remMedCap_scanAccessNext(void)
{
    lldp_remMedCap_entry_t *returnval = medCapScanPtr;

    if (medCapScanPtr)
        medCapScanPtr  = medCapScanPtr->next;

    return returnval;
}
lldp_remMedCap_entry_t *lldp_getRemMedCapEntry(uint32 portNum, uint32 remIndex)
{
   if (IS_LOGIC_PORT_INVALID(portNum))
    return NULL;

    medCapScanPtr  = medCapList;
    while(medCapScanPtr)
    {
        if ( (remIndex == medCapScanPtr->remIndex) &&
             (portNum == medCapScanPtr->portNum))
            return medCapScanPtr;

        medCapScanPtr = medCapScanPtr->next;
    }

    return NULL;
}
//lldp-med LocTable
int32 lldp_medLocation_creatEntry(lldp_medLocation_entry_t *pEntry)
{
    lldp_medLocation_entry_t *entry;
    lldp_medLocation_entry_t *pTmp;

    SYS_PARAM_CHK((NULL == pEntry), SYS_ERR_NULL_POINTER);

    entry = SNMP_MALLOC_TYPEDEF(lldp_medLocation_entry_t);
    if(!entry)
        return SYS_ERR_FAILED;

    osal_memcpy(entry, pEntry,sizeof(lldp_medLocation_entry_t));

    if (medLocationList == NULL)
        medLocationList = entry;
    else
    {
        pTmp = medLocationList;
        while(pTmp->next)
        {
            pTmp = pTmp->next;
        }
        pTmp->next = entry;
    }

    return SYS_ERR_OK;
}
void lldp_medLocation_removeAll(void)
{
    lldp_medLocation_entry_t *pTmp = NULL;
    lldp_medLocation_entry_t *prev = NULL;
    pTmp = medLocationList;
    while (pTmp)
    {
        prev = pTmp;
        pTmp = pTmp->next;
        SNMP_FREE(prev);
    }
    medLocationList = NULL;
}
int32 lldp_locMedLocation_entry_get(uint32 *pEntryNum)
{
    sys_logic_port_t port;
    lldp_med_location_t medLocation;
    lldp_medLocation_entry_t locMedEntry;
    uint32 entryNum = 0;

    SYS_PARAM_CHK((NULL == pEntryNum), SYS_ERR_NULL_POINTER);

    lldp_medLocation_removeAll();

    FOR_EACH_NORMAL_LOGIC_PORT(port)
    {
        SYS_MEM_CLEAR(medLocation);

        SYS_ERR_CONTINUE(sal_lldp_portMedLocation_get(port, &medLocation));
        if(medLocation.coorLen > 0)
        {
            SYS_MEM_CLEAR(locMedEntry);
            locMedEntry.portNum = LP2UP(port);
            locMedEntry.subType = 2;
            osal_memcpy(locMedEntry.data, medLocation.coordinate,LOCATION_COORDINATE_LEN);

            if (NULL == lldp_getLocMedLocationEntry(locMedEntry.portNum, locMedEntry.subType))
            {
                SYS_ERR_CONTINUE(lldp_medLocation_creatEntry(&locMedEntry));
                entryNum++;
            }
        }
        if(medLocation.civicLen > 0)
        {
            SYS_MEM_CLEAR(locMedEntry);
            locMedEntry.portNum = LP2UP(port);
            locMedEntry.subType = 3;
            osal_memcpy(locMedEntry.data, medLocation.civicAddress,MAX_LOCATION_CIVIC_ADDR_LEN);

            if (NULL == lldp_getLocMedLocationEntry(locMedEntry.portNum, locMedEntry.subType))
            {
                SYS_ERR_CONTINUE(lldp_medLocation_creatEntry(&locMedEntry));
                entryNum++;
            }
        }
        if(medLocation.ecsLen > 0)
        {
            SYS_MEM_CLEAR(locMedEntry);
            locMedEntry.portNum = LP2UP(port);
            locMedEntry.subType = 4;
            osal_memcpy(locMedEntry.data, medLocation.ecsElin,MAX_LOCATION_ECS_ELIN_LEN);

            if (NULL == lldp_getLocMedLocationEntry(locMedEntry.portNum, locMedEntry.subType))
            {
                SYS_ERR_CONTINUE(lldp_medLocation_creatEntry(&locMedEntry));
                entryNum++;
            }
        }
    }

    *pEntryNum = entryNum;

    return SYS_ERR_OK;
}

int32 lldp_remMedLocation_entry_get(uint32 *pEntryNum)
{
    uint32 i = 0;
    sys_logic_port_t port;
    lldp_medLocation_entry_t remEntry;
    display_med_entry_t lldpMed_entry;
    uint32 entryNum = 0;
    display_entry_t lldp_entry;

    lldp_medLocation_removeAll();

    FOR_EACH_NORMAL_LOGIC_PORT(port)
    {
        for(i = 0; i < LLDP_MAX_ENTRY_PER_PORT; i ++)
        {
            SYS_MEM_CLEAR(lldp_entry);
            sal_lldp_portRemoteEntryInfo_get(port, i, &lldp_entry);
            if((lldp_entry.logicPort >= 0) && (lldp_entry.logicPort <= SYS_LOGICPORT_NUM_MAX) && ( osal_strlen(lldp_entry.chasis_id.id) != 0 ))
            {
                SYS_MEM_CLEAR(lldpMed_entry);
                sal_lldp_portMedRemoteEntryInfo_get(port,i,&lldpMed_entry);

                if(TRUE == lldpMed_entry.locationCoor.valid)
                {
                    SYS_MEM_CLEAR(remEntry);
                    remEntry.timeMark = 0;
                    remEntry.portNum = LP2UP(port);
                    remEntry.subType = 2;
                    remEntry.remIndex = i + 1;
                    osal_memcpy(remEntry.data,lldpMed_entry.locationCoor.iData,LOCATION_COORDINATE_LEN);

                    if (NULL == lldp_getRemMedLocationEntry(remEntry.portNum,remEntry.remIndex,remEntry.subType))
                    {
                        SYS_ERR_CONTINUE(lldp_medLocation_creatEntry(&remEntry));
                        entryNum++;
                    }
                }
                if(TRUE == lldpMed_entry.locationCivic.valid)
                {
                    SYS_MEM_CLEAR(remEntry);
                    remEntry.timeMark = 0;
                    remEntry.portNum = LP2UP(port);
                    remEntry.subType = 3;
                    remEntry.remIndex = i + 1;
                    osal_memcpy(remEntry.data,lldpMed_entry.locationCivic.iData,MAX_LOCATION_CIVIC_ADDR_LEN);

                    if (NULL == lldp_getRemMedLocationEntry(remEntry.portNum,remEntry.remIndex,remEntry.subType))
                    {
                        SYS_ERR_CONTINUE(lldp_medLocation_creatEntry(&remEntry));
                        entryNum++;
                    }
                }
                if(TRUE == lldpMed_entry.locationEcs.valid)
                {
                    SYS_MEM_CLEAR(remEntry);
                    remEntry.timeMark = 0;
                    remEntry.portNum = LP2UP(port);
                    remEntry.subType = 4;
                    remEntry.remIndex = i + 1;
                    osal_memcpy(remEntry.data,lldpMed_entry.locationEcs.iData,MAX_LOCATION_ECS_ELIN_LEN);

                    if (NULL == lldp_getRemMedLocationEntry(remEntry.portNum,remEntry.remIndex,remEntry.subType))
                    {
                        SYS_ERR_CONTINUE(lldp_medLocation_creatEntry(&remEntry));
                        entryNum++;
                    }
                }
             }
        }
    }

    *pEntryNum = entryNum;

    return SYS_ERR_OK;
}
void lldp_medLocation_scanAccessInit(void)
{
    medLocationScanPtr = medLocationList;
}

lldp_medLocation_entry_t *lldp_medLocation_scanFirst(void)
{
    return medLocationList;
}
lldp_medLocation_entry_t *lldp_medLocation_scanAccessNext(void)
{
    lldp_medLocation_entry_t *returnval = medLocationScanPtr;

    if (medLocationScanPtr)
        medLocationScanPtr  = medLocationScanPtr->next;

    return returnval;
}
lldp_medLocation_entry_t *lldp_getLocMedLocationEntry(uint32 portNum,uint32 subType)
{
    SYS_PARAM_CHK(IS_LOGIC_PORT_INVALID(portNum), SYS_ERR_PORT_ID);

    medLocationScanPtr  = medLocationList;
    while(medLocationScanPtr)
    {
        if ( (subType == medLocationScanPtr->subType) &&
             (portNum == medLocationScanPtr->portNum))
            return medLocationScanPtr;

        medLocationScanPtr = medLocationScanPtr->next;
    }

    return NULL;
}

 lldp_medLocation_entry_t *lldp_getRemMedLocationEntry(uint32 portNum,uint32 remIndex,uint32 subType)
{
    SYS_PARAM_CHK(IS_LOGIC_PORT_INVALID(portNum), SYS_ERR_PORT_ID);

    medLocationScanPtr  = medLocationList;
    while(medLocationScanPtr)
    {
        if ((portNum == medLocationScanPtr->portNum)&&
            (subType == medLocationScanPtr->subType)&&
             (remIndex == medLocationScanPtr->remIndex))
            return medLocationScanPtr;

        medLocationScanPtr = medLocationScanPtr->next;
    }

    return NULL;
}


//lldpMedPolicyrTable
int32 lldp_medPolicy_creatEntry(lldp_medPolicy_entry_t *pEntry)
{
    lldp_medPolicy_entry_t *entry;
    lldp_medPolicy_entry_t *pTmp;

    SYS_PARAM_CHK((NULL == pEntry), SYS_ERR_NULL_POINTER);

    entry = SNMP_MALLOC_TYPEDEF(lldp_medPolicy_entry_t);
    if(!entry)
        return SYS_ERR_FAILED;

    osal_memcpy(entry, pEntry,sizeof(lldp_medPolicy_entry_t));

    if (medPolicyList == NULL)
        medPolicyList = entry;
    else
    {
        pTmp = medPolicyList;
        while(pTmp->next)
        {
            pTmp = pTmp->next;
        }
        pTmp->next = entry;
    }

    return SYS_ERR_OK;
}

void lldp_medPolicy_removeAll(void)
{
    lldp_medPolicy_entry_t *pTmp = NULL;
    lldp_medPolicy_entry_t *prev = NULL;
    pTmp = medPolicyList;
    while (pTmp)
    {
        prev = pTmp;
        pTmp = pTmp->next;
        SNMP_FREE(prev);
    }
    medPolicyList = NULL;
}

int32 lldp_locMedPolicy_entry_get(uint32 *pEntryNum)
{
    uint32 i = 0;
    lldp_med_networkPolicy_bind_t policyBind;
    sys_logic_port_t port;
    lldp_med_networkPolicy_t policy;
    lldp_medPolicy_entry_t policyEntry;
    uint32 entryNum = 0;

    SYS_PARAM_CHK((NULL == pEntryNum), SYS_ERR_NULL_POINTER);

    lldp_medPolicy_removeAll();

    FOR_EACH_NORMAL_LOGIC_PORT(port)
    {
        SYS_ERR_CHK(sal_lldp_portMedNetworkPolicyBind_get(port,&policyBind));

        for(i = 0; i < SYS_LLDP_MED_NETWORK_POLICY_IDX_NUM; i ++)
        {
            if(policyBind.bindMask & (1 << i))
            {
                SYS_MEM_CLEAR(policy);
                SYS_MEM_CLEAR(policyEntry);
                SYS_ERR_CHK(sal_lldp_medNetworkPolicy_get(i, &policy));
                if(TRUE == policy.valid)
                {
                    policyEntry.portNum = LP2UP(port);
                    policyEntry.vid= policy.vid;
                    policyEntry.pri= policy.userPriority;
                    policyEntry.dscp = policy.dscpValue;

                    if (policy.app >= LLDP_APP_END)
                        policyEntry.appType = 0x1 << 0;
                    else
                        policyEntry.appType = 0x1 << policy.app;

                    if (TRUE == policy.vlanTagged)
                        policyEntry.tagged = 1;
                    else
                        policyEntry.tagged = 2;

                    if(policy.app >= LLDP_APP_END)
                        policyEntry.unknown = 1; /*true*/
                    else
                        policyEntry.unknown = 2; /*false*/

                    if(NULL == lldp_getLocMedPolicyEntry(policyEntry.portNum,policyEntry.appType))
                    {
                        SYS_ERR_CONTINUE(lldp_medPolicy_creatEntry(&policyEntry));
                        entryNum++;
                    }
                }
            }
        }
    }
    *pEntryNum = entryNum;

    return SYS_ERR_OK;
}

int32 lldp_remMedPolicy_entry_get(uint32 *pEntryNum)
{
    uint32 i = 0,j = 0;;
    lldp_med_networkPolicy_bind_t policyBind;
    sys_logic_port_t port;
    display_med_entry_t lldpMed_entry;
    lldp_medPolicy_entry_t policyEntry;
    uint32 entryNum = 0;

    SYS_PARAM_CHK((NULL == pEntryNum), SYS_ERR_NULL_POINTER);

    lldp_medPolicy_removeAll();

    FOR_EACH_NORMAL_LOGIC_PORT(port)
    {
        for(i = 0; i < LLDP_MAX_ENTRY_PER_PORT; i ++)
        {
            SYS_MEM_CLEAR(lldpMed_entry);
            sal_lldp_portMedRemoteEntryInfo_get(port, i, &lldpMed_entry);

            for(j = 0; j < MAX_LLDP_MED_NETWORK_POLICY_RX; j++)
            {
                SYS_MEM_CLEAR(policyEntry);
                if(lldpMed_entry.networkPolicy[j].valid)
                {
                    policyEntry.portNum = LP2UP(port);
                    policyEntry.remIndex = j + 1;
                    //policyEntry.appType = lldpMed_entry.networkPolicy[j].iType;
                    policyEntry.vid = lldpMed_entry.networkPolicy[j].vid;
                    policyEntry.pri = lldpMed_entry.networkPolicy[j].l2Pri;
                    policyEntry.dscp = lldpMed_entry.networkPolicy[j].dscpPri;

                    if (lldpMed_entry.networkPolicy[j].iType >= LLDP_APP_END)
                        policyEntry.appType = 0x1 << 0;
                    else
                        policyEntry.appType = 0x1 << lldpMed_entry.networkPolicy[j].iType;

                    if (TRUE == lldpMed_entry.networkPolicy[j].isTagged)
                        policyEntry.tagged = 1;
                    else
                        policyEntry.tagged = 2;

                    if (TRUE == lldpMed_entry.networkPolicy[j].isUnknown)
                        policyEntry.unknown = 1;
                    else
                        policyEntry.unknown = 2;

                    if (NULL == lldp_getRemMedPolicyEntry(policyEntry.portNum, policyEntry.remIndex,policyEntry.appType))
                    {
                        SYS_ERR_CONTINUE(lldp_medPolicy_creatEntry(&policyEntry));
                        entryNum++;
                    }
                }

            }

        }
    }

    *pEntryNum = entryNum;

    return SYS_ERR_OK;
}

void lldp_medPolicy_scanAccessInit(void)
{
    medPolicyScanPtr = medPolicyList;
}
lldp_medPolicy_entry_t *lldp_medPolicy_scanFirst(void)
{
    return medPolicyList;
}
lldp_medPolicy_entry_t *lldp_medPolicy_scanAccessNext(void)
{
    lldp_medPolicy_entry_t *returnval = medPolicyScanPtr;

    if (medPolicyScanPtr)
        medPolicyScanPtr  = medPolicyScanPtr->next;

    return returnval;
}
lldp_medPolicy_entry_t *lldp_getLocMedPolicyEntry(uint32 portNum, uint32 appType)
{
    medPolicyScanPtr  = medPolicyList;
    while(medPolicyScanPtr)
    {
        if ((portNum == medPolicyScanPtr->portNum) &&
             (appType == medPolicyScanPtr->appType))
            return medPolicyScanPtr;

        medPolicyScanPtr = medPolicyScanPtr->next;
    }

    return NULL;
}

lldp_medPolicy_entry_t *lldp_getRemMedPolicyEntry(uint32 portNum,uint32 remIndex,uint32 appType)
{
    medPolicyScanPtr  = medPolicyList;
    while(medPolicyScanPtr)
    {
        if ((portNum == medPolicyScanPtr->portNum) &&
             (remIndex == medPolicyScanPtr->remIndex)&&
              (appType == medPolicyScanPtr->appType))
            return medPolicyScanPtr;

        medPolicyScanPtr = medPolicyScanPtr->next;
    }

    return NULL;
}

//lldp-med inventory Table
int32 lldp_remMedInventory_creatEntry(lldp_remMedInventory_entry_t *pEntry)
{
    lldp_remMedInventory_entry_t *entry;
    lldp_remMedInventory_entry_t *pTmp;

    SYS_PARAM_CHK((NULL == pEntry), SYS_ERR_NULL_POINTER);

    entry = SNMP_MALLOC_TYPEDEF(lldp_remMedInventory_entry_t);
    if(!entry)
        return SYS_ERR_FAILED;

    osal_memcpy(entry, pEntry,sizeof(lldp_remMedInventory_entry_t));

    if (medRemInventoryList == NULL)
        medRemInventoryList = entry;
    else
    {
        pTmp = medRemInventoryList;
        while(pTmp->next)
        {
            pTmp = pTmp->next;
        }
        pTmp->next = entry;
    }

    return SYS_ERR_OK;
}
void lldp_remMedInventory_removeAll(void)
{
    lldp_remMedInventory_entry_t *pTmp = NULL;
    lldp_remMedInventory_entry_t *prev = NULL;
    pTmp = medRemInventoryList;
    while (pTmp)
    {
        prev = pTmp;
        pTmp = pTmp->next;
        SNMP_FREE(prev);
    }
    medRemInventoryList = NULL;
}
int32 lldp_remMedInventory_entry_get(uint32 *pEntryNum)
{
    uint32 i = 0;
    sys_logic_port_t port;
    lldp_remMedInventory_entry_t invtoryEntry;
    display_med_entry_t lldpMed_entry;
    uint32 entryNum = 0;
    display_entry_t lldp_entry;

    SYS_PARAM_CHK((NULL == pEntryNum), SYS_ERR_NULL_POINTER);

    lldp_remMedInventory_removeAll();

    FOR_EACH_NORMAL_LOGIC_PORT(port)
    {
        for(i = 0; i < LLDP_MAX_ENTRY_PER_PORT; i ++)
        {
            osal_memset(&lldp_entry, 0, sizeof(display_entry_t));
            sal_lldp_portRemoteEntryInfo_get(port, i, &lldp_entry);
            if((lldp_entry.logicPort >= 0) && (lldp_entry.logicPort <= SYS_LOGICPORT_NUM_MAX) && ( osal_strlen(lldp_entry.chasis_id.id) != 0 ))
            {
                SYS_MEM_CLEAR(invtoryEntry);
                SYS_MEM_CLEAR(lldpMed_entry);
                sal_lldp_portMedRemoteEntryInfo_get(port, i, &lldpMed_entry);
                invtoryEntry.timeMark = 0;
                invtoryEntry.portNum = LP2UP(port);
                invtoryEntry.remIndex = i + 1;
                if(TRUE == lldpMed_entry.hardware_v.valid)
                {
                    osal_memcpy(invtoryEntry.hwRev,lldpMed_entry.hardware_v.strInventory,MAX_INVENTORY_STRING_LEN);
                }
                if(TRUE == lldpMed_entry.firmware_v.valid)
                {
                    osal_memcpy(invtoryEntry.fwRev,lldpMed_entry.firmware_v.strInventory,MAX_INVENTORY_STRING_LEN);
                }
                if(TRUE == lldpMed_entry.software_v.valid)
                {
                    osal_memcpy(invtoryEntry.swRev,lldpMed_entry.software_v.strInventory,MAX_INVENTORY_STRING_LEN);
                }
                if(TRUE == lldpMed_entry.serial_num.valid)
                {
                    osal_memcpy(invtoryEntry.serNum,lldpMed_entry.serial_num.strInventory,MAX_INVENTORY_STRING_LEN);
                }

                if(TRUE == lldpMed_entry.manufacturer.valid)
                {
                    osal_memcpy(invtoryEntry.mfgName,lldpMed_entry.manufacturer.strInventory,MAX_INVENTORY_STRING_LEN);
                }
                if(TRUE == lldpMed_entry.model_name.valid)
                {
                    osal_memcpy(invtoryEntry.modeName,lldpMed_entry.model_name.strInventory,MAX_INVENTORY_STRING_LEN);
                }
                if(TRUE == lldpMed_entry.asset.valid)
                {
                    osal_memcpy(invtoryEntry.asset,lldpMed_entry.asset.strInventory,MAX_INVENTORY_STRING_LEN);
                }
                if(NULL == lldp_getRemMedInventoryEntry(invtoryEntry.portNum,invtoryEntry.remIndex))
                {
                    SYS_ERR_CONTINUE(lldp_remMedInventory_creatEntry(&invtoryEntry));
                    entryNum++;
                }
            }
        }
    }
    *pEntryNum = entryNum;

}
void lldp_remMedInventory_scanAccessInit(void)
{
    medRemInventoryScanPtr  = medRemInventoryList;
}
lldp_remMedInventory_entry_t *lldp_remMedInventory_scanFirst(void)
{
    return medRemInventoryList;
}
lldp_remMedInventory_entry_t *lldp_remMedInventory_scanAccessNext(void)
{
    lldp_remMedInventory_entry_t *returnval = medRemInventoryScanPtr;

    if (medRemInventoryScanPtr)
        medRemInventoryScanPtr  = medRemInventoryScanPtr->next;

    return returnval;
}
lldp_remMedInventory_entry_t *lldp_getRemMedInventoryEntry(uint32 portNum,uint32 index)
{
    medRemInventoryScanPtr  = medRemInventoryList;
    while(medRemInventoryScanPtr)
    {
        if ((portNum == medRemInventoryScanPtr->portNum) &&
             (index == medRemInventoryScanPtr->remIndex))
            return medRemInventoryScanPtr;

        medRemInventoryScanPtr = medRemInventoryScanPtr->next;
    }

    return NULL;
}

//lldp-med Poe Table
int32 lldp_remMedPoe_creatEntry(lldp_remMedPoe_entry_t *pEntry)
{
    lldp_remMedPoe_entry_t *entry;
    lldp_remMedPoe_entry_t *pTmp;

    SYS_PARAM_CHK((NULL == pEntry), SYS_ERR_NULL_POINTER);

    entry = SNMP_MALLOC_TYPEDEF(lldp_remMedPoe_entry_t);
    if(!entry)
        return SYS_ERR_FAILED;

    osal_memcpy(entry, pEntry,sizeof(lldp_remMedPoe_entry_t));

    if (medRemPoeList == NULL)
        medRemPoeList = entry;
    else
    {
        pTmp = medRemPoeList;
        while(pTmp->next)
        {
            pTmp = pTmp->next;
        }
        pTmp->next = entry;
    }

    return SYS_ERR_OK;
}
void lldp_remMedPoe_removeAll(void)
{
    lldp_remMedPoe_entry_t *pTmp = NULL;
    lldp_remMedPoe_entry_t *prev = NULL;
    pTmp = medRemPoeList;
    while (pTmp)
    {
        prev = pTmp;
        pTmp = pTmp->next;
        SNMP_FREE(prev);
    }
    medRemPoeList = NULL;
}
int32 lldp_remMedPoe_entry_get(uint32 poeType,uint32 *pEntryNum)
{
    uint32 i = 0;
    sys_logic_port_t port;
    display_med_entry_t lldpMed_entry;
    lldp_remMedPoe_entry_t poeEntry;
    uint32   entryNum = 0;

    SYS_PARAM_CHK((NULL == pEntryNum), SYS_ERR_NULL_POINTER);

    lldp_remMedPoe_removeAll();

    FOR_EACH_NORMAL_LOGIC_PORT(port)
    {
        for(i = 0; i < LLDP_MAX_ENTRY_PER_PORT; i ++)
        {
            SYS_MEM_CLEAR(poeEntry);
            SYS_MEM_CLEAR(lldpMed_entry);
            sal_lldp_portMedRemoteEntryInfo_get(port,i,&lldpMed_entry);
            if((TRUE == lldpMed_entry.power.valid) &&
                ((0xff == poeType)||(poeType == lldpMed_entry.power.iDevType)))
            {
                poeEntry.timeMark = 0;
                poeEntry.poeType = lldpMed_entry.power.iDevType;
                poeEntry.portNum = LP2UP(port);
                poeEntry.remIndex = i + 1;
                poeEntry.av = lldpMed_entry.power.powerVal;
                poeEntry.Pri = lldpMed_entry.power.iPri;
                poeEntry.Src = lldpMed_entry.power.iSrc;

                if (NULL == lldp_getRemMedPoeEntry(poeEntry.portNum,poeEntry.remIndex))
                {
                    SYS_ERR_CONTINUE(lldp_remMedPoe_creatEntry(&poeEntry));
                    entryNum++;
                }
            }
        }
    }

    *pEntryNum = entryNum;

    return SYS_ERR_OK;
}
void lldp_remMedPoe_scanAccessInit(void)
{
    medRemPoeScanPtr= medRemPoeList;
}
lldp_remMedPoe_entry_t *lldp_remMedPoe_scanFirst(void)
{
    return medRemPoeList;
}
lldp_remMedPoe_entry_t *lldp_remMedPoe_scanAccessNext(void)
{
    lldp_remMedPoe_entry_t *returnval = medRemPoeScanPtr;

    if (medRemPoeScanPtr)
        medRemPoeScanPtr  = medRemPoeScanPtr->next;

    return returnval;
}
lldp_remMedPoe_entry_t *lldp_getRemMedPoeEntry(uint32 portNum, uint32 index)
{
    medRemPoeScanPtr  = medRemPoeList;
    while(medRemPoeScanPtr)
    {
        if ((portNum == medRemPoeScanPtr->portNum) &&
             (index == medRemPoeScanPtr->remIndex))
            return medRemPoeScanPtr;

        medRemPoeScanPtr = medRemPoeScanPtr->next;
    }

    return NULL;
}
#endif /*CONFIG_SYS_PROTO_LLDP_MED*/

