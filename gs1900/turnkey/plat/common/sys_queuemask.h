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
 * $Revision: 11001 $
 * $Date: 2010-07-15 17:34:04 +0800 (Thu, 15 Jul 2010) $
 *
 * Purpose : Define software system utility
 *
 * Feature : System utility definition
 *
 */

#ifndef __COMMON_SYS_QUEUEMASK_H__
#define __COMMON_SYS_QUEUEMASK_H__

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
typedef struct sys_queuemask_s
{
    uint32 bits[SYS_BITS_TO_LONGS(SYS_QUEUE_NUM_MAX)];
} sys_queuemask_t;

/*
 * Macro Definition
 */
#define QUEUEMASK_SET_QID(queuemask, qid) \
do{ \
    if((qid) > SYS_QUEUE_NUM_MAX) return SYS_ERR_QUEUE_ID; \
    BITMAP_SET_BIT((queuemask).bits, (qid)); \
}while(0)

#define QUEUEMASK_IS_QIDSET(queuemask, qid) \
    (((qid) < SYS_QUEUE_NUM_MAX) ? BITMAP_IS_BITSET((queuemask).bits, (qid)) : 0)

#define FOR_EACH_QID(qid) \
    for((qid) = 0; (qid) < SYS_QUEUE_NUM_MAX; (qid)++)

#define FOR_EACH_QID_IN_QUEUEMASK(qid, queuemask) \
    for((qid) = 0; (qid) < SYS_QUEUE_NUM_MAX; (qid)++) \
        if(QUEUEMASK_IS_QIDSET((queuemask), (qid)))


/*
 * Function Declaration
 */

#endif /* __COMMON_SYS_QUEUEMASK_H__ */

