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
 * $Revision: 10214 $
 * $Date: 2010-06-12 15:30:09 +0800 (Sat, 12 Jun 2010) $
 *
 * Purpose : Operating system independent layer for software cross-platfrom
 *
 * Feature : Timer relative API
 *
 */

#ifndef __COMMON_OSAL_TIMER_H__
#define __COMMON_OSAL_TIMER_H__

#ifdef __KERNEL__

/*
 * Include Files
 */
#include <linux/jiffies.h>
#include <linux/timer.h>

/*
 * Symbol Definition
 */
#define SYS_TIMER_MSEC (1)
#define SYS_TIMER_SEC  (1000)

/*
 * Data Declaration
 */
typedef struct timer_list osal_timer_list_t;

typedef void (*timer_cb_f)(unsigned long id);

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      osal_timer_init
 * Description:
 *      Initialize timer
 * Input:
 *      pTimerList - pointer of timer list structure\
 *      fAction    - timer expire action function pointer
 *      id         - multiple timer may assign to the same action function,
 *                   use id to distingush them
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 osal_timer_init(osal_timer_list_t *pTimerList, timer_cb_f fAction, uint32 id);

/* Function Name:
 *      osal_timer_start
 * Description:
 *      Initialize timer and start to run it
 * Input:
 *      pTimerList - pointer of timer list structure
 *      msec       - timer interval (use millisecond as unit)
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 osal_timer_start(osal_timer_list_t *pTimerList, uint32 msec);

/* Function Name:
 *      osal_timer_stop
 * Description:
 *      Stop timer before expire
 * Input:
 *      pTimerList - pointer of timer list structure
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 osal_timer_stop(osal_timer_list_t *pTimerList);

/* Function Name:
 *      osal_timer_refresh
 * Description:
 *      Refresh timer which is already initialized with specific interval
 * Input:
 *      pTimerList - pointer of timer list structure
 *      interval   - timer interval (use jiffies as time unit)
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 osal_timer_refresh(osal_timer_list_t *pTimerList, uint32 interval);

#endif /* __KERNEL__ */

#endif /* __COMMON_OSAL_TIMER_H__ */

