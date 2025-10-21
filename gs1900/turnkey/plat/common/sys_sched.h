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
 * $Revision: 14862 $
 * $Date: 2010-12-17 14:44:06 +0800 (Fri, 17 Dec 2010) $
 *
 * Purpose : Task Scheduler
 *
 * Feature : Task Scheduler
 *
 */
#ifndef __SCHED_H__
#define __SCHED_H__

/*
 * Include Files
 */
#include <common/sys_def.h>

/*
 * Symbol Definition
 */
typedef enum sys_task_scheduler_rec_type_e
{
    SCHED_REC_TYPE_INVALID = 0,
    SCHED_REC_TYPE_SINGLE,
    SCHED_REC_TYPE_LIST,
    SCHED_REC_TYPE_END,
} sys_task_scheduler_rec_type_t;

#define SCHED_SINGLE_SIZE 6
#define SCHED_LIST_SIZE 11

typedef struct sys_task_scheduler_rec_s
{
    union
    {
        struct
        {
            uint8 ts_rec_wday_s;    /* week day */
            uint8 ts_rec_hour_s;    /* 0 - 23 */
            uint8 ts_rec_min_s;     /* 0 - 59 */

            uint8 ts_rec_wday_e;      /* week day */
            uint8 ts_rec_hour_e;      /* 0 - 23 */
            uint8 ts_rec_min_e;       /* 0 - 59 */

            int16 ts_rec_s;
            int16 ts_rec_e;
        }single;

        struct
        {
            uint8 ts_rec_wday[7];   /* week day */
            uint8 ts_rec_hour_s;    /* 0 - 23 */
            uint8 ts_rec_min_s;     /* 0 - 59 */

            uint8 ts_rec_hour_e;      /* 0 - 23 */
            uint8 ts_rec_min_e;       /* 0 - 59 */

            uint8 reverse[7];
            int16 ts_rec_s[7];
            int16 ts_rec_e[7];
        }list;
    };

    sys_task_scheduler_rec_type_t type;
    sys_namestr_t *name;
    struct sys_task_scheduler_rec_s *prev;
    struct sys_task_scheduler_rec_s *next;
} sys_task_scheduler_rec_t;

typedef struct sys_task_scheduler_rec_list_s
{

    sys_namestr_t *name;
    struct sys_task_scheduler_rec_list_s *prev;
    struct sys_task_scheduler_rec_list_s *next;
} sys_task_scheduler_rec_list_t;

typedef struct sys_task_scheduler_s
{
    sys_namestr_t name;
    uint8 isAbsOn;
    uint8 isRecOn;
    uint8 isOn;
    uint8 usedCnt;
    uint32 ts_abs_start;
    uint32 ts_abs_end;

    uint16 ts_abs_year_s;   /* 2000 - 2097 */
    uint8 ts_abs_month_s;   /* 1 - 12 */
    uint8 ts_abs_date_s;    /* 1 - 31 */
    uint8 ts_abs_hour_s;    /* 0 - 23 */
    uint8 ts_abs_min_s;     /* 0 - 59 */

    uint16 ts_abs_year_e;   /* 2000 - 2097 */
    uint8 ts_abs_month_e;   /* 1 - 12 */
    uint8 ts_abs_date_e;    /* 1 - 31 */
    uint8 ts_abs_hour_e;    /* 0 - 23 */
    uint8 ts_abs_min_e;     /* 0 - 59 */

    struct sys_task_scheduler_s *prev;
    struct sys_task_scheduler_s *next;
    sys_task_scheduler_rec_t *tsRecHead;
} sys_task_scheduler_t;

typedef struct sys_task_scheduler_stat_s
{
    sys_namestr_t name;
    uint8 isOn;
} sys_task_scheduler_stat_t;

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
 *      sched_entry_create
 * Description:
 *      Create time range entry
 * Input:
 *      name  - name of time range entry to create
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_SEM_LOCK
 *      SYS_ERR_SEM_UNLOCK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_SCHED_FULL
 * Note:
 *      None
 */
extern int32 sched_entry_create(sys_namestr_t name);

/* Function Name:
 *      sched_entry_del
 * Description:
 *      Get time range entry
 * Input:
 *      name  - name of time range entry to delete
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_SEM_LOCK
 *      SYS_ERR_SEM_UNLOCK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sched_entry_del(sys_namestr_t name);

/* Function Name:
 *      sched_entry_get
 * Description:
 *      Get time range entry
 * Input:
 *      ts    - time range entry by name key.
 * Output:
 *      ts    - time range entry.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_SEM_LOCK
 *      SYS_ERR_SEM_UNLOCK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_SCHED_NOT_EXIST
 * Note:
 *      None
 */
extern int32 sched_entry_get(sys_task_scheduler_t *ts);

/* Function Name:
 *      sched_entry_stat_get
 * Description:
 *      Get time range entry status. Is on or off.
 * Input:
 *      stat       - status of time range entry by name key.
 * Output:
 *      stat    - status of time range entry.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_SEM_LOCK
 *      SYS_ERR_SEM_UNLOCK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_SCHED_NOT_EXIST
 * Note:
 *      None
 */
extern int32 sched_entry_stat_get(sys_task_scheduler_stat_t *stat);

/* Function Name:
 *      sched_entry_register
 * Description:
 *      Register time range entry when other protocol used
 * Input:
 *      name  - name of time range entry to register
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_SEM_LOCK
 *      SYS_ERR_SEM_UNLOCK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sched_entry_register(sys_namestr_t name);

/* Function Name:
 *      sched_entry_unregister
 * Description:
 *      Unregister time range entry when other protocol not use
 * Input:
 *      name  - name of time range entry to unregister
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_SEM_LOCK
 *      SYS_ERR_SEM_UNLOCK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sched_entry_unregister(sys_namestr_t name);

/* Function Name:
 *      sched_entry_set
 * Description:
 *      Set time range entry. Update settings
 * Input:
 *      ts  - time range entry.
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_SEM_LOCK
 *      SYS_ERR_SEM_UNLOCK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_ENTRY_NOT_FOUND
 * Note:
 *      None
 */
extern int32 sched_entry_set(sys_task_scheduler_t *ts);

/* Function Name:
 *      sched_entry_rec_set
 * Description:
 *      Set recurssive entry of time range entry
 * Input:
 *      tsname  - time range entry.
 *      rec     - Recurssive entry of time range entry to set
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_SEM_LOCK
 *      SYS_ERR_SEM_UNLOCK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_SCHED_REC_SAME
 *      SYS_ERR_SCHED_REC_FULL
 * Note:
 *      None
 */
extern int32 sched_entry_rec_set(sys_namestr_t *tsname, sys_task_scheduler_rec_t *rec);

/* Function Name:
 *      sched_entry_rec_del
 * Description:
 *      Delete recurssive entry of time range entry
 * Input:
 *      tsname  - time range entry.
 *      rec     - Recurssive entry of time range entry to delete
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_SEM_LOCK
 *      SYS_ERR_SEM_UNLOCK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sched_entry_rec_del(sys_namestr_t *tsname, sys_task_scheduler_rec_t *rec);

/* Function Name:
 *      sched_entry_rec_get
 * Description:
 *      Get recurssive entry of time range entry
 * Input:
 *      tsname  - time range entry.
 * Output:
 *      rec     - List of recurssive entry of time range entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_SEM_LOCK
 *      SYS_ERR_SEM_UNLOCK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sched_entry_rec_get(sys_namestr_t *tsname, sys_task_scheduler_rec_t *rec);

/* Function Name:
 *      sched_entryNameList_get
 * Description:
 *      Get names list of all time range entry
 * Input:
 *      None
 * Output:
 *      names   - names list of all time range entry
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_SEM_LOCK
 *      SYS_ERR_SEM_UNLOCK
 * Note:
 *      None
 */
extern int32 sched_entryNameList_get(sys_namestr_t *names);

/* Function Name:
 *      sched_time_tz_set
 * Description:
 *      Set time zone difference settings to shceduler module.
 * Input:
 *      diff    - Difference of time zone.
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 sched_time_tz_set(int32 diff);

/* Function Name:
 *      sched_time_dls_set
 * Description:
 *      Set daylight saving settings to shceduler module.
 * Input:
 *      start   - start time of daylight saving, by seconds since 1900.
 *      end     - end time of daylight saving, by seconds since 1900.
 *      diff    - Difference of daylight saving.
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 sched_time_dls_set(uint32 start, uint32 end, int32 diff);

/* Function Name:
 *      scheduler_init
 * Description:
 *      Initialize scheduler module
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
extern int32 scheduler_init(void);
#endif  /* __SCHED_H__ */

