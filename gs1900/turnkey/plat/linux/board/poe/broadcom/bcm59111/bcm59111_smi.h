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
 * $Revision: 10455 $
 * $Date: 2010-06-25 18:27:53 +0800 (Fri, 25 Jun 2010) $
 *
 * Purpose : PoE Broadcom BCM59111
 *
 * Feature : PoE Broadcom BCM59111
 *
 */

#ifndef __BROADCOM_BCM59111_SMI_H__
#define __BROADCOM_BCM59111_SMI_H__

/*
 * Include Files
 */
#include <drv/gpio/gpio.h>
#include <board/poe/vendor/poe_conf.h>

#define BCM59111_SMI_TIMEOUT            50  /* ms */

/*
 * Symbol Definition
 */

/*
 * Data Type Declaration
 */
typedef struct bcm59111_smi_ops_s
{
    int32 (*_bcm59111_smi_init)(sys_poe_uart_conf_t*);
    int32 (*_bcm59111_smi_xmit)(uint8*, uint32, uint8*, uint32);
    int32 (*_bcm59111_smi_exchange)(uint8*, uint8*, uint32);
} bcm59111_smi_ops_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      bcm59111_smi_init
 * Description:
 *      Initial bcm59111 smi interface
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
extern int32 bcm59111_smi_init(void);

/* Function Name:
 *      bcm59111_smi_xmit
 * Description:
 *      Write/Read message to/from bcm59111 via uart interface with specified length
 * Input:
 *      pRequest  - message buffer to write
 *      byteLen1  - message length of write in bytes
 *      pResponse - message buffer to read
 *      byteLen2  - message length of read in bytes
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 bcm59111_smi_xmit(uint8 *pRequest, uint32 byteLen1, uint8 *pResponse, uint32 byteLen2);

/* Function Name:
 *      bcm59111_smi_message_exchange
 * Description:
 *      Write/Read message to/from bcm59111 via uart interface
 * Input:
 *      pRequest  - message buffer to write
 *      pResponse - message buffer to read
 *      byteLen   - message length in bytes
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 bcm59111_smi_exchange(uint8 *pRequest, uint8 *pResponse, uint32 byteLen);

#endif /* __BROADCOM_BCM59111_SMI_H__ */

