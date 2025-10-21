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

#ifndef __BROADCOM_BCM59111_UART_H__
#define __BROADCOM_BCM59111_UART_H__

/*
 * Include Files
 */
#include <drv/uart/uart.h>
#include <common/sys_def.h>
#include <board/poe/vendor/poe_conf.h>

/*
 * Symbol Definition
 */
/* UART interface configuration */
#define BCM59111_UART_DEV               SYS_DEV_ID_DEFAULT
#define BCM59111_UART_BAUDRATE          UART_BAUDRATE_19200

/*
 * Data Type Declaration
 */

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      bcm59111_uart_init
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
extern int32 bcm59111_uart_init(sys_poe_uart_conf_t *pUartConf);

/* Function Name:
 *      bcm59111_uart_xmit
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
extern int32 bcm59111_uart_xmit(uint8 *pRequest, uint32 byteLen1, uint8 *pResponse, uint32 byteLen2);

/* Function Name:
 *      bcm59111_uart_exchange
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
extern int32 bcm59111_uart_exchange(uint8 *pRequest, uint8 *pResponse, uint32 byteLen);

#endif /* __BROADCOM_BCM59111_UART_H__ */

