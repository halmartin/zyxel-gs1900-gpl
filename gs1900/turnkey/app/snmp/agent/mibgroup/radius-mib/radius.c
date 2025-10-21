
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
#include "radius.h"


radius_server_entry_t *radiusList = NULL, *radiusScanList = NULL;


void radiusServerEntry_removeAll(void)
{
    radius_server_entry_t *pTmp = NULL;
    radius_server_entry_t *prev = NULL;
    pTmp = radiusList;
    while (pTmp)
    {
        prev = pTmp;
        pTmp = pTmp->next;
        SNMP_FREE(prev);
    }
    radiusList = NULL;
}

void radiusServerEntry_scanAccessInit(void)
{
    radiusScanList  = radiusList;
}


radius_server_entry_t *radiusServerEntry_scanFirst(void)
{
    return radiusList;
}

radius_server_entry_t *radiusServerEntry_scanAccessNext(void)
{
    radius_server_entry_t *returnval = radiusScanList;
    if (radiusScanList)
        radiusScanList  = radiusScanList->next;
    return returnval;
}

radius_server_entry_t *radiusServerEntry_get(int32 index)
{
    if (index >= SYS_AAA_RADIUS_SRVNUM_MAX)
        return NULL;

    radiusScanList  = radiusList;
    while(radiusScanList)
    {
        if ( index  == radiusScanList->index) 
            return radiusScanList;

        radiusScanList = radiusScanList->next;
    }

    return NULL;
}

int32 radiusServerEntry_creatEntry( uint32  index,  sys_radius_t *pRadiusServ)
{
    radius_server_entry_t *entry;
    radius_server_entry_t *pTmp;

    SYS_PARAM_CHK((NULL == pRadiusServ), SYS_ERR_NULL_POINTER);

    entry = SNMP_MALLOC_TYPEDEF(radius_server_entry_t);
    if(!entry)
        return SYS_ERR_FAILED;

    osal_memcpy( &(entry->radiusServ), pRadiusServ, sizeof(sys_radius_t));    
    entry->index = index;
    entry->next = NULL;

    if (radiusList == NULL)
        radiusList = entry;
    else
    {
        pTmp = radiusList;
        while(pTmp->next)
        {
            pTmp = pTmp->next;
        }
        pTmp->next = entry;
    }

    return SYS_ERR_OK;
}

int32 radiusServer_entry_get(uint32 *pEntryNum)
{
    sys_radius_t radiusSrv;
    uint32   entryNum = 0;
    int i;

    SYS_PARAM_CHK((NULL == pEntryNum), SYS_ERR_NULL_POINTER);

    radiusServerEntry_removeAll();

     for ( i= 0; i < SYS_AAA_RADIUS_SRVNUM_MAX; i++) 
     {
        osal_memset(&radiusSrv, 0, sizeof(radiusSrv));
        SYS_ERR_CHK(sal_radiusSrv_get(i, &radiusSrv));
        if (RADIUS_NOT_UESD_FLAG == radiusSrv.priority && 0 == radiusSrv.srvIp)
            continue;
                
        entryNum++;
        radiusServerEntry_creatEntry(entryNum, &radiusSrv);
    }

    *pEntryNum = entryNum;

    return SYS_ERR_OK;
}
