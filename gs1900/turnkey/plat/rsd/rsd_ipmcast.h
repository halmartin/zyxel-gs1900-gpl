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
 * $Revision: 13929 $
 * $Date: 2010-11-07 14:35:42 +0800 (Sun, 07 Nov 2010) $
 *
 * Purpose : RSD SVLAN
 *
 * Feature : RSD SVLAN
 *
 */

#ifndef __RSD_IPMCAST_H__
#define __RSD_IPMCAST_H__

/*
 * Include Files
 */
#include <rtk/l2.h>
#include <common/sys_def.h>
#include <rsd/rsd_sys.h>

/*
 * Symbol Definition
 */

/*
 * Data Type Declaration
 */
typedef struct sys_ipmcast_entry_s
{
    int32   indx;
    uint32  dip;
    uint32  sip;
    uint32  vid;
    sys_logic_portmask_t portmask;
    sys_enable_t            crossVlan;
} sys_ipMcastEntry_t;

typedef struct sys_ip6mcast_entry_s
{
    int32   indx;
    uint32  vid;
    sys_ipv6_addr_t dip;
    sys_ipv6_addr_t sip;
    sys_logic_portmask_t portmask;
} sys_ip6McastEntry_t;


typedef struct sys_ipv46mcast_entry_s
{
    sys_ipMcastEntry_t     ipMcast;
    sys_ip6McastEntry_t   ipv6Mcast;
    sys_logic_portmask_t  portmask;
}sys_ipv46McastEntry_t;


typedef struct sys_l2mcast_entry_s
{
    uint8                   mac[ETHER_ADDR_LEN];
    int32                   indx;
    uint32                  vid;
    sys_logic_portmask_t    portmask;
    sys_enable_t            crossVlan;
} sys_l2McastEntry_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      rsd_l2McastEntry_add
 * Description:
 *      Adds a new L2 Multicast entry to ASIC
 * Input:
 *      pEntry - L2 Multicast info
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_l2McastEntry_add(sys_l2McastEntry_t *pEntry);

/* Function Name:
 *      rsd_l2McastEntry_set
 * Description:
 *      Sets/updates a specific L2 Multicast entry to ASIC
 * Input:
 *      pEntry - L2 Multicast info
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_l2McastEntry_set(sys_l2McastEntry_t *pEntry);

/* Function Name:
 *      rsd_l2McastEntryIncCPU_set
 * Description:
 *      Sets/updates a specific L2 Multicast entry to ASIC
 * Input:
 *      pEntry - L2 Multicast info
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      This function's portmask includes CPU port
 */
extern int32 rsd_l2McastEntryIncCPU_set(sys_l2McastEntry_t *pEntry);

/* Function Name:
 *      rsd_l2McastEntry_del
 * Description:
 *      Deletes a specific L2 Multicast entry from the ASIC
 * Input:
 *      pEntry - L2 Multicast info
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_l2McastEntry_del(sys_l2McastEntry_t *pEntry);

/* Function Name:
 *      rsd_l2McastEntry_get
 * Description:
 *      Retrieves a specific L2 Multicast entry from the ASIC
 * Input:
 *      pEntry - L2 Multicast info
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_l2McastEntry_get(sys_l2McastEntry_t *pEntry);

/* Function Name:
 *      rsd_l2McastEntry_getFirst
 * Description:
 *      Retrieves first L2 Multicast entry from the ASIC
 * Input:
 *      pEntry - L2 Multicast info
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_l2McastEntry_getFirst(sys_l2McastEntry_t *pEntry);

/* Function Name:
 *      rsd_l2McastEntry_getNext
 * Description:
 *      Retrieves next L2 Multicast entry from the ASIC
 * Input:
 *      pEntry - L2 Multicast info
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_l2McastEntry_getNext(sys_l2McastEntry_t *pEntry);

/* Function Name:
 *      rsd_ipMcastEntry_add
 * Description:
 *      Adds a new IP Multicast entry to ASIC
 * Input:
 *      pEntry - IP Multicast info
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_ipMcastEntry_add(sys_ipMcastEntry_t *pEntry);

/* Function Name:
 *      rsd_ipMcastEntry_set
 * Description:
 *      Sets/updates a specific IP Multicast entry to ASIC
 * Input:
 *      pEntry - IP Multicast info
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_ipMcastEntry_set(sys_ipMcastEntry_t *pEntry);

/* Function Name:
 *      rsd_ipMcastEntryIncCPU_set
 * Description:
 *      Sets/updates a specific IP Multicast entry to ASIC
 * Input:
 *      pEntry - IP Multicast info
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      This function's portmask includes CPU port
 */
extern int32 rsd_ipMcastEntryIncCPU_set(sys_ipMcastEntry_t *pEntry);

/* Function Name:
 *      rsd_ipMcastEntry_del
 * Description:
 *      Deletes a specific IP Multicast entry from the ASIC
 * Input:
 *      pEntry - IP Multicast info
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_ipMcastEntry_del(sys_ipMcastEntry_t *pEntry);

/* Function Name:
 *      rsd_ipMcastEntry_get
 * Description:
 *      Retrieves a specific IP Multicast entry from the ASIC
 * Input:
 *      pEntry - IP Multicast info
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_ipMcastEntry_get(sys_ipMcastEntry_t *pEntry);

/* Function Name:
 *      rsd_ipMcastEntry_getFirst
 * Description:
 *      Retrieves first IP Multicast entry from the ASIC
 * Input:
 *      pEntry - IP Multicast info
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_ipMcastEntry_getFirst(sys_ipMcastEntry_t *pEntry);

/* Function Name:
 *      rsd_ipMcastEntry_getNext
 * Description:
 *      Retrieves next IP Multicast entry from the ASIC
 * Input:
 *      pEntry - IP Multicast info
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_ipMcastEntry_getNext(sys_ipMcastEntry_t *pEntry);


 /* Function Name:
  *      rsd_ip6McastEntry_add
  * Description:
  *      Adds a new IP6 Multicast entry to ASIC
  * Input:
  *      pEntry - IP6 Multicast info
  * Output:
  *      None
  * Return:
  *      SYS_ERR_OK
  *      SYS_ERR_FAILED
  *      SYS_ERR_NULL_POINTER
  * Note:
  *      None
  */
 extern int32 rsd_ip6McastEntry_add(sys_ip6McastEntry_t *pEntry);

 /* Function Name:
 *      rsd_ip6McastEntry_set
 * Description:
 *      Sets/updates a specific IPv6 Multicast entry to ASIC
 * Input:
 *      pEntry - IPv6 Multicast info
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_ip6McastEntry_set(sys_ip6McastEntry_t *pEntry);

 /* Function Name:
 *      rsd_ip6McastEntryIncCPU_set
 * Description:
 *      Sets/updates a specific IPv6 Multicast entry to ASIC
 * Input:
 *      pEntry - IPv6 Multicast info
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      This function's portmask includes CPU port
 */
extern int32 rsd_ip6McastEntryIncCPU_set(sys_ip6McastEntry_t *pEntry);


 /* Function Name:
 *      rsd_ip6McastEntry_del
 * Description:
 *      Deletes a specific IPv6 Multicast entry from the ASIC
 * Input:
 *      pEntry - IPv6 Multicast info
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_ip6McastEntry_del(sys_ip6McastEntry_t *pEntry);

 /* Function Name:
 *      rsd_ip6McastEntry_get
 * Description:
 *      Retrieves a specific IPv6 Multicast entry from the ASIC
 * Input:
 *      pEntry - IPv6 Multicast info
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_ip6McastEntry_get(sys_ip6McastEntry_t *pEntry);

 /* Function Name:
 *      rsd_ip6_careByte_set
 * Description:
 *      set a specific IPv6 Multicast entry  hash key for dip & sip care byte .
 * Input:
 *      dipcareByte - IPv6 dip care byte
 *      sipcareByte - IPv6 sip care byte
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_ip6_careByte_set(uint32 dipcareByte, uint32  sipcareByte);


#endif /* __RSD_IPMCAST_H__ */

