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
 * $Revision: 12480 $
 * $Date: 2010-09-03 18:05:15 +0800 (Fri, 03 Sep 2010) $
 *
 * Purpose : Definition of Custom user APIs and its data type
 *
 * Feature : Custom feature
 *
 */
#ifndef __SAL_CUSTOM_H__
#define __SAL_CUSTOM_H__

/*
 * Include Files
 */
#include <ski/custom/ski_custom.h>
#include <ski/custom/mod_rldp.h>
#include <libfds/fds_default.h>
#include <libcfg/cfg_custom.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      fds_custom_default_init
 * Description:
 *      Init custom module with default values
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_custom_default_init(void);

/* Function Name:
 *      fds_custom_port_restore
 * Description:
 *      Restore custom module with default values
 * Input:
 *      port - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 fds_custom_port_restore(sys_logic_port_t port);

/* Function Name:
 *      sal_custom_portEnable_set
 * Description:
 *      Set custom module port enable status
 * Input:
 *      port - port id
 *      enable - enable status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_INPUT
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_custom_portEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      sal_custom_portEnable_get
 * Description:
 *      Get custom module port enable status
 * Input:
 *      port - port id
 * Output:
 *      pEnable - enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_INPUT
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_custom_portEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

 /* Function Name:
 *      sal_rldp_set
 * Description:
 *      Set rldp configuration
 * Input:
 *      rldp - configuration of rldp
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 sal_rldp_set(sys_rldp_t *rldp);

/* Function Name:
 *      sal_rldp_get
 * Description:
 *      Get rldp configuration
 * Input:
 *      None
 * Output:
 *      rldp - configuration of rldp
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 sal_rldp_get(sys_rldp_t *rldp);

/* Function Name:
 *      sal_rldp_port_set
 * Description:
 *      Set rldp port configuration
 * Input:
 *      rldp_unit - configuration of rldp port
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 sal_rldp_port_set(sys_rldp_unit_t *rldp_unit);

/* Function Name:
 *      sal_rldp_port_get
 * Description:
 *      Get rldp port configuration from cfg
 * Input:
 *      None
 * Output:
 *      rldp_unit - configuration of rldp port
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 sal_rldp_port_get(sys_rldp_unit_t *rldp_unit);

/* Function Name:
 *      sal_rldp_port_recover
 * Description:
 *      Recover shutdwon Port with Loop
 * Input:
 *      port      - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *    None
 */
extern int32 sal_rldp_port_recover(sys_logic_port_t port);

/* Function Name:
 *      sal_rldp_statistic_clear
 * Description:
 *      Set rldp debug configuration
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 sal_rldp_statistic_clear(void);

/* Function Name:
 *      sal_fanSpeed_read
 * Description:
 *      Get the fan speed in RPM
 * Input:
 *      rpm
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 sal_fanSpeed_read(uint32 *rpm);

extern int32 sal_reboot_system_by_gpio(void);

#endif /* __SAL_CUSTOM_H__ */

