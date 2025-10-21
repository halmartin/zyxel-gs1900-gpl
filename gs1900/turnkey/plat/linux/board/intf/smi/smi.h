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
 * $Revision: 14469 $
 * $Date: 2010-11-29 10:50:21 +0800 (Mon, 29 Nov 2010) $
 *
 * Purpose : SMI interface definition
 *
 * Feature : SMI interface definition
 *
 */

#ifndef __INTF_SMI_H__
#define __INTF_SMI_H__

/*
 * Include Files
 */
#include <drv/smi/smi.h>

/*
 * Symbol Definition
 */

/*
 * Data Type Declaration
 */
//typedef enum SMI_DEVICE sys_smi_device_t;
//typedef enum SMI_TYPE   sys_smi_type_t;

typedef struct sys_smi_s
{
    enum SMI_DEVICE dev;
    enum SMI_TYPE   type;
    uint32           chipId;
    uint32           delay;
    uint32           devSCK;
    uint32           pinSCK;
    uint32           devSDA;
    uint32           pinSDA;
} sys_smi_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      smi_init
 * Description:
 *      Initial SMI module for specified device
 * Input:
 *      dev       - the dev id for specified SMI device
 *      conf      - the structure information of smi device
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 smi_init(sys_smi_t *pSmiConf);

/* Function Name:
 *      smi_type_set
 * Description:
 *      Set SMI configuration for specified device
 * Input:
 *      dev       - the dev id for specified SMI device
 *      conf      - the structure information of smi device
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 smi_type_set(sys_smi_t *pSmiConf);

/* Function Name:
 *      smi_i2cByte_get
 * Description:
 *      Get byte through I2C protocol
 * Input:
 *      dev       - the dev id for specified SMI device
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 smi_i2cByte_get(sys_smi_t *pSmiConf, uint32 addr, uint32 *pData);

/* Function Name:
 *      smi_i2cByte_set
 * Description:
 *      Set byte through I2C protocol
 * Input:
 *      dev       - the dev id for specified SMI device
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 smi_i2cByte_set(sys_smi_t *pSmiConf, uint32 addr, uint32 data);

/* Function Name:
 *      smi_i2cHalfWord_get
 * Description:
 *      Get half word through I2C protocol
 * Input:
 *      dev       - the dev id for specified SMI device
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 smi_i2cHalfWord_get(sys_smi_t *pSmiConf, uint32 addr, uint32 *pData);

/* Function Name:
 *      smi_i2cWord_get
 * Description:
 *      Get word through I2C protocol
 * Input:
 *      dev       - the dev id for specified SMI device
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 smi_i2cWord_get(sys_smi_t *pSmiConf, uint32 addr, uint32 *pData);


#endif /* __INTF_SMI_H__ */

