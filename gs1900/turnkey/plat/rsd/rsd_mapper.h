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
 * $Revision: 36280 $
 * $Date: 2013-01-16 21:24:58 +0800 (Wed, 16 Jan 2013) $
 *
 * Purpose : Rsd Mapper is used to seperate different kind of software or hardware platform
 *
 * Feature : Just dispatch information to Multiplex layer
 *
 */
#ifndef __RSD_MAPPER_H__
#define __RSD_MAPPER_H__

/*
 * Include Files
 */
#include <common/sys_def.h> 
#include <rsd/rsd_mib.h>

/*
 * Symbol Definition
 */
typedef struct rsd_mapper_s 
{
    /* MIB */
    int32   (*rsd_mib_init)(void );
    int32   (*rsd_mib_debug_globalCntr_get)(sys_mib_debug_globalCtr_type_t type, uint64 *pResult);
    int32   (*rsd_mib_debug_portCntr_get)(sys_logic_port_t port, sys_mib_debug_portCtr_type_t type, uint64 *pResult);
    int32   (*rsd_mib_cntrDebug_clr)(void);
    int32   (*rsd_mib_ifInNUcastPkts_get)(sys_logic_port_t port, uint64 *pResult);
    int32   (*rsd_mib_ifInMulticastPkts_get)(sys_logic_port_t port, uint64 *pResult);
    int32   (*rsd_mib_ifInBroadcastPkts_get)(sys_logic_port_t port, uint64 *pResult);
    int32   (*rsd_mib_dot3_status_alignment_errors_get)(sys_logic_port_t port, uint64 *pResult);
    int32   (*rsd_mib_dot3StatsFCSErrors_get)(sys_logic_port_t port, uint64 *pResult);
    int32   (*rsd_mib_dot3StatsFrameTooLongs_get)(sys_logic_port_t port, uint64 *pResult);
    int32   (*rsd_mib_etherStatsOctets_get)(sys_logic_port_t port, uint64 *pResult);
    int32   (*rsd_mib_etherStatsCRCAlignErrs_get)(sys_logic_port_t port, uint64 *pResult);
    int32   (*rsd_mib_etherStatsPkts_get)(sys_logic_port_t port, uint64 * pResult);
    int32   (*rsd_mib_etherStatsBcastPkts_get)(sys_logic_port_t port, uint64 * pResult);
    int32   (*rsd_mib_etherStatsMcastPkts_get)(sys_logic_port_t port, uint64 * pResult);
    int32   (*rsd_mib_etherStatsPkts64Octets_get)(sys_logic_port_t port, uint64 * pResult);
    int32   (*rsd_mib_etherStatsPkts65to127Octets_get)(sys_logic_port_t port, uint64 * pResult);
    int32   (*rsd_mib_etherStatsPkts128to255Octets_get)(sys_logic_port_t port, uint64 * pResult);
    int32   (*rsd_mib_etherStatsPkts256to511Octets_get)(sys_logic_port_t port, uint64 * pResult);
    int32   (*rsd_mib_etherStatsPkts512to1023Octets_get)(sys_logic_port_t port, uint64 * pResult);
    int32   (*rsd_mib_etherStatsPkts1024to1518Octets_get)(sys_logic_port_t port, uint64 * pResult);
} rsd_mapper_t;

/*
 * Data Type Declaration
 */
extern rsd_mapper_t *rsd_mapper;

/*
 * Function Declaration
 */
/* Function Name:
 *      rsd_mapper_init
 * Description:
 *      init mapper table
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *    None
 */
extern int32 rsd_mapper_init(void);

#endif

