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
 * $Revision: 13490 $
 * $Date: 2010-10-21 19:34:15 +0800 (Thu, 21 Oct 2010) $
 *
 * Purpose : RSD SNMP
 *
 * Feature : RSD SNMP
 *
 */

#ifndef __RSD_SNMP_H__
#define __RSD_SNMP_H__

/*
 * Include Files
 */
#include <common/sys_type.h>
#include <common/sys_def.h>

/*
 * Symbol Definition
 */

/*
 * Data Type Declaration
 */
//typedef rtk_qos_scheduling_type_t sys_qos_scheduling_type_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      rsd_snmp_systemName_get
 * Description:
 *      Get system name of SNMP agent
 * Input:
 *      None
 * Output:
 *      acName - system name
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_snmp_systemName_get(char *acName);

/* Function Name:
 *      rsd_snmp_systemName_set
 * Description:
 *      Set system name to SNMP agent
 * Input:
 *      acName - system name
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_snmp_systemName_set(char *acName);

/* Function Name:
 *      rsd_snmp_systemLocation_get
 * Description:
 *      Get system location of SNMP agent
 * Input:
 *      None
 * Output:
 *      acLocation - system location
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_snmp_systemLocation_get(char *acLocation);

/* Function Name:
 *      rsd_snmp_systemLocation_set
 * Description:
 *      Set system location to SNMP agent
 * Input:
 *      acLocation - system location
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_snmp_systemLocation_set(char *acLocation);

/* Function Name:
 *      rsd_snmp_systemContact_get
 * Description:
 *      Get system contact of SNMP agent
 * Input:
 *      None
 * Output:
 *      acContact - system contact
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_snmp_systemContact_get(char *acContact);

/* Function Name:
 *      rsd_snmp_systemContact_set
 * Description:
 *      Set system contact to SNMP agent
 * Input:
 *      acContact - system location
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_snmp_systemContact_set(char *acContact);

#endif /* __RSD_SNMP_H__ */

