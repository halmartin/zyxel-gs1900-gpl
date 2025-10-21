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
 * Purpose : RSD SMI
 *
 * Feature : RSD SMI
 *
 */

#ifndef __RSD_SMI_H__
#define __RSD_SMI_H__

/*
 * Include Files
 */
#include <drv/smi/smi.h>
#include <drv/gpio/gpio.h>
#include <common/sys_def.h>
#include <drv/smi/ext_smi.h>

/*
 * Symbol Definition
 */

/*
 * Data Type Declaration
 */
typedef enum SMI_DEVICE sys_smi_device_t;

/*
 * Macro Definition
 */
#define SYS_SMI_DEVICE_MAX  SMI_DEVICE_MAX

/*
 * Function Declaration
 */

/* Function Name:
 *      rsd_smi_init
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
extern int32 rsd_smi_init(uint32 port_SCK, uint32 pin_SCK, uint32 port_SDA, uint32 pin_SDA, uint32 dev);

/* Function Name:
 *      rsd_smi_type_set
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
extern int32 rsd_smi_type_set(uint32 type, uint32 chipid, uint32 delay, sys_smi_device_t dev);

/* Function Name:
 *      rsd_smi_i2cByte_get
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
extern int32 rsd_smi_i2cByte_get(uint32 addr, uint32 *pData, sys_smi_device_t dev);

/* Function Name:
 *      rsd_smi_i2cByte_set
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
extern int32 rsd_smi_i2cByte_set(uint32 addr, uint32 data, sys_smi_device_t dev);

/* Function Name:
 *      rsd_smi_i2cHalfWord_get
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
extern int32 rsd_smi_i2cHalfWord_get(uint32 addr, uint32 *pData, sys_smi_device_t dev);

/* Function Name:
 *      rsd_smi_i2cWord_get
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
extern int32 rsd_smi_i2cWord_get(uint32 addr, uint32 *pData, sys_smi_device_t dev);

#if 1
extern int32 rsd_extSmi_init(sys_smi_device_t dev, uint32 phy_SCK, uint32 phy_SDA, uint32 pin_SCK, uint32 pin_SDA);

extern int32 rsd_extSmi_type_set(uint32 type, uint32 chipid, uint32 delay, sys_smi_device_t dev);

/* Function Name:
 *      rsd_extSmi_i2cByte_get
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
extern int32 rsd_extSmi_i2cByte_get(uint32 addr, uint32 *pData, sys_smi_device_t periferal);

/* Function Name:
 *      rsd_extSmi_i2cByte_set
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
extern int32 rsd_extSmi_i2cByte_set(uint32 addr, uint32 data, sys_smi_device_t periferal);

/* Function Name:
 *      rsd_extSmi_i2cHalfWord_get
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
extern int32 rsd_extSmi_i2cHalfWord_get(uint32 addr, uint32 *pData, sys_smi_device_t periferal);

/* Function Name:
 *      rsd_smi_i2cWord_get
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
extern int32 rsd_extSmi_i2cWord_get(uint32 addr, uint32 *pData, sys_smi_device_t periferal);
#endif


#endif /* __RSD_SMI_H__ */

