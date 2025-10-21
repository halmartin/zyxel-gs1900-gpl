/*
 * Copyright (C) 2009 Realtek Semiconductor Corp.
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
 * $Date: 2011-04-18 21:53:27 +0800 (Mon, 13 Sep 2010) $
 *
 * Purpose : SAL RADIUS (Authentication, Authorization, Accounting)
 *
 * Feature : SAL RADIUS (Authentication, Authorization, Accounting)
 *
 */
#ifndef __SAL_RADIUS_H__
#define __SAL_RADIUS_H__

/*
 * Include Files
 */
#include <libsal/sal_type.h>
#ifdef CONFIG_SYS_LIB_RADIUS
#include <libradius/radlib.h>
#endif

/*
 * Symbol Definition
 */
#define SYS_RADIUS_SRV_DFLT_AUTHPORT        1812
#define SYS_RADIUS_SRV_DFLT_ACCTPORT        1813
#define SYS_RADIUS_SRV_DFLT_TIMEOUT         3
#define SYS_RADIUS_SRV_DFLT_DEADTIME        0
#define SYS_RADIUS_SRV_DFLT_RETRANS         3
#define SYS_RADIUS_SRV_PRIO_AUTO_SEL        (-1)
#define SYS_RADIUS_SRV_DFLT_PORT            1812
#define SYS_RADIUS_ACC_DFLT_PORT            1813
#define SYS_RADIUS_SRV_DFLT_DEADTIME        0

typedef enum sys_radsrv_usgType_e
{
    SYS_RADIUS_SRV_USGTYPE_LOGIN = 0,
    SYS_RADIUS_SRV_USGTYPE_8021X,
    SYS_RADIUS_SRV_USGTYPE_ALL,
    SYS_RADIUS_SRV_USGTYPE_END
} sys_radsrv_usgType_t;

typedef struct sys_radius_s
{
    char   hostName[SYS_HOSTNAME_LEN + 1];
    uint32 srvIp;
    uint32 srvPort;
    uint32 acctPort;
    char   key[SYS_AAA_KEY_LEN];
    uint32 timeout;
    uint32 retransmit;
    uint32 deadTime;
    uint32 usgType;
    int32  priority;

    uint8  keyUseDft;
    uint8  timeoutUseDft;
    uint8  retransmitUseDft;
} sys_radius_t;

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
 *      sal_radiusSrv_dftParam_set
 * Description:
 *      Set radius server default parameters
 * Input:
 *      radiusSrv   - radius server default parameters
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_TCPUDP_PORT
 * Note:
 *      None
 */
extern int32 sal_radiusSrv_dftParam_set(sys_radius_t radiusSrv);

/* Function Name:
 *      sal_radiusSrv_dftParam_get
 * Description:
 *      Set radius server default parameters
 * Input:
 *      pRadiusSrv  - radius server default parameters
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_radiusSrv_dftParam_get(sys_radius_t *pRadiusSrv);

/* Function Name:
 *      sal_radiusSrv_set
 * Description:
 *      Set radius server information
 * Input:
 *      index       - server index (-1 means auto select)
 *      tacplusSrv  - tacacs plus server information
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_radiusSrv_set(int32 index, sys_radius_t radiusSrv);

/* Function Name:
 *      sal_radiusSrv_get
 * Description:
 *      Set radius server information
 * Input:
 *      index      - server index
 *      pRadiusSrv - radius server information
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_radiusSrv_get(uint32 index, sys_radius_t *pRadiusSrv);

/* Function Name:
 *      sal_radiusSrv_del
 * Description:
 *      Delete radius server information
 * Input:
 *      index       - server index
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_radiusSrv_del(uint32 index);

#endif /* __SAL_RADIUS_H__ */

