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
 * $Revision: 12269 $
 * $Date: 2010-08-26 16:21:46 +0800 (Thu, 26 Aug 2010) $
 *
 * Purpose : PoE
 *
 * Feature : PoE
 *
 */

#ifndef __POE_VENDOR_SMI_H__
#define __POE_VENDOR_SMI_H__

/*
 * Include Files
 */
#include <common/sys_type.h>

#include <board/intf/intf.h>
#include <board/intf/gpio/gpio.h>

/*
 * Symbol Definition
 */

/*
 * Data Type Declaration
 */
typedef enum sys_poe_smi_type_s
{
    SYS_POE_SMI_TYPE_UART = 0,
    SYS_POE_SMI_TYPE_END,
} sys_poe_smi_type_t;

typedef struct sys_poe_uart_conf_s
{
    uint32 buadrate;
} sys_poe_uart_conf_t;

typedef struct sys_poe_smi_conf_s
{
    sys_poe_smi_type_t type;
    void               *pSmiConf;
} sys_poe_smi_conf_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      board_poe_smi_init
 * Description:
 *      Initialize poe board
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
extern int32 board_poe_smi_init(const sys_poe_smi_conf_t *pSmiConf);


/* Function Name:
 *      board_poe_smiConf_set
 * Description:
 *      Get the poe board smi configuration
 * Input:
 *      None
 * Output:
 *      pSmiConf - PoE board smi configuration
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 board_poe_smiConf_get(sys_poe_smi_conf_t *pSmiConf);

#endif /* __POE_VENDOR_SMI_H__ */

