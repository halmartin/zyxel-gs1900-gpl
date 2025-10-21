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
 * $Revision: 10714 $
 * $Date: 2010-07-07 12:26:19 +0800 (Wed, 07 Jul 2010) $
 *
 * Purpose : RMON Web Page
 *
 * Feature : RMON Web Page
 *
 */
#ifndef _WEB_RMON_H_
#define _WEB_RMON_H_

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
#define WEB_RMON_STATISTICS_PORT_ID         "rmon_statistics_port"
#define WEB_RMON_STATISTICS_PAGE            "rmon_statistics_page"

#define WEB_RMON_EVENT_SELECT_INDEX         "rmon_event_select_idx"
#define WEB_RMON_EVENT_INDEX                "rmon_event_idx"
#define WEB_RMON_EVENT_DESCRIPTION          "rmon_event_description"
#define WEB_RMON_EVENT_TYPE                 "rmon_event_type"
#define WEB_RMON_EVENT_COMMUNITY            "rmon_event_community"
#define WEB_RMON_EVENT_OWNER                "rmon_event_owner"

#define WEB_RMON_ALARM_SELECT_INDEX         "rmon_alarm_select_idx"
#define WEB_RMON_ALARM_INDEX                "rmon_alarm_idx"
#define WEB_RMON_ALARM_PORT                 "rmon_alarm_port"
#define WEB_RMON_ALARM_VARIABLE             "rmon_alarm_variable"
#define WEB_RMON_ALARM_INTERVAL             "rmon_alarm_interval"
#define WEB_RMON_ALARM_SAMPLE_TYPE          "rmon_alarm_sample_type"
#define WEB_RMON_ALARM_RISING_THRESHOLD     "rmon_alarm_rising_threshold"
#define WEB_RMON_ALARM_FALLING_THRESHOLD    "rmon_alarm_falling_threshold"
#define WEB_RMON_ALARM_RISING_EVENT         "rmon_alarm_rising_event"
#define WEB_RMON_ALARM_FALLING_EVENT        "rmon_alarm_falling_event"
#define WEB_RMON_ALARM_OWNER                "rmon_alarm_owner"

#define WEB_RMON_HISTORY_SELECT_INDEX       "rmon_history_select_idx"
#define WEB_RMON_HISTORY_INDEX              "rmon_history_idx"
#define WEB_RMON_HISTORY_PORT               "rmon_history_port"
#define WEB_RMON_HISTORY_BUCKET             "rmon_history_bucket"
#define WEB_RMON_HISTORY_INTERVAL           "rmon_history_interval"
#define WEB_RMON_HISTORY_OWNER              "rmon_history_owner"

typedef enum web_rmon_cmd_e
{
    WEB_RMON_STATISTICS_GET = (WEB_MOD_RMON * WEB_CORE_MODCMD_TOTAL),
    WEB_RMON_STATISTICS_CLR_POST,
    WEB_RMON_EVENT_GET,
    WEB_RMON_EVENT_EDIT,
    WEB_RMON_EVENT_POST,
    WEB_RMON_EVENT_DELETE_POST,
    WEB_RMON_EVENT_LOG_GET,
    WEB_RMON_ALARM_GET,
    WEB_RMON_ALARM_EDIT,
    WEB_RMON_ALARM_POST,
    WEB_RMON_ALARM_DELETE_POST,
    WEB_RMON_HISTORY_GET,
    WEB_RMON_HISTORY_EDIT,
    WEB_RMON_HISTORY_POST,
    WEB_RMON_HISTORY_DELETE_POST,
    WEB_RMON_HISTORY_LOG_GET,
    WEB_RMON_END,
} web_rmon_cmd_t;

/*
 * Data Declaration
 */
extern WEB_FUNCTION_WRAPPER_T rmonWrapper;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
extern int32 web_rmon_statistics_get(void);
extern int32 web_rmon_statisticsClr_post(void);
extern int32 web_rmon_event_get(void);
extern int32 web_rmon_event_edit(void);
extern int32 web_rmon_event_post(void);
extern int32 web_rmon_event_del_post(void);
extern int32 web_rmon_event_log_get(void);
extern int32 web_rmon_alarm_get(void);
extern int32 web_rmon_alarm_edit(void);
extern int32 web_rmon_alarm_post(void);
extern int32 web_rmon_alarm_del_post(void);
extern int32 web_rmon_history_get(void);
extern int32 web_rmon_history_edit(void);
extern int32 web_rmon_history_post(void);
extern int32 web_rmon_history_del_post(void);
extern int32 web_rmon_history_log_get(void);
#endif

