/*
 * Copyright (C) 2021 Realtek Semiconductor Corp.
 * All Rights Reserved.
 *
 * This program is the proprietary software of Realtek Semiconductor
 * Corporation and/or its licensors, and only be used, duplicated,
 * modified or distributed under the authorized license from Realtek.
 *
 * ANY USE OF THE SOFTWARE OTHER THAN AS AUTHORIZED UNDER
 * THIS LICENSE OR COPYRIGHT LAW IS PROHIBITED.
 *
 * $Date: 2021-08-11 (Wed, 11 Aug 2021) $
 *
 * Purpose : SMI interface for REALTEK RTL8238B
 *
 * Feature : PoE REALTEK RTL8238B
 *
 */

#ifndef __REALTEK_RTL8238B_SMI_H__
#define __REALTEK_RTL8238B_SMI_H__

/*
 * Include Files
 */
#include <drv/gpio/gpio.h>
#include <board/poe/vendor/poe_conf.h>

#define RTL8238B_SMI_TIMEOUT            50  /* ms */

/*
 * Symbol Definition
 */

/*
 * Data Type Declaration
 */
typedef struct rtl8238b_smi_ops_s
{
    int32 (*_rtl8238b_smi_init)(sys_poe_uart_conf_t*);
    int32 (*_rtl8238b_smi_xmit)(uint8*, uint32, uint8*, uint32);
    int32 (*_rtl8238b_smi_xmit_timeout)(uint8*, uint32, uint8*, uint32, uint32);
    int32 (*_rtl8238b_smi_exchange)(uint8*, uint8*, uint32);
} rtl8238b_smi_ops_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      rtl8238b_smi_init
 * Description:
 *      Initial RTL8238B smi interface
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
extern int32 rtl8238b_smi_init(void);

/* Function Name:
 *      rtl8238b_smi_xmit
 * Description:
 *      Write/Read message to/from RTL8238B via uart interface with specified length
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
extern int32 rtl8238b_smi_xmit(uint8 *pRequest, uint32 byteLen1, uint8 *pResponse, uint32 byteLen2);

/* Function Name:
 *      _rtl8238b_smi_xmit_timeout
 * Description:
 *      Write/Read message to/from RTL8238B via uart interface with specified length and timeout value
 * Input:
 *      pRequest  - message buffer to write
 *      byteLen1  - message length of write in bytes
 *      pResponse - message buffer to read
 *      byteLen2  - message length of read in bytes
 *      timeout   - timeout value of receiving response
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rtl8238b_smi_xmit_timeout(uint8 *pRequest, uint32 byteLen1, uint8 *pResponse, uint32 byteLen2, uint32 timeout);

/* Function Name:
 *      rtl8238b_smi_message_exchange
 * Description:
 *      Write/Read message to/from RTL8238B via uart interface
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
extern int32 rtl8238b_smi_exchange(uint8 *pRequest, uint8 *pResponse, uint32 byteLen);

#endif /* __REALTEK_RTL8238B_SMI_H__ */

