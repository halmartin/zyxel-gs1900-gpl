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
 * $Revision: 9925 $
 * $Date: 2010-05-31 21:37:38 +0800 (Mon, 31 May 2010) $
 *
 * Purpose : Export the public APIs in lower layer module
 *
 * Feature : Export the public APIs in lower layer module
 *
 */
#ifndef __SKI_L2_H__
#define __SKI_L2_H__

/*
 * Include Files
 */
#include <ski/ski_core.h>
#include <rsd/rsd_l2.h>

/*
 * Symbol Definition
 */
typedef enum ski_l2_cmd_e
{
    /* SKI L2 SET CMD */
    SKI_L2_SET_BASE = (SKI_CORE_MOD_L2 * SKI_CORE_MODCMD_TOTAL),
    SKI_L2_CLEAR_MACTABLE,
    SKI_L2_CLEAR_MACTABLE_BYPORT,
    SKI_L2_ADD_MAC_ENTRY,
    SKI_L2_DEL_MACENTRY,
    SKI_L2_ADD_SECURE_ENTRY,
    SKI_L2_DEL_SECURE_ENTRY,
    SKI_L2_SET_LOOKUPMISSFLOODPORTMASK,
    SKI_L2_SET_MAC_ENTRY_FILTER_MODE,
    SKI_L2_SET_AGING_TIME,

    /* SKI L2 GET CMD */
    SKI_L2_GET_BASE = (SKI_L2_SET_BASE + SKI_CORE_MODCMD_RANGE),
    SKI_L2_GENERATE_MACTABLE,
    SKI_L2_GET_MACTABLE_SIZE,
    SKI_L2_SEARCH_MACTABLE,
    SKI_L2_GET_TABLEENTRY,
    SKI_L2_GET_TABLEENTRY_BATCH,
    SKI_L2_GET_SECURE_ENTRY,
    SKI_L2_SEARCH_SECURE_ENTRY,
    SKI_L2_GET_LOOKUPMISSFLOODPORTMASK,
    SKI_L2_GET_MAC_ENTRY_FILTER_MODE,

    SKI_L2_GET_AGING_TIME,
    SKI_L2_GET_MAX_ENTRY_NUM,

    /* SKI L2 TOTAL CMD */
    SKI_L2_CMD_END
} ski_l2_cmd_t;

typedef struct ski_l2_macEntry_s
{
    uint32  index;
    sys_logic_port_t port;
    rsd_mac_tableEntry_t macEntry;
}ski_l2_macEntry_t;

typedef union ski_l2_ioctl_u
{
    uint32 size;
    uint32 agingTime;
    uint32 maxEntryNum;
    sys_logic_port_t port;
    sys_logic_portmask_t portmask;
    ski_l2_macEntry_t entry;
    rsd_l2_macEntryBatch_t entryBatch;
    rsd_l2_mac_entry_filter_t filterMode;
    rsd_l2_mac_secure_searchRst_t secureDbSearchRst;
} ski_l2_ioctl_t;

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
 *      ski_l2_init
 * Description:
 *      init function of ski vlan module
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      RT_ERR_OK
 *      RT_ERR_FAILED
 * Note:
 *      None
 */
extern int32 ski_l2_init(void);

#endif  /* __SKI_L2_H__ */

