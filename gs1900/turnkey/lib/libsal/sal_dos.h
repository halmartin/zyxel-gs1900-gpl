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
 * $Revision: 13830 $
 * $Date: 2010-11-03 11:19:02 +0800 (Wed, 03 Nov 2010) $
 *
 * Purpose : Definition of DoS user APIs and its data type
 *
 * Feature : DoS feature
 *
 */
#ifndef __SAL_DOS_H__
#define __SAL_DOS_H__

/*
 * Include Files
 */
#include <rsd/rsd_dos.h>

/*
 * Symbol Definition
 */

/*
* Data Declaration
*/
extern const sys_text_t text_dos_type[];

/*
 * Macro Definition
 */

/*
* Function Declaration
*/

/* Function Name:
 *      sal_dos_typeEnable_set
 * Description:
 *      Set config to shared memory - dos type enable state
 * Input:
 *      type   - attack type
 *      enable - Enable/Disable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_dos_typeEnable_set(sys_dos_type_t type, sys_enable_t enable);

/* Function Name:
 *      sal_dos_typeEnable_get
 * Description:
 *      Get config to shared memory - dos type enable state
 * Input:
 *      type    - attack type
 * Output:
 *      pEnable - point to the Enable/Disable state
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_dos_typeEnable_get(sys_dos_type_t type, sys_enable_t *pEnable);

/* Function Name:
 *      sal_dos_maxPingLen_set
 * Description:
 *      Set config to shared memory - Max Ping Length setting
 * Input:
 *      length - max ping packets size
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_dos_maxPingLen_set(uint32 length);

/* Function Name:
 *      sal_dos_maxPingLen_get
 * Description:
 *      Get config to shared memory - Max Ping Length setting
 * Input:
 *      None
 * Output:
 *      pLength - point to the max ping packets size
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_dos_maxPingLen_get(uint32 *pLength);

/* Function Name:
 *      sal_dos_minIPv6FragLen_set
 * Description:
 *      Set config to shared memory - Min IPv6 fragments size
 * Input:
 *      length - minimum ipv6 fragments size
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_dos_minIPv6FragLen_set(uint32 length);

/* Function Name:
 *      sal_dos_minIPv6FragLen_get
 * Description:
 *      Get config to shared memory - Min IPv6 fragments size
 * Input:
 *      None
 * Output:
 *      pLength - point to the minimum ipv6 fragments size
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_dos_minIPv6FragLen_get(uint32 *pLength);

/* Function Name:
 *      sal_dos_smurfNetmaskLen_set
 * Description:
 *      Set config to shared memory - Smurf netmask length
 * Input:
 *      length - Smurf netmask length
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_dos_smurfNetmaskLen_set(uint32 length);

/* Function Name:
 *      sal_dos_smurfNetmaskLen_get
 * Description:
 *      Get config to shared memory - Smurf netmask length
 * Input:
 *      None
 * Output:
 *      pLength - point to the Smurf netmask length
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_dos_smurfNetmaskLen_get(uint32 *pLength);

/* Function Name:
 *      sal_dos_minTCPHdrLen_set
 * Description:
 *      Set config to shared memory - Minimum TCP Header Length
 * Input:
 *      length - Minimum TCP Header Length
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_dos_minTCPHdrLen_set(uint32 length);

/* Function Name:
 *      sal_dos_minTCPHdrLen_get
 * Description:
 *      Get config to shared memory - Minimum TCP Header Length
 * Input:
 *      None
 * Output:
 *      pLength - point to the Minimum TCP Header Length
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_dos_minTCPHdrLen_get(uint32 *pLength);

/* Function Name:
 *      sal_dos_portAttackPreventEnable_set
 * Description:
 *      Set port dos service to enable / disable
 * Input:
 *      port   - port id
 *      enable - enable state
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
extern int32 sal_dos_portAttackPreventEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      sal_dos_portAttackPreventEnable_get
 * Description:
 *      Get port dos service to enable / disable
 * Input:
 *      port    - port id
 * Output:
 *      pEnable - point to the enable state
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_dos_portAttackPreventEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      sal_dos_portGarpEnable_set
 * Description:
 *      Set port gratuitous-arp to enable / disable
 * Input:
 *      port   - port id
 *      enable - enable state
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
extern int32 sal_dos_portGarpEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      sal_dos_portGarpEnable_get
 * Description:
 *      Get port gratuitous-arp to enable / disable
 * Input:
 *      port    - port id
 * Output:
 *      pEnable - point to the enable state
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_dos_portGarpEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Functions for RTL8328 */
/* Function Name:
 *      sal_dos_portEnable_set
 * Description:
 *      Set port dos service to enable / disable
 * Input:
 *      port   - port id
 *      type   - dos type
 *      enable - enable state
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
extern int32 sal_dos_portEnable_set(sys_logic_port_t port, sys_dos_type_t type, sys_enable_t enable);

/* Function Name:
 *      sal_dos_portEnable_get
 * Description:
 *      Get port dos service enable state
 * Input:
 *      port    - port id
 *      type    - dos type
 * Output:
 *      pEnable - pointer of enable state
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_dos_portEnable_get(sys_logic_port_t port, sys_dos_type_t type, sys_enable_t *pEnable);

/* Function Name:
 *      sal_dos_portLength_set
 * Description:
 *      Set port dos length attribute
 * Input:
 *      port   - port id
 *      type   - dos type
 *      length - length to be checked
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
extern int32 sal_dos_portLength_set(sys_logic_port_t port, sys_dos_type_t type, uint32 length);

/* Function Name:
 *      sal_dos_portLength_get
 * Description:
 *      Set port dos length attribute
 * Input:
 *      port   - port id
 *      type   - dos type
 *      length - length to be checked
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_dos_portLength_get(sys_logic_port_t port, sys_dos_type_t type, uint32 *pLength);


#endif
