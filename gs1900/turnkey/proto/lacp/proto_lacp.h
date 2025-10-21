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
 * $Revision: 9488 $
 * $Date: 2010-05-07 17:31:35 +0800 (Fri, 07 May 2010) $
 *
 * Purpose : Protocol LACP
 *
 * Feature : Protocol LACP
 *
 */

#ifndef __PROTO_LACP_H__
#define __PROTO_LACP_H__

/*
 * Include Files
 */
#include <common/sys_error.h>
#include <rsd/rsd_port.h>
#include <rsd/rsd_nic.h>

/*
 * Symbol Definition
 */

/* 43.4.2.2 */
#define PS_LACP_ACTIVITY    0x1
#define PS_LACP_TIMEOUT     0x2
#define PS_AGGREGATION      0x4
#define PS_SYNCHRONIZATION  0x8
#define PS_COLLECTING      0x10
#define PS_DISTRIBUTING    0x20
#define PS_DEFAULTED       0x40
#define PS_EXPIRED         0x80

/* 43.4.2.2 Actor_State LACP_TIMEOUT*/
typedef enum sys_lacp_timeout_e
{
    LACP_TIMEOUT_LONG = 0,
    LACP_TIMEOUT_SHORT,
    LACP_TIMEOUT_END
} sys_lacp_timeout_t;

/* 43.4.2.2 (LACPDU structure) */
typedef struct sys_lacp_pdu_s
{
    uint8  subtype;                    /*  0 */
    uint8  version_number;             /*  1 */
    uint8  first_tlv_type;             /*  2 */
    uint8  actor_info_len;             /*  3 */
    uint16 actor_sys_pri;              /*  4 */
    uint8  actor_sys[MAC_ADDR_LEN];  /*  6 */
    uint16 actor_key;                  /* 12 */
    uint16 actor_port_pri;             /* 14 */
    uint16 actor_port;                 /* 16 */
    uint8  actor_state;                /* 18 */
    uint8  pad1[3];
    uint8  second_tlv_type;            /* 22 */
    uint8  partner_info_len;           /* 23 */
    uint16 partner_sys_pri;            /* 24 */
    uint8  partner_sys[MAC_ADDR_LEN];/* 26 */
    uint16 partner_key;                /* 32 */
    uint16 partner_port_pri;           /* 34 */
    uint16 partner_port;               /* 36 */
    uint8  partner_state;              /* 38 */
    uint8  pad2[3];
    uint8  third_tlv_type;             /* 42 */
    uint8  collector_info_len;         /* 43 */
    uint16 collector_max_del;          /* 44 */
    uint8  pad3[12];
    uint8  fourth_tlv_type;            /* 58 */
    uint8  terminator_len;             /* 59 */
    uint8  pad4[50];
}sys_lacp_pdu_t;

typedef struct sys_marker_pdu_s
{
    uint8  subtype;                        /* 0 */
    uint8  version_number;                 /* 1 */
    uint8  first_tlv_type;                 /* 2 */
    uint8  marker_info_len;                /* 3 */
    uint16 requester_port;                 /* 4 */
    uint8  requester_sys[MAC_ADDR_LEN];  /* 6 */
    uint32 requester_transaction_ID;       /* 12 */
    uint8  pad1[2];                        /*16*/
    uint8  second_tlv_type;                /* 18 */
    uint8  terminator_len;                 /* 19 */
    uint8  pad2[90];                       /*20 ~ 109*/
} sys_marker_pdu_t;

typedef enum sys_lacp_subtype_e
{
    LACPAU_SUBTYPE_ILLEAGL = 0,
    LACPAU_SUBTYPE_LACP = 1,
    LACPAU_SUBTYPE_MARKER = 2,
    LACPAU_SUBTYPE_OAM = 3
} sys_lacp_subtype_t;

typedef struct sys_eth_hdr_s
{
    uint8 dst_mac[MAC_ADDR_LEN];
    uint8 src_mac[MAC_ADDR_LEN];
    uint16 ether_type;
} sys_eth_hdr_t;

/* max 90 seconds */
typedef int8 sys_lacp_timer_t;

/* 43.4.12 (receive machine) */
typedef enum sys_rcvm_state_e
{
    RCVM_RESERVED = 0,
    INITIALIZE,
    PORT_DISABLED,
    EXPIRED,
    LACP_DISABLED,
    DEFAULTED,
    CURRENT
} sys_rcvm_state_t;


/* (independent control model) */
typedef enum sys_muxm_state_e
{
    MUXM_RESERVED = 0,
    DETACHED,
    WAITING,
    ATTACHED,
    COLLECTING,
    DISTRIBUTING
} sys_muxm_state_t;

/* (periodic timer) */
typedef enum sys_perio_state_e
{
    PERIO_RESERVED,
    NO_PERIODIC,
    FAST_PERIODIC,
    SLOW_PERIODIC,
    PERIODIC_TX
} sys_perio_state_t;

/* state machines */
typedef struct sys_rcv_mach_s
{
    sys_rcvm_state_t state;
    uint8 do_it;
} sys_rcv_mach_t;

typedef struct sys_mux_mach_s
{
    sys_muxm_state_t state;
    uint8 do_it;
} sys_mux_mach_t;


typedef struct sys_perio_mach_s
{
    sys_perio_state_t state;
    uint8 do_it;
} sys_perio_mach_t;

/* 43.4.8 Managing the Operation of the State Machine*/
typedef enum sys_mosm_e
{
    MOSM_BEGIN         = (1<<0),
    MOSM_LACP_ENALBE   = (1<<1),
    MOSM_ACTOR_CHURN   = (1<<2),
    MOSM_PARTNER_CHURN = (1<<3),
    MOSM_READY_N       = (1<<4),
    MOSM_READY         = (1<<5),    /* this value is store in aggregator */
    MOSM_SELECTED_NO   = (0<<6),    /* 2'b00 */
    MOSM_SELECTED_YES  = (1<<6),    /* 2'b01 */
    MOSM_SELECTED_STANDBY = (2<<6), /* 2'b10 */
    MOSM_SELECTED_MASK = (3<<6),    /* 2'b11 */
    MOSM_PORT_MOVED    = (1<<8),
    /* the following setting not list in startand */
    MOSM_PORT_ATTACHED = (1<<9),
    MOSM_PORT_LOOP     = (1<<10)
} sys_mosm_t;

typedef enum sys_agg_var_state_e
{
    AVS_INDIVIDUAL    = (1<<0),
    AVS_RECEIVE       = (1<<1),
    AVS_TRANSMIT      = (1<<2),
    /* the following setting not list in Aggregator Varialbes */
    AVS_USING         = (1<<3),
    AVS_READY         = (1<<4)
} sys_agg_var_state_t;

/* 43.4.5 */
typedef struct sys_system_var_s
{
    uint8 actor_sys[MAC_ADDR_LEN];
    uint16 actor_sys_pri;
} sys_system_var_t;

/* 43.4.6 */
typedef struct sys_agg_var_s
{
    uint8  agg_mac[MAC_ADDR_LEN];
    uint8  partner_sys[MAC_ADDR_LEN];
    uint8  agg_id;
    uint16 actor_admin_agg_key;
    uint16 actor_oper_agg_key;
    uint16 partner_sys_pri;
    uint16 partner_oper_agg_key;
    sys_agg_var_state_t avs;
    //uint32   lag_ports;
    sys_logic_portmask_t lag_ports;
} sys_agg_var_t;

typedef struct sys_lacp_agg_s
{
    sys_agg_var_t av;
    uint8 n_ports;           /* holds number of ports which is in DIST state */
} sys_lacp_agg_t;

/* 43.4.7 */
typedef struct sys_port_var_s
{
    uint16 actor_port_num; /* this is the port # assigned to this port */
    uint16 actor_port_pri;
    uint16 actor_port_agg_id;
    uint16 actor_admin_port_key;
    uint16 actor_oper_port_key;
    uint8  actor_admin_port_state;
    uint8  actor_oper_port_state;

    uint8  partner_admin_sys[MAC_ADDR_LEN];
    uint8  partner_oper_sys[MAC_ADDR_LEN];
    uint16 partner_admin_sys_pri;
    uint16 partner_oper_sys_pri;
    uint16 partner_admin_key;
    uint16 partner_oper_key;
    uint16 partner_admin_port_num;
    uint16 partner_oper_port_num;
    uint16 partner_admin_port_pri;
    uint16 partner_oper_port_pri;
    uint8  partner_admin_port_state;
    uint8  partner_oper_port_state;
    uint8  port_enabled;

    /* vars for managing the operation of the state machine */
    /* 43.4.8 */
    sys_mosm_t mosm;
}sys_port_var_t;

typedef struct sys_lacp_port_s
{
    sys_port_var_t pv;

    /* timers */
    sys_lacp_timer_t current_while_timer;
    sys_lacp_timer_t actor_churn_timer;
    sys_lacp_timer_t periodic_timer;
    sys_lacp_timer_t partner_churn_timer;
    sys_lacp_timer_t wait_while_timer;
    sys_lacp_timer_t xmit_timer;

    /* state machines */
    sys_rcv_mach_t rcvm;
    sys_mux_mach_t muxm;
    sys_perio_mach_t prm;
}sys_lacp_port_t;

typedef struct sys_lacp_backupPort_s
{
    sys_logic_port_t port;
    sys_logic_port_t cmpPortId;
    uint32           pri;
} sys_lacp_backupPort_t;

/*
 * Data Type Declaration
 */


/*
 * Function Declaration
 */


/* Function Name:
 *      lacp_init
 * Description:
 *      LACP protocol init function
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 lacp_init(void);

/* Function Name:
 *      lacp_exit
 * Description:
 *      LACP protocol exit function
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 lacp_exit(void);

/* Function Name:
 *      lacp_group_set
 * Description:
 *      Insert an LACP group
 * Input:
 *      trunkId - trunk ID
 *      pPortmask - member port mask pointer
 *      pActmask - active port mask pointer
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 lacp_group_set(
    uint32 trunkId,
    sys_logic_portmask_t *pPortmask,
    sys_logic_portmask_t *pActmask);


/* Function Name:
 *      lacp_group_del
 * Description:
 *      Remove an LACP group
 * Input:
 *      trunkId - trunk ID
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 lacp_group_del(uint32 trunkId);

/* Function Name:
 *      lacp_enable_set
 * Description:
 *      Enable/Disable LACP
 * Input:
 *      enable - LACP enable state
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 lacp_enable_set(sys_enable_t enable);

/* Function Name:
 *      lacp_enable_get
 * Description:
 *      Get LACP enable state
 * Input:
 *      pEnable - LACP enable state pointer
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 lacp_enable_get(sys_enable_t *pEnable);

/* Function Name:
 *      lacp_port_state_get
 * Description:
 *      Get LACP port state
 * Input:
 *      port - port ID
 *      pPort - LACP port state pointer
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 lacp_port_state_get(sys_logic_port_t port, sys_lacp_port_t *pPortState);

/* Function Name:
 *      lacp_system_priority_set
 * Description:
 *      Set LACP system priority
 * Input:
 *      sysPri - LACP system priority
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      Priority ranges from 0 to 65535
 */
extern int32 lacp_system_priority_set(uint32 sysPri);

/* Function Name:
 *      lacp_system_priority_get
 * Description:
 *      Get LACP system priority
 * Input:
 *      pSysPri - LACP system priority pointer
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 lacp_system_priority_get(uint32 *pSysPri);

/* Function Name:
 *      lacp_set_port_enb
 * Description:
 *      Set LACP port enable
 * Input:
 *      port - port ID
 *      enable - LACP port enable state
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 lacp_set_port_enb(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      lacp_portActivity_set
 * Description:
 *      Set LACP port active/passive
 * Input:
 *      port - port ID
 *      active - LACP port active/passive state
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 lacp_portActivity_set(sys_logic_port_t port, uint32 active);

/* Function Name:
 *      lacp_portPriority_set
 * Description:
 *      Set LACP port priority
 * Input:
 *      port - port id
 *      pri  - priority value
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 lacp_portPriority_set(sys_logic_port_t port, uint16 pri);

/* Function Name:
 *      lacp_portTimeout_set
 * Description:
 *      Set LACP port timeout preference
 * Input:
 *      port    - port id
 *      timeout - timeout prefrerence
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      LACP_TIMEOUT_LONG  - long timeout preference
 *      LACP_TIMEOUT_SHORT - short timeout preference
 */
extern int32 lacp_portTimeout_set(sys_logic_port_t port, sys_lacp_timeout_t timeout);

/***************************************************************
 *                      LACP State Machine                     *
 ***************************************************************/

/* Function Name:
 *      lacp_tick
 * Description:
 *      LACP tick to run state machines over LACP enabled ports
 * Input:
 *      secs - tick interval
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 lacp_tick(uint8 secs);

/* Function Name:
 *      lacp_run_fsm
 * Description:
 *      Run LACP state machines for a port
 * Input:
 *      port - port ID
 *      secs - tick interval
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 lacp_run_fsm(sys_logic_port_t port, uint8 secs);

/* Function Name:
 *      lacp_recv_machine
 * Description:
 *      LACP receiver state machine
 * Input:
 *      pPkt - packet pointer
 *      port - port ID
 *      secs - tick interval
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      input:LACPDU, Actor State Information, Output:NTT, Selected
 */
extern int32 lacp_recv_machine(sys_nic_pkt_t *pPkt, sys_logic_port_t port, uint8 sec);

/* Function Name:
 *      lacp_periodic_xmit
 * Description:
 *      LACP PDU TX function
 * Input:
 *      port - port ID
 *      secs - tick interval
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 lacp_periodic_xmit(sys_logic_port_t port, uint8 sec);

/* Function Name:
 *      lacp_selection_logic
 * Description:
 *      LACP select logic
 * Input:
 *      p - LACP port state pointer
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      input:Ready_N, Selected, Output:Ready, Selected
 */
extern int32 lacp_selection_logic(sys_lacp_port_t *p);

/* Function Name:
 *      lacp_mux_machine
 * Description:
 *      LACP multiplexer state machine
 * Input:
 *      p - LACP port state pointer
 *      sec - tick interval
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      input:ready, selected
 */
extern int32 lacp_mux_machine(sys_lacp_port_t *p, uint8 sec);

/* Function Name:
 *      lacp_prelink_chk
 * Description:
 *      Check timeout value of port in prelink state. Block the port in prelink state.
 * Input:
 *      port - port id
 *      sec  - tick interval
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 lacp_prelink_chk(sys_logic_port_t port, uint8 sec);

/***************************************************************
 *              LACP State Machine Utility Functions           *
 ***************************************************************/

/* Function Name:
 *      lacp_set_admin_port_vars
 * Description:
 *      Set LACP actor/partner admin states
 * Input:
 *      p - LACP port state pointer
 *      key - port key
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 lacp_set_admin_port_vars(sys_lacp_port_t *p, uint16 key);

/* Function Name:
 *      lacp_init_pn
 * Description:
 *      Initialize LACP port state
 * Input:
 *      port - port ID
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 lacp_init_pn(sys_logic_port_t port);

/* Function Name:
 *      lacp_init_aggregator
 * Description:
 *      Initialize LACP aggregator
 * Input:
 *      trunk - trunk ID
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 lacp_init_aggregator(uint32 trunk);

/* Function Name:
 *      lacp_record_default
 * Description:
 *      Copy LACP partner admin params to operating params
 * Input:
 *      p - LACP port state pointer
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 lacp_record_default(sys_lacp_port_t *p);

/* Function Name:
 *      lacp_update_default_selected
 * Description:
 *      Check if the LACP partner operating params are matched with admin params
 * Input:
 *      p - LACP port state pointer
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 lacp_update_default_selected(sys_lacp_port_t *p);

/* Function Name:
 *      lacp_record_pdu
 * Description:
 *      Record the received LACP PDU infomation to operating partner params and check
 *      if PDU has matched operating actor params
 * Input:
 *      buf - LACP PDU payload
 *      p - LACP port state pointer
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 lacp_record_pdu(sys_lacp_pdu_t *buf, sys_lacp_port_t *p);

/* Function Name:
 *      lacp_update_selected
 * Description:
 *      Check if the partner operating params match received LACP PDU actor params
 * Input:
 *      buf - LACP PDU payload
 *      p - LACP port state pointer
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 lacp_update_selected(sys_lacp_pdu_t *buf, sys_lacp_port_t *p);

/* Function Name:
 *      lacp_xmit
 * Description:
 *      Generate and transmit LACP PDU
 * Input:
 *      p - LACP port state pointer
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 lacp_xmit(sys_lacp_port_t *p);

/* Function Name:
 *      lacp_update_ntt
 * Description:
 *      TX LACP PDU if the partner params of received LACP PDU does not match switch/port actor params
 * Input:
 *      buf - LACP PDU payload
 *      p - LACP port state pointer
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 lacp_update_ntt(sys_lacp_pdu_t *buf, sys_lacp_port_t *p);

/* Function Name:
 *      lacp_recv_init
 * Description:
 *      Init LACP receive state machine
 * Input:
 *      p - LACP port state pointer
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 lacp_recv_init(sys_lacp_port_t * p);

/* Function Name:
 *      lacp_recv_port_dis
 * Description:
 *      Set LACP receive state machine to be port disabled
 * Input:
 *      p - LACP port state pointer
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 lacp_recv_port_dis(sys_lacp_port_t * p);

/* Function Name:
 *      lacp_compare_link_ret
 * Description:
 *      Check if the keys, speed, duplex of two ports are matched
 * Input:
 *      p1 - LACP port state pointer
 *      p2 - LACP port state pointer
 * Output:
 *      None
 * Return:
 *      TRUE
 *      FALSE
 * Note:
 *      None
 */
extern uint32 lacp_compare_link_ret(sys_lacp_port_t *p1, sys_lacp_port_t *p2);

/* Function Name:
 *      lacp_ena_collect
 * Description:
 *      Enable collector for a port
 * Input:
 *      p - LACP port state pointer
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 lacp_ena_collect(sys_lacp_port_t *p);

/* Function Name:
 *      lacp_dis_collect
 * Description:
 *      Disable collector for a port
 * Input:
 *      p - LACP port state pointer
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 lacp_dis_collect(sys_lacp_port_t *p);

/* Function Name:
 *      lacp_ena_distrib
 * Description:
 *      Enable distributor for a port and add port to trunk in register
 * Input:
 *      p - LACP port state pointer
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 lacp_ena_distrib(sys_lacp_port_t *p);

/* Function Name:
 *      lacp_dis_distrib
 * Description:
 *      Disable distributor for a port
 * Input:
 *      p - LACP port state pointer
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 lacp_dis_distrib(sys_lacp_port_t *p);

/* Function Name:
 *      lacp_attach_mux_to_agg
 * Description:
 *      Attach mutiplexor to the aggregator of a port
 * Input:
 *      p - LACP port state pointer
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 lacp_attach_mux_to_agg(sys_lacp_port_t *p);

/* Function Name:
 *      lacp_detach_mux_from_agg
 * Description:
 *      Detach mutiplexor from the aggregator of a port
 * Input:
 *      p - LACP port state pointer
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 lacp_detach_mux_from_agg(sys_lacp_port_t *p);

/* Function Name:
 *      lacp_marker_responser
 * Description:
 *      Responser of marker protocol
 * Input:
 *      pMarkerPDU - received marker PDU pointer
 *      srcPort - received port
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 lacp_marker_responser(sys_marker_pdu_t *pMarkerPDU, sys_logic_port_t srcPort);

/* Function Name:
 *      lacp_portState_set
 * Description:
 *      Set port stp state for LACP
 * Input:
 *      port  - port Id
 *      state - port STP state (Blocking, Forwarding)
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 lacp_portState_set(sys_logic_port_t port, sys_stp_state_t state);

/* Function Name:
 *      lacp_backupMember_get
 * Description:
 *      Get LACP backup member port mask
 * Input:
 *      trunkId   - trunk id
 * Output:
 *      pPortmask - pointer to backup member port mask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_TRUNK_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *    None
 */
extern int32 lacp_backupMember_get(uint32 trunkId, sys_logic_portmask_t *pPortmask);

#endif /* __PROTO_LACP_H__ */

