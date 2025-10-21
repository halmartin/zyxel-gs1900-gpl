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
 * $Revision: 14822 $
 * $Date: 2010-12-15 13:41:24 +0800 (Wed, 15 Dec 2010) $
 *
 * Purpose : Operate Configuration --- RMON
 *
 * Feature :
 *
 */
#ifndef __CFG_RMON_H__
#define __CFG_RMON_H__

/*
 * Include Files
 */
#include <libsal/sal_rmon.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */
typedef struct cfg_rmon_s
{
    sal_rmon_event_t rmonEvents[SYS_RMON_EVENT_NUM];
    sal_rmon_alarm_t rmonAlarms[SYS_RMON_ALARM_NUM];
    sal_rmon_history_t rmonHistories[SYS_RMON_HISTORY_NUM];
} cfg_rmon_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      cfg_rmon_event_set
 * Description:
 *      Set config to shared memory - set snmp rmon event
 * Input:
 *     *pEvent - pointer of snmp rmon event
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_RANGE
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_rmon_event_set(sal_rmon_event_t *pEvent);

/* Function Name:
 *      cfg_rmon_event_get
 * Description:
 *      Get config from shared memory - get snmp rmon event
 * Input:
 *      None
 * Output:
 *      *pEvent - pointer of snmp rmon event
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_RANGE
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_rmon_event_get(sal_rmon_event_t *pEvent);

/* Function Name:
 *      cfg_rmon_alarm_set
 * Description:
 *      Set config to shared memory - set snmp rmon alarm
 * Input:
 *     *pAlarm - pointer of snmp rmon alarm
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_RANGE
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_rmon_alarm_set(sal_rmon_alarm_t *pAlarm);

/* Function Name:
 *      cfg_rmon_alarm_get
 * Description:
 *      Get config from shared memory - get snmp rmon alarm
 * Input:
 *      None
 * Output:
 *      *pAlarm - pointer of snmp rmon alarm
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_RANGE
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_rmon_alarm_get(sal_rmon_alarm_t *pAlarm);

/* Function Name:
 *      cfg_rmon_history_set
 * Description:
 *      Set config to shared memory - set snmp rmon history
 * Input:
 *     *pHistory - pointer of snmp rmon history
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_RANGE
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_rmon_history_set(sal_rmon_history_t *pHistory);

/* Function Name:
 *      cfg_rmon_history_get
 * Description:
 *      Get config from shared memory - get snmp rmon history
 * Input:
 *      None
 * Output:
 *      *pHistory - pointer of snmp rmon history
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_RANGE
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_rmon_history_get(sal_rmon_history_t *pHistory);
#endif

