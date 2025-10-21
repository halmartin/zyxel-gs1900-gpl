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
 * Purpose : System Notifier Function
 *
 * Feature : System Notifier Function
 *
 */

#ifndef __COMMON_SYS_NOTIFIER_H__
#define __COMMON_SYS_NOTIFIER_H__

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
#define SYS_NT_EVENT_ALL   0xffffffff

/*
 * Data Declaration
 */
typedef uint32 sys_notifier_event_mask_t;
typedef int32 (*sys_notifier_event_cb_t)(uint32 event, char *pData);

/* This is called when observer register. The purpose is to sync current status to observer.*/
typedef int32 (*sys_notifier_event_sync_t)(sys_notifier_event_cb_t eventCallback);

typedef enum sys_notifier_subject_type_e
{
    /* Please sort by alphabet */
    SYS_NOTIFIER_SUBJECT_LLDP,
    SYS_NOTIFIER_SUBJECT_MIRROR,
    SYS_NOTIFIER_SUBJECT_POE,
    SYS_NOTIFIER_SUBJECT_PORT,
    SYS_NOTIFIER_SUBJECT_QOS,
    SYS_NOTIFIER_SUBJECT_SYSTEM,
    SYS_NOTIFIER_SUBJECT_TRUNK,
    SYS_NOTIFIER_SUBJECT_VLAN,
    SYS_NOTIFIER_SUBJECT_END,
}sys_notifier_subject_type_t;

/* LLDP Event Mask */
typedef enum sys_notifier_subject_lldp_event_e
{
    SYS_NT_LLDP_VOICE_VLAN_PORT_ADD  = (1 << 0),
    SYS_NT_LLDP_VOICE_VLAN_PORT_DEL  = (1 << 1),
    SYS_NT_LLDP_TLV_CHG              = (1 << 2),
}sys_notifier_subject_lldp_event_t;

/* Mirror Event Mask */
typedef enum sys_notifier_subject_mirror_event_e
{
    SYS_NT_MIRROR_GROUP_CHG     = (1 << 0),
}sys_notifier_subject_mirror_event_t;

/* Poe Event Mask */
typedef enum sys_notifier_subject_poe_event_e
{
    SYS_NT_POE_LIMIT_MODE_CHG        = (1 << 0),
}sys_notifier_subject_poe_event_t;

/* Port Event Mask */
typedef enum sys_notifier_subject_port_event_e
{
    SYS_NT_PORT_LINK_CHG        = (1 << 0),
    SYS_NT_PORT_ADMIN_CHG       = (1 << 1),
    SYS_NT_PORT_DESCRIPTION_CHG = (1 << 2),
}sys_notifier_subject_port_event_t;

/* QoS Event Mask */
typedef enum sys_notifier_subject_qos_event_e
{
    SYS_NT_QOS_COS2QUEUE_CHG    = (1 << 0),
}sys_notifier_subject_qos_event_t;

/* System Event Mask */
typedef enum sys_notifier_subject_sys_event_e
{
    SYS_NT_SYS_NAME_CHG           = (1 << 0),
    SYS_NT_SYS_DESCRIPTION_CHG    = (1 << 1),
    SYS_NT_SYS_MGMT_IP_CHG        = (1 << 2),
    SYS_NT_SYS_PORT_MAX_FRAME_CHG = (1 << 3),
    SYS_NT_SYS_STATUS_CHG         = (1 << 4),
#ifdef CONFIG_SYS_TASK_SCHED
    SYS_NT_SYS_SCHED_CHG          = (1 << 5),
#endif
}sys_notifier_subject_sys_event_t;

/* QoS Event Mask */
typedef enum sys_notifier_subject_trunk_event_e
{
    SYS_NT_TRK_ACT_MBR_JOIN     = (1 << 0),
    SYS_NT_TRK_ACT_MBR_LEAVE    = (1 << 1),
    SYS_NT_TRK_MBR_JOIN         = (1 << 2),
    SYS_NT_TRK_MBR_LEAVE        = (1 << 3),
}sys_notifier_subject_trunk_event_t;

/* VLAN Event Mask */
typedef enum sys_notifier_subject_vlan_event_e
{
    SYS_NT_VLAN_ADMINVLAN_CREATE        = (1 << 0),             /* Administrative VLAN */
    SYS_NT_VLAN_ADMINVLAN_DESTROY       = (1 << 1),
    SYS_NT_VLAN_ADMINENTRY_CHG          = (1 << 2),
    SYS_NT_VLAN_OPERVLAN_CREATE         = (1 << 3),             /* Operational VLAN */
    SYS_NT_VLAN_OPERVLAN_DESTROY        = (1 << 4),
    SYS_NT_VLAN_OPERPVID_CHG            = (1 << 5),
    SYS_NT_VLAN_OPERENTRY_CHG           = (1 << 6),
    SYS_NT_VLAN_QINQ_TPID_CHG           = (1 << 7),             /* QinQ (Dot1Q-Tunnel) */
    SYS_NT_VLAN_RSPANVLAN_MEMBER_CHG    = (1 << 8),             /* RSPAN VLAN */
    SYS_NT_VLAN_VOICE_VID_CHG           = (1 << 9),             /* Voice VLAN ID */
    SYS_NT_VLAN_VOICE_QOS_CHG           = (1 << 10),            /* Voice VLAN Vpt,Dscp*/
    SYS_NT_VLAN_MGMT_VID_CHG            = (1 << 11),             /* Mgmt vid change*/
}sys_notifier_subject_vlan_event_t;

typedef enum sys_notifier_priority_e
{
    SYS_NOTIFIER_PRI_LOW,
    SYS_NOTIFIER_PRI_MEDIUM,
    SYS_NOTIFIER_PRI_HIGH,
    SYS_NOTIFIER_PRI_END,
}sys_notifier_priority_t;

typedef struct sys_notifier_event_handler_list_s
{
    sys_notifier_priority_t priority;
    sys_notifier_event_mask_t mask;
    sys_notifier_event_cb_t eventCallback;
    struct sys_notifier_event_handler_list_s *next;
} sys_notifier_event_handler_list_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      sys_notifier_subject_register
 * Description:
 *      Register Sync event for subject. Subject doesn't need call this API
 *       if subject doesn't need sync event when observer register.
 * Input:
 *      type          - subject type of event createtor
 *      mask          - event mask of sync function
 *      eventCallback - event callback function when event created.
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sys_notifier_subject_register(sys_notifier_subject_type_t type,
                sys_notifier_event_mask_t mask, sys_notifier_event_sync_t syncEvent);

/* Function Name:
 *      _sys_notifier_event_dispatcher
 * Description:
 *      Dispatch notify event to all registered module
 * Input:
 *      type  - subject type of event createtor
 *      event - event mask for notify event
 *      pData - pointer of data struct
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sys_notifier_event_dispatcher(sys_notifier_subject_type_t type,
                sys_notifier_event_mask_t event, char *pData);

/* Function Name:
 *      sys_notifier_observer_register
 * Description:
 *      Register callback function for event notification
 *      Entry Insert Policy:
 *                           Base on priority (High > Medium > Low) fisrt, then last in last out
 *                           at the same priority.
 * Input:
 *      type          - subject type of event createtor
 *      mask          - event mask for which event care about
 *      eventCallback - event callback function when event created.
 *      priority      - priority of observer
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sys_notifier_observer_register(sys_notifier_subject_type_t type,
                sys_notifier_event_mask_t mask, sys_notifier_event_cb_t eventCallback,
                sys_notifier_priority_t priority);

/* Function Name:
 *      sys_notifier_observer_unregister
 * Description:
 *      Unregister callback function for event notification
 * Input:
 *      type          - subject type of event createtor
 *      eventCallback - event callback function when event created.
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sys_notifier_observer_unregister(sys_notifier_subject_type_t type, sys_notifier_event_cb_t eventCallback);

/* Function Name:
 *      sys_notifier_init
 * Description:
 *      Initialize sys notifier module.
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
extern int32 sys_notifier_init(void);

#endif /* __COMMON_SYS_NOTIFIER_H__ */

