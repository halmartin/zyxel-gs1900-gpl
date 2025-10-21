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
 * $Revision: 16091 $
 * $Date: 2011-03-04 11:05:55 +0800 (Fri, 04 Mar 2011) $
 *
 * Purpose : System VLAN definition
 *
 * Feature : System VLAN definition
 *
 */
#ifndef __COMMON_SYS_VLAN_H__
#define __COMMON_SYS_VLAN_H__

/*
 * Include Files
 */
#include <common/sys_def.h>

/*
 * Symbol Definition
 */
/*
 * Data Declaration
 */
/*
 * Macro Definition
 */
#define STR2VMSK(str, pVMsk)               (sys_util_str2Vlanmask(str, pVMsk))
#define VMSK2STR(pVMsk, str)               (sys_util_vlanmask2Str(pVMsk, str))
#define VMSK2CNT(pVMsk, cnt)               (sys_util_vlanmask2Cnt(pVMsk, cnt))

/*
 * Function Declaration
 */
/* Function Name:
 *      sys_vlan_init
 * Description:
 *      Initialize the vlan-related variable in userspace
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
extern int32 sys_vlan_init(void);

#ifdef CONFIG_SYS_MAC_VLAN
/* Function Name:
 *      rsd_vlan_mbVlanMaxEntryNum_ret
 * Description:
 *      Return max entry number of Mac based based VLAN
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      max entry number of Mac based based VLAN
 * Note:
 *      None
 */
extern int32 sys_vlan_mbVlanMaxEntryNum_ret(void);

/* Function Name:
 *      rsd_vlan_mbVlanMaxEntryNum_set
 * Description:
 *      Set max entry number of Mac based based VLAN
 * Input:
 *      maxEntryNum - maximun entry number of Mac based based VLAN
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 sys_vlan_mbVlanMaxEntryNum_set(uint32 maxEntryNum);
#endif

#ifdef CONFIG_SYS_SUBNET_VLAN
/* Function Name:
 *      sys_vlan_ipsVlanMaxEntryNum_ret
 * Description:
 *      Return max entry number of ip-subnet based VLAN
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      max entry number of ip-subnet based VLAN
 * Note:
 *      None
 */
extern int32 sys_vlan_ipsVlanMaxEntryNum_ret(void);

/* Function Name:
 *      sys_vlan_ipsVlanMaxEntryNum_set
 * Description:
 *      Set max entry number of ip-subnet based VLAN
 * Input:
 *      maxEntryNum - maximun entry number of ip-subnet based VLAN
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 sys_vlan_ipsVlanMaxEntryNum_set(uint32 maxEntryNum);
#endif

/* Function Name:
 *      sys_util_str2Vlanmask
 * Description:
 *      Convert string to VLAN mask
 * Input:
 *      str       - vlanmask string
 * Output:
 *      pVlanmask - vlanmask pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_OUT_OF_RANGE
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sys_util_str2Vlanmask(const char *str, sys_vlanmask_t *pVlanmask);

/* Function Name:
 *      sys_util_vlanmask2Str
 * Description:
 *      Convert vlanmask to string
 * Input:
 *      pVlanmask - vlanmask pointer
 * Output:
 *      str       - vlanmask string
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sys_util_vlanmask2Str(sys_vlanmask_t *pVlanmask, char *str);

/* Function Name:
 *      sys_util_vlanmask2Cnt
 * Description:
 *      Convert vlanmask to count
 * Input:
 *      pVlanmask - vlanmask pointer
 * Output:
 *      pCount    - vlanmask count
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sys_util_vlanmask2Cnt(sys_vlanmask_t *pVlanmask, uint32 *pCount);
#endif

