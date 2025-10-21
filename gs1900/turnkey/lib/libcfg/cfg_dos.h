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
 * Purpose : Operate Configuration --- dos
 * Feature :
 *
 */
#ifndef __CFG_DOS_H__
#define __CFG_DOS_H__
/*
 * Include Files
 */
#include <libsal/sal_dos.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */
typedef struct cfg_dos_s
{
    /* For 80/90 */
    struct
    {
        sys_enable_t enable;
    } type[DOS_TYPE_END];

    uint32 maxPingLen;
    uint32 minIPv6FragLen;
    uint32 smurfNetmaskLen;
    uint32 minTCPHdrLen;

    /* For 28 */
    sys_enable_t enable[SYS_LOGICPORT_NUM_MAX][DOS_SPECIAL_END];
    uint32       length[SYS_LOGICPORT_NUM_MAX][DOS_TYPE_END - DOS_LEN_TYPE_START - 1];

} cfg_dos_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      cfg_dos_typeEnable_set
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
extern int32 cfg_dos_typeEnable_set(sys_dos_type_t type, sys_enable_t enable);

/* Function Name:
 *      cfg_dos_typeEnable_set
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
extern int32 cfg_dos_typeEnable_get(sys_dos_type_t type, sys_enable_t *pEnable);

/* Function Name:
 *      cfg_dos_maxPingLen_set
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
extern int32 cfg_dos_maxPingLen_set(uint32 length);

/* Function Name:
 *      cfg_dos_maxPingLen_get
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
extern int32 cfg_dos_maxPingLen_get(uint32 *pLength);

/* Function Name:
 *      cfg_dos_minIPv6FragLen_set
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
extern int32 cfg_dos_minIPv6FragLen_set(uint32 length);

/* Function Name:
 *      cfg_dos_minIPv6FragLen_get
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
extern int32 cfg_dos_minIPv6FragLen_get(uint32 *pLength);

/* Function Name:
 *      cfg_dos_smurfNetmaskLen_set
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
extern int32 cfg_dos_smurfNetmaskLen_set(uint32 length);

/* Function Name:
 *      cfg_dos_smurfNetmaskLen_get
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
extern int32 cfg_dos_smurfNetmaskLen_get(uint32 *pLength);

/* Function Name:
 *      cfg_dos_minTCPHdrLen_set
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
extern int32 cfg_dos_minTCPHdrLen_set(uint32 length);

/* Function Name:
 *      cfg_dos_minTCPHdrLen_get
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
extern int32 cfg_dos_minTCPHdrLen_get(uint32 *pLength);

/* Functions for RTL8328 */
/* Function Name:
 *      cfg_dos_portEnable_set
 * Description:
 *      Set config to shared memory - port dos type enable state
 * Input:
 *      port   - port index
 *      type   - dos type
 *      enable - Enable/Disable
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
extern int32 cfg_dos_portEnable_set(sys_logic_port_t port, sys_dos_type_t type, sys_enable_t enable);

/* Function Name:
 *      cfg_dos_portEnable_get
 * Description:
 *      Get config from shared memory - port dos type enable state
 * Input:
 *      port - port index
 *      type - dos type
 * Output:
 *      pEnable - pointer of Enable/Disable
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_dos_portEnable_get(sys_logic_port_t port, sys_dos_type_t type, sys_enable_t *pEnable);

/* Function Name:
 *      cfg_dos_portLength_set
 * Description:
 *      Set config to shared memory - port dos type length
 * Input:
 *      port - port index
 *      enable - Enable/Disable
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
extern int32 cfg_dos_portLength_set(sys_logic_port_t port, sys_dos_type_t type, uint32 len);

/* Function Name:
 *      cfg_dos_portLength_get
 * Description:
 *      Get config from shared memory - port dos type length
 * Input:
 *      port - port index
 *      type - dos length type
 * Output:
 *      pLen - pointer of length
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_dos_portLength_get(sys_logic_port_t port, sys_dos_type_t type, uint32 *pLen);


#endif

