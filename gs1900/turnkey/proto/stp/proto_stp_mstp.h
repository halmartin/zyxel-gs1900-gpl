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
 * $Revision:  $
 * $Date:  $
 *
 * Purpose :
 *
 * Feature :
 *
 */

#ifndef __PROTO_STP_MSTP_H__
#define __PROTO_STP_MSTP_H__

/*
 * Include Files
 */
#include <common/sys_type.h>
#include <common/sys_error.h>
#include <stp/proto_stp.h>


/*
 * Symbol Definition
 */

/* Basic types for MSTP */
typedef int8    mstp_bool_t;
typedef uint8   mstp_u8_t;
typedef uint16  mstp_u16_t;
typedef uint32  mstp_u32_t;
typedef int8    mstp_i8_t;
typedef int16   mstp_i16_t;
typedef int32   mstp_i32_t;
typedef uint16  mstp_timer_t;
typedef mstp_u8_t   mstp_fsm_state_t;
typedef mstp_u8_t   mstp_info_t;
typedef mstp_u8_t   mstp_port_role_t;
//typedef mstp_u16_t  mstp_msti_t;

#ifndef Enabled
#define Enabled     (1)
#endif
#ifndef Disabled
#define Disabled    (0)
#endif

#ifndef ETHER_ADDR_LEN
#define ETHER_ADDR_LEN      (6)
#endif


/* Configurable Symbols */
//#define MAX_MSTP_PORT_NUM               (32)        /* Max. 255 */
#define MAX_MSTP_PORT_NUM               (SYS_LOGIC_PORT_NUM)    /* Max. 255 */
#define MAX_MSTP_INSTANCE               (MSTP_INSTANCE_NUM)
#define MAX_MSTP_VLAN_ID                (4096)

#define MSTP_INSTANCE_CIST              (0)
#define MSTP_CONF_NAME_LEN              (32)
#define MSTP_CONF_DIGEST_LEN            (16)
#define MSTP_DFLT_BRIDGE_PRIORITY       (0x8000)
#define MSTP_DFLT_PORT_PRIORITY         (0x80)
#define MSTP_DFLT_FORCE_VERSION         (3)
#define MSTP_DFLT_MESSAGE_AGE           (0x0000)    /*  0.0 Sec */
#define MSTP_DFLT_HELLO_TIME            (0x0200)    /*  2.0 Sec */
#define MSTP_DFLT_FORWARD_DELAY         (0x0F00)    /* 15.0 Sec */
#define MSTP_DFLT_MAX_AGE               (0x1400)    /* 20.0 Sec */
#define MSTP_DFLT_MAX_HOPS              (20)        /* range: 6-40 */
#define MSTP_DFLT_TRANSMIT_HOLD_COUNT   (6)
#define MSTP_DFLT_MIGRATE_TIME          (0x0300)    /*  3.0 Sec */
#define MSTP_DFLT_PORT_EXT_PATH_COST    (0)
#define MSTP_DFLT_PORT_INT_PATH_COST    (0)

#define MSTP_TIME_ONE_SECOND            (0x0100)    /*  1.0 Sec */
#define MSTP_HELLO_TIME_MIN             (0x0100)    /*  1.0 Sec */
#define MSTP_HELLO_TIME_MAX             (0x0A00)    /* 10.0 Sec */

#define MSTP_DFLT_PORT_ENABLE               (FALSE)
#define MSTP_DFLT_PORT_EDGE                 (FALSE)
#define MSTP_DFLT_PORT_BPDU_FILTER          (FALSE)
#define MSTP_DFLT_PORT_BPDU_GUARD           (FALSE)
#define MSTP_DFLT_PORT_POINT_TO_POINT_MAC   (TRUE)
#define MSTP_DFLT_PORT_RESTRICTED_ROLE      (FALSE)
#define MSTP_DFLT_PORT_RESTRICTED_TCN       (FALSE)

#define MSTP_BPDU_LEN_ETH               (6 + 6 + 2)
#define MSTP_BPDU_LEN_LLC               (3)
#define MSTP_BPDU_LEN_BASE              (MSTP_BPDU_LEN_ETH + MSTP_BPDU_LEN_LLC)
#define MSTP_BPDU_LEN_CONFIG            (35)
#define MSTP_BPDU_LEN_TCN               (4)
#define MSTP_BPDU_LEN_RST               (36)
#define MSTP_BPDU_LEN_MST               (102)
#define MSTP_BPDU_LEN_MSTI              (16)
#define MSTP_BPDU_LEN_MSTI_BASE         (MSTP_BPDU_LEN_BASE + MSTP_BPDU_LEN_MST)

#define MSTP_BPDU_LEN_CONFIG_MAX        (MSTP_BPDU_LEN_BASE + MSTP_BPDU_LEN_CONFIG)
#define MSTP_BPDU_LEN_TCN_MAX           (MSTP_BPDU_LEN_BASE + MSTP_BPDU_LEN_TCN)
#define MSTP_BPDU_LEN_MSTP_MAX          (MSTP_BPDU_LEN_BASE + MSTP_BPDU_LEN_MST + \
                                         MSTP_BPDU_LEN_MSTI * (MAX_MSTP_INSTANCE - 1))

#define MSTP_BPDU_PROTO_ID              (0x0000)

#define MSTP_BPDU_VERSION_STP           (0x00)
#define MSTP_BPDU_VERSION_STP1          (0x01)
#define MSTP_BPDU_VERSION_RSTP          (0x02)
#define MSTP_BPDU_VERSION_MSTP          (0x03)

#define MSTP_BPDU_TYPE_CONFIG           (0x00)
#define MSTP_BPDU_TYPE_TCN              (0x80)
#define MSTP_BPDU_TYPE_RST              (0x02)

#define MSTP_PORT_STATE_DISABLED        (0)
#define MSTP_PORT_STATE_DISCARDING      (1)
#define MSTP_PORT_STATE_LEARNING        (2)
#define MSTP_PORT_STATE_FORWARDING      (3)

#define MSTP_BPDU_OPER_STP_CONFIG       (0)
#define MSTP_BPDU_OPER_STP_TCN          (1)
#define MSTP_BPDU_OPER_STP_RST          (2)
#define MSTP_BPDU_OPER_STP_MST          (3)


/* BPDU Flag */
#define MSTP_BPDU_FLAG_TC               (0x1 << 0)
#define MSTP_BPDU_FLAG_PROPOSAL         (0x1 << 1)
#define MSTP_BPDU_FLAG_PORT_ROLE        (0x3 << 2)
#define MSTP_BPDU_FLAG_LEARNING         (0x1 << 4)
#define MSTP_BPDU_FLAG_FORWARDING       (0x1 << 5)
#define MSTP_BPDU_FLAG_AGREEMENT        (0x1 << 6)
#define MSTP_BPDU_FLAG_TC_ACK           (0x1 << 7)
#define MSTP_BPDU_FLAG_MASTER           (0x1 << 7)

/* BPDU Port Role */
#define MSTP_BPDU_PORT_ROLE_MASTER                  (0x0 << 2)
#define MSTP_BPDU_PORT_ROLE_ALTERNATE_OR_BACKUP     (0x1 << 2)
#define MSTP_BPDU_PORT_ROLE_ROOT                    (0x2 << 2)
#define MSTP_BPDU_PORT_ROLE_DESIGNATED              (0x3 << 2)


/*
 * Data Declaration
 */

typedef struct mstp_fsm_s
{
    mstp_fsm_state_t state;
    mstp_bool_t changeState;
} mstp_fsm_t;

typedef struct mstp_bridge_id_s
{
    mstp_u16_t  priority;
    mstp_u8_t   addr[ETHER_ADDR_LEN];
} mstp_bridge_id_t;

typedef struct mstp_port_id_s
{
    mstp_u8_t   priority;
    mstp_u16_t  number;
} mstp_port_id_t;

typedef struct mstp_times_s
{
    mstp_u16_t  MessageAge;
    mstp_u16_t  MaxAge;
    mstp_u16_t  ForwardDelay;
    mstp_u16_t  HelloTime;          /* msgTimes,portTimes only */
    mstp_u8_t   remainingHops;      /* BridgeTimes else */
    mstp_u8_t   MaxHops;            /* BridgeTimes only */
} mstp_times_t;

typedef struct mstp_pri_vctr_s
{
    mstp_bridge_id_t    RootID;
    mstp_u32_t          ExtRootPathCost;
    mstp_bridge_id_t    RRootID;
    mstp_u32_t          IntRootPathCost;
    mstp_bridge_id_t    DesignatedBridgeID;
    mstp_port_id_t      DesignatedPortID;
    mstp_port_id_t      RcvPortID;
} mstp_pri_vctr_t;

typedef struct mstp_mst_conf_id_s
{
    mstp_u8_t           idFormatSelector;
    mstp_u8_t           name[MSTP_CONF_NAME_LEN];
    mstp_u16_t          revisionLevel;
    mstp_u8_t           digest[MSTP_CONF_DIGEST_LEN];
} mstp_mst_conf_id_t;

typedef struct mstp_bpdu_rx_cist_s
{
    mstp_u8_t           operBpduType;                   /* operating BPDU type */
    mstp_u16_t          ethLen;
    mstp_u16_t          numMsti;                        /* number of Msti */

    mstp_u16_t          protoId;                        /* Protocol Identifier */
    mstp_u8_t           protoVerId;                     /* Protocol Version Identifier */
    mstp_u8_t           bpduType;                       /* BPDU Type */
    mstp_u8_t           flags;                          /* CIST Flags */
    mstp_bridge_id_t    rootId;                         /* CIST Root Identifier */
    mstp_u32_t          externalPathCost;               /* CIST External Path Cost */
    mstp_bridge_id_t    regionalRootId;                 /* CIST Regional Root Identifier */
    mstp_port_id_t      portId;                         /* CIST Port Identifier */
    mstp_u16_t          messageAge;                     /* Message Age */
    mstp_u16_t          maxAge;                         /* Max Age */
    mstp_u16_t          helloTime;                      /* Hello Time */
    mstp_u16_t          forwardDelay;                   /* Forward Delay */

    /* RST Extension */
    mstp_u8_t           ver1Len;                        /* Version 1 Length = 0 */

    /* MST Extension */
    mstp_u16_t          ver3Len;                        /* Version 3 Length */
    mstp_mst_conf_id_t  mstConfigId;                    /* MST Configuration Identifer */
    mstp_u32_t          internalRootPathCost;           /* CIST Internal Root Path Cost */
    mstp_bridge_id_t    bridgeId;                       /* CIST Bridge Identifier */
    mstp_u8_t           remainingHops;                  /* CIST Remaining Hops */
} mstp_bpdu_rx_cist_t;

typedef struct mstp_bpdu_rx_msti_s
{
    mstp_u8_t           flags;
    mstp_bridge_id_t    regionalRootId;
    mstp_u32_t          internalRootPathCost;
    mstp_u8_t           bridgePriority;
    mstp_u8_t           portPriority;
    mstp_u8_t           remainingHops;
} mstp_bpdu_rx_msti_t;

typedef struct mstp_port_s
{
    /* Private variables */
    struct mstp_bridge_s    *pBridge;
    struct mstp_xst_port_s  *pCistPort;
    struct mstp_xst_port_s  *pXstPort[MAX_MSTP_INSTANCE];

    sys_enable_t        adminEnable; /* For per port enable */
    sys_enable_t        forwardBpdu;   /* For forward bpdu packet when port disable */

    mstp_u8_t           portIdx;

    mstp_u32_t          adminExtPathCost;

    mstp_u8_t           ethAddrSrc[ETHER_ADDR_LEN];

    mstp_bpdu_rx_cist_t bpduRxCist;

    mstp_u32_t          cntRxConfig;
    mstp_u32_t          cntRxTcn;
    mstp_u32_t          cntRxMstp;
    mstp_u32_t          cntTxConfig;
    mstp_u32_t          cntTxTcn;
    mstp_u32_t          cntTxMstp;

    /* Per-Port variables */
#ifdef CONFIG_SYS_STP_BPDU_FILTER
    mstp_bool_t         adminBpduFilter;
#endif  /* CONFIG_SYS_STP_BPDU_FILTER */
#ifdef CONFIG_SYS_STP_BPDU_GUARD
    mstp_bool_t         adminBpduGuard;
#endif  /* CONFIG_SYS_STP_BPDU_GUARD */
    mstp_bool_t         adminPointToPointMAC;
    mstp_bool_t         autoPointToPointMAC;
    mstp_bool_t         operPointToPointMAC;

    /* 13.19 - MSTP state machines */
    mstp_fsm_t          fsmPortTimers;              /* P#13.19 (a) - 13.27 */
    mstp_fsm_t          fsmPortProtocolMigration;   /* P#13.19 (b) - 13.29 */
    mstp_fsm_t          fsmPortReceive;             /* P#13.19 (c) - 13.28 */
    mstp_fsm_t          fsmPortTransmit;            /* P#13.19 (d) - 13.31 */
    mstp_fsm_t          fsmBridgeDetection;         /* P#13.19 (e) - 13.30 */

    /* 13.21 - State machine timers */
    mstp_timer_t        mdelayWhile;                /* P#13.21 (a) */
    mstp_timer_t        helloWhen;                  /* P#13.21 (b) */
    mstp_timer_t        edgeDelayWhile;             /* P#13.21 (c) */

    /* 13.22 MSTP performance parameters */
    mstp_u16_t          PortHelloTime;              /* P#13.22 (j) */
    mstp_bool_t         AdminEdgePort;              /* P#13.22 (k) */
    //mstp_u32_t          AgeingTime;                 /* P#13.22 (l) */
    mstp_bool_t         AutoEdge;                   /* P#13.22 (m) */
    mstp_u8_t           PortIdentifierPriority;     /* P#13.22 (n) */
    mstp_u32_t          ExternalPortPathCost;       /* C#13.22 (p) */

    /* 13.24 - Per-Port variables */
    //mstp_u32_t          ageingTime;                 /* P#13.24 (a) */
    mstp_bool_t         operEdge;                   /* P#13.24 (b) */
    mstp_bool_t         portEnabled;                /* P#13.24 (c) */
    mstp_bool_t         tick;                       /* P#13.24 (d) */
    mstp_timer_t        txCount;                    /* P#13.24 (e) */
    mstp_bool_t         infoInternal;               /* P#13.24 (f) - 13.24.4 */
    mstp_bool_t         rcvdInternal;               /* P#13.24 (g) - 13.24.14 */
    mstp_bool_t         restrictedRole;             /* P#13.24 (h) - 13.25.14 */
    mstp_bool_t         restrictedTcn;              /* P#13.24 (i) - 13.25.15 */
    mstp_bool_t         newInfoMsti;                /* MP#13.24 (j) - 13.24.8 */
    mstp_bool_t         mcheck;                     /* P#13.24 (k) */
    mstp_bool_t         rcvdBpdu;                   /* P#13.24 (l) */
    mstp_bool_t         rcvdRSTP;                   /* P#13.24 (m) */
    mstp_bool_t         rcvdSTP;                    /* P#13.24 (n) */
    mstp_bool_t         rcvdTcAck;                  /* P#13.24 (o) */
    mstp_bool_t         rcvdTcn;                    /* P#13.24 (p) */
    mstp_bool_t         sendRSTP;                   /* P#13.24 (q) */
    mstp_bool_t         tcAck;                      /* P#13.24 (r) */
    mstp_bool_t         newInfo;                    /* CP#13.24 (aw) - 13.24.7 */
} mstp_port_t;

typedef struct mstp_xst_port_s
{
    /* Private variables */
    struct mstp_bridge_s    *pBridge;
    struct mstp_port_s      *pPort;
    struct mstp_xst_s       *pXst;
    struct mstp_xst_s       *pCist;
    struct mstp_xst_port_s  *pCistPort;

    mstp_u16_t          xstIdx;
    mstp_u8_t           portIdx;

    mstp_u32_t          adminIntPathCost;

    mstp_u8_t           portState;
    mstp_bool_t         portStateChanged;

    mstp_bool_t         rcvdBpduMsti;
    mstp_bpdu_rx_msti_t bpduRxMsti;

    /* 13.19 - MSTP state machines */
    mstp_fsm_t          fsmPortInformation;         /* XP#13.19 (f) - 13.32 */
    mstp_fsm_t          fsmPortRoleTransitions;     /* XP#13.19 (h) - 13.34 */
    mstp_fsm_t          fsmPortStateTransition;     /* XP#13.19 (i) - 13.35 */
    mstp_fsm_t          fsmTopologyChange;          /* XP#13.19 (j) - 13.36 */

    /* 13.21 - State machine timers */
    mstp_timer_t        fdWhile;                    /* XP#13.21 (d) */
    mstp_timer_t        rrWhile;                    /* XP#13.21 (e) */
    mstp_timer_t        rbWhile;                    /* XP#13.21 (f) */
    mstp_timer_t        tcWhile;                    /* XP#13.21 (g) */
    mstp_timer_t        rcvdInfoWhile;              /* XP#13.21 (h) */

    /* 13.22 - MSTP performance parameters */
    mstp_u32_t          InternalPortPathCost;       /* MP#13.22 (q) */

    /* 13.24 - Per-Port variables */
    mstp_bool_t         fdbFlush;                   /* XP#13.24 (s) */
    mstp_bool_t         agree;                      /* XP#13.24 (t) */
    mstp_bool_t         disputed;                   /* XP#13.24 (u) */
    mstp_bool_t         forward;                    /* XP#13.24 (v) */
    mstp_bool_t         forwarding;                 /* XP#13.24 (w) */
    mstp_info_t         infoIs;                     /* XP#13.24 (x) */
    mstp_bool_t         learn;                      /* XP#13.24 (y) */
    mstp_bool_t         learning;                   /* XP#13.24 (z) */
    mstp_bool_t         proposed;                   /* XP#13.24 (aa) */
    mstp_bool_t         proposing;                  /* XP#13.24 (ab) */
    mstp_info_t         rcvdInfo;                   /* XP#13.24 (ac) */
    mstp_bool_t         rcvdMsg;                    /* XP#13.24 (ad) */
    mstp_bool_t         rcvdTc;                     /* XP#13.24 (ae) */
    mstp_bool_t         reRoot;                     /* XP#13.24 (af) */
    mstp_bool_t         reselect;                   /* XP#13.24 (ag) */
    mstp_bool_t         selected;                   /* XP#13.24 (ah) */
    mstp_bool_t         tcProp;                     /* XP#13.24 (ai) */
    mstp_bool_t         updtInfo;                   /* XP#13.24 (aj) */
    mstp_bool_t         agreed;                     /* XP#13.24 (ak) - 13.24.1 */
    mstp_pri_vctr_t     designatedPriority;         /* XP#13.24 (al) - 13.24.2 */
    mstp_times_t        designatedTimes;            /* XP#13.24 (am) - 13.24.3 */
    mstp_pri_vctr_t     msgPriority;                /* XP#13.24 (an) - 13.24.9 */
    mstp_times_t        msgTimes;                   /* XP#13.24 (ao) - 13.24.10 */
    mstp_port_id_t      portId;                     /* XP#13.24 (ap) - 13.24.11 */
    mstp_pri_vctr_t     portPriority;               /* XP#13.24 (aq) - 13.24.12 */
    mstp_times_t        portTimes;                  /* XP#13.24 (ar) - 13.24.13 */
    mstp_port_role_t    role;                       /* XP#13.24 (as) - 13.24.15 */
    mstp_port_role_t    selectedRole;               /* XP#13.24 (at) - 13.24.16 */
    mstp_bool_t         sync;                       /* XP#13.24 (au) - 13.24.17 */
    mstp_bool_t         synced;                     /* XP#13.24 (av) - 13.24.18 */
    mstp_bool_t         master;                     /* mP#13.24 (ax) - 13.24.5 */
    mstp_bool_t         mastered;                   /* mP#13.24 (ay) - 13.24.6 */
} mstp_xst_port_t;

typedef struct mstp_xst_s
{
    /* Private variables */
    struct mstp_bridge_s    *pBridge;
    mstp_u16_t              xstIdx;
    mstp_u8_t               rootPortIdx;
    //mstp_bool_t         updtBridgePriority;
    mstp_bool_t             xstEnabled;
    mstp_u32_t              tcTimer;
    mstp_u32_t              tcTimes;

    /* 13.19 - MSTP state machines */
    mstp_fsm_t          fsmPortRoleSelection;       /* 13.19 (g) - 13.33 */
    mstp_xst_port_t     xstPort[SYS_LOGICPORT_NUM_MAX];

    /* 13.22 - MSTP performance parameters */
    mstp_u16_t          BridgeIdentifierPriority;   /* X#13.22 (a) <- 13.23 (c) */

    /* 13.23 - Per-Bridge variables */
    mstp_bridge_id_t    BridgeIdentifier;           /* X#13.23 (c) - 13.23.2 */
    mstp_pri_vctr_t     BridgePriority;             /* X#13.23 (d) - 13.23.3 */
    mstp_times_t        BridgeTimes;                /* X#13.23 (e) - 13.23.4 */
    mstp_port_id_t      rootPortId;                 /* X#13.23 (f) - 13.23.5 */
    mstp_pri_vctr_t     rootPriority;               /* X#13.23 (g) - 13.23.6 */
    mstp_times_t        rootTimes;                  /* X#13.23 (h) - 13.23.7 */
} mstp_xst_t;

typedef mstp_i32_t (*mstp_pkt_tx_cb_f)(mstp_u32_t portId, mstp_u8_t *pData, mstp_i32_t len);
typedef mstp_i32_t (*mstp_fdb_flush_cb_f)(mstp_u32_t instance, mstp_u32_t portId);
typedef mstp_i32_t (*mstp_portState_change_cb_f)(mstp_u32_t instance, mstp_u32_t portId, mstp_u32_t portState);

typedef struct mstp_bridge_s
{
    /* Private variables */
    struct mstp_bridge_s    *pSelfValid;
    mstp_bool_t             resetBridge;
    //mstp_bool_t           updtBridge;

    mstp_port_t             port[SYS_LOGICPORT_NUM_MAX];
    mstp_xst_t              xst[MAX_MSTP_INSTANCE];

    mstp_u8_t               macAddr[ETHER_ADDR_LEN];

    mstp_u16_t              helloTime;
    //mstp_u16_t          priority;

    mstp_pkt_tx_cb_f            cbf_pkt_tx;
    mstp_fdb_flush_cb_f         cbf_fdb_flush;
    mstp_portState_change_cb_f  cbf_portState_change;

    /* 13.22 - MSTP performance parameters */
    mstp_u8_t           ForceProtocolVersion;       /* B#13.22 (e) */
    mstp_u16_t          BridgeForwardDelay;         /* B#13.22 (f) */
    mstp_u8_t           TransmitHoldCount;          /* B#13.22 (g) */
    mstp_u16_t          MigrateTime;                /* B#13.22 (h) */
    mstp_u16_t          BridgeMaxAge;               /* B#13.22 (i) */
    mstp_u8_t           MaxHops;                    /* B#13.22 (o) - 13.22.1 */

    /* 13.23 - Per-Bridge variables */
    mstp_bool_t         BEGIN;                      /* X#13.23 (a) - 13.23.1 */
    mstp_mst_conf_id_t  MstConfigId;                /* X#13.23 (b) - 13.23.8 */
} mstp_bridge_t;


/*
 * Function Declaration
 */

/* Function Name:
 *      mstp_bridge_init
 * Description:
 *      MSTP bridge init function
 * Input:
 *      pBridge          - point to the MSTP bridge structure
 *      fPktTx           - callback function to transmit packet
 *      fFdbFlush        - callback function to flush FDB
 *      fPortStateChange - callback function to change the port-state
 * Output:
 *      None
 * Return:
 *      None
 * Note:
 *      None
 */
extern void mstp_bridge_init(mstp_bridge_t *pBridge, mstp_pkt_tx_cb_f fPktTx, mstp_fdb_flush_cb_f fFdbFlush, mstp_portState_change_cb_f fPortStateChange);

/* Function Name:
 *      mstp_bridge_exit
 * Description:
 *      MSTP bridge exit function
 * Input:
 *      pBridge - point to the MSTP bridge structure
 * Output:
 *      None
 * Return:
 *      None
 * Note:
 *      None
 */
extern void mstp_bridge_exit(mstp_bridge_t *pBridge);

/* Function Name:
 *      mstp_bridge_fsm
 * Description:
 *      Run finite-state machine (FSM) of MSTP bridge once
 * Input:
 *      pBridge - point to the MSTP bridge structure
 * Output:
 *      None
 * Return:
 *      None
 * Note:
 *      None
 */
extern void mstp_bridge_fsm(mstp_bridge_t *pBridge);

/* Function Name:
 *      mstp_bridge_reset
 * Description:
 *      Reset MSTP bridge
 * Input:
 *      pBridge - point to the MSTP bridge structure
 * Output:
 *      None
 * Return:
 *      None
 * Note:
 *      None
 */
extern void mstp_bridge_reset(mstp_bridge_t *pBridge);

/* Function Name:
 *      mstp_bridge_routine
 * Description:
 *      MSTP bridge routine function
 * Input:
 *      pBridge - point to the MSTP bridge structure
 * Output:
 *      None
 * Return:
 *      None
 * Note:
 *      None
 */
extern void mstp_bridge_routine(mstp_bridge_t *pBridge);

/* Function Name:
 *      mstp_bridge_tick
 * Description:
 *      MSTP bridge tick function
 * Input:
 *      pBridge - point to the MSTP bridge structure
 * Output:
 *      None
 * Return:
 *      None
 * Note:
 *      None
 */
extern void mstp_bridge_tick(mstp_bridge_t *pBridge);

/* Function Name:
 *      mstp_bridge_pkt_rx
 * Description:
 *      MSTP bridge packet receive function
 * Input:
 *      pBridge - point to the MSTP bridge structure
 *      portId  - port id
 *      pData   - point to the received packet data
 *      len     - length of recevied packet
 * Output:
 *      None
 * Return:
 *      None
 * Note:
 *      None
 */
extern void mstp_bridge_pkt_rx(mstp_bridge_t *pBridge, mstp_u32_t portId, mstp_u8_t *pData, mstp_i32_t len);

#endif /* __PROTO_STP_MSTP_H__ */


