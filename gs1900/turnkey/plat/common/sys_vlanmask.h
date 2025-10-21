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
 * $Revision: 9753 $
 * $Date: 2010-05-21 14:57:08 +0800 (Fri, 21 May 2010) $
 *
 * Purpose : Define software system utility
 *
 * Feature : System utility definition
 *
 */

#ifndef __COMMON_SYS_VLANMASK_H__
#define __COMMON_SYS_VLANMASK_H__

/*
 * Include Files
 */
#include <common/sys_bitmap.h>

/*
 * Symbol Definition
 */

/*
 * Data Type Declaration
 */
typedef struct sys_vlanmask_s
{
    uint32 bits[SYS_BITS_TO_LONGS(SYS_VLAN_NUM_MAX)];
} sys_vlanmask_t;

/*
 * Macro Definition
 */
#define VLANMASK_SET_VID(vlanmask, vid) \
do{ \
    if((vid) > SYS_VLAN_NUM_MAX) return SYS_ERR_VLAN_ID; \
    BITMAP_SET_BIT((vlanmask).bits, (vid)); \
}while(0)

#define VLANMASK_CLEAR_VID(vlanmask, vid) \
    do{ \
        if((vid) > SYS_VLAN_NUM_MAX) return SYS_ERR_VLAN_ID; \
        BITMAP_CLEAR_BIT((vlanmask).bits, (vid)); \
    }while(0)

#define VLANMASK_IS_VIDSET(vlanmask, vid) \
    (((vid) < SYS_VLAN_NUM_MAX) ? BITMAP_IS_BITSET((vlanmask).bits, (vid)) : 0)

#define FOR_EACH_VID(vid) \
    for((vid) = SYS_VLAN_ID_MIN; (vid) <= SYS_VLAN_ID_MAX; (vid)++)

#define FOR_EACH_VID_IN_VLANMASK(vid, vlanmask) \
    FOR_EACH_VID(vid) \
        if(VLANMASK_IS_VIDSET((vlanmask), (vid)))

#define FOR_EACH_SYSTEM_VID(vid) \
    for((vid) = SYS_SYSTEM_VLAN_ID_MIN; (vid) <= SYS_SYSTEM_VLAN_ID_MAX; (vid)++)

#define FOR_EACH_SYSTEM_VID_IN_VLANMASK(vid, vlanmask) \
    FOR_EACH_SYSTEM_VID(vid) \
        if(VLANMASK_IS_VIDSET((vlanmask), (vid)))

#define VLANMASK_SET_ALL(vlanmask) \
    do{ \
        BITMAP_SET_ALL((vlanmask).bits, SYS_VLAN_NUM_MAX); \
    }while(0)

#define VLANMASK_CLEAR_ALL(vlanmask) \
    do{ \
        BITMAP_CLEAR_ALL((vlanmask).bits, SYS_VLAN_NUM_MAX); \
    }while(0)

#define VLANMASK_AND(dst, vlanmask1, vlanmask2) \
    BITMAP_AND((dst).bits, (vlanmask1).bits, (vlanmask2).bits, SYS_VLAN_NUM_MAX)

#define VLANMASK_ANDNOT(dst, vlanmask1, vlanmask2) \
    BITMAP_ANDNOT((dst).bits, (vlanmask1).bits, (vlanmask2).bits, SYS_VLAN_NUM_MAX)

#define VLANMASK_OR(dst, vlanmask1, vlanmask2) \
    BITMAP_OR((dst).bits, (vlanmask1).bits, (vlanmask2).bits, SYS_VLAN_NUM_MAX)

#define VLANMASK_XOR(dst, vlanmask1, vlanmask2) \
    BITMAP_XOR((dst).bits, (vlanmask1).bits, (vlanmask2).bits, SYS_VLAN_NUM_MAX)

#define VLANMASK_IS_CLEAR(vlanmask, result) \
    BITMAP_IS_CLEAR((vlanmask).bits, SYS_VLAN_NUM_MAX, result)

#define IS_VLANMASK_CLEAR(vlanmask)  \
    (sys_util_bitmaskIsClear_ret((vlanmask).bits, 0, SYS_VLAN_NUM_MAX))

#define VLANMASK_COPY(dst, src) \
    BITMAP_COPY((dst).bits, (src).bits, SYS_VLAN_NUM_MAX)

/*
 * Function Declaration
 */

#endif /* __COMMON_SYS_VLANMASK_H__ */

