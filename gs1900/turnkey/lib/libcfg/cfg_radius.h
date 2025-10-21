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
 * $Revision: 16981 $
 * $Date: 2011-04-18 21:53:27 +0800 () $
 *
 * Purpose : Operate Configuration --- RADIUS (Authentication, Authorization, Accounting)
 *
 * Feature :
 *
 */
#ifndef __CFG_RADIUS_H__
#define __CFG_RADIUS_H__

/*
 * Include Files
 */
#include <libsal/sal_radius.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */

/* RADIUS information */
typedef struct cfg_radius_s
{
    sys_radius_t radDftParam;
    sys_radius_t radiusSrv[SYS_AAA_RADIUS_SRVNUM_MAX];
} cfg_radius_t;

/*
 * Macro Definition
 */

/* Function Name:
 *      cfg_radius_init
 * Description:
 *      Set config to shared memory - Radius initialize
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
extern int32 cfg_radius_init(void);

/* Function Name:
 *      cfg_radiusSrv_dftParam_set
 * Description:
 *      Set config to shared memory - Radius server default parameter
 * Input:
 *      radiusSrv - Radius server default parameter
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *    None
 */
extern int32 cfg_radiusSrv_dftParam_set(sys_radius_t radiusSrv);

/* Function Name:
 *      cfg_radiusSrv_dftParam_get
 * Description:
 *      Get config from shared memory - radius server default parameters
 * Input:
 *      None
 * Output:
 *      pRadiusSrv  - radius server default parameter
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_radiusSrv_dftParam_get(sys_radius_t *pRadiusSrv);

/* Function Name:
 *      cfg_radiusSrv_set
 * Description:
 *      Set config to shared memory - radius server information
 * Input:
 *      index      - server index
 *      radiusSrv  - radius server default parameters
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 cfg_radiusSrv_set(uint32 index, sys_radius_t radiusSrv);

/* Function Name:
 *      cfg_radiusSrv_get
 * Description:
 *      Get config from shared memory - radius server information
 * Input:
 *      index        - server index
 * Output:
 *      pRadiusSrv  - radius server information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_radiusSrv_get(uint32 index, sys_radius_t *pRadiusSrv);
#endif

