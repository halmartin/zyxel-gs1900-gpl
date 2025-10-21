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
 * $Revision: 15875 $
 * $Date: 2011-02-21 19:15:48 +0800 (Mon, 21 Feb 2011) $
 *
 * Purpose :
 *
 * Feature :
 *
 */

#ifndef __PROTO_STP_H__
#define __PROTO_STP_H__

/*
 * Include Files
 */
#include <common/sys_type.h>
#include <common/sys_portview.h>

/*
 * Symbol Definition
 */
#ifndef MSTP_PORT_TRUNK_NUM
#define MSTP_PORT_TRUNK_NUM     SYS_TRK_PORT_NUM
#endif
#ifndef MSTP_INSTANCE_NUM
#define MSTP_INSTANCE_NUM       SYS_STP_MSTP_INSTANCE_NUM
#endif
#ifndef MSTP_PATH_COST_MAX
#define MSTP_PATH_COST_MAX      (200000000)
#endif
#ifndef MSTP_CONF_NAME_LEN
#define MSTP_CONF_NAME_LEN      (32)
#endif
#ifndef MSTP_CONF_DIGEST_LEN
#define MSTP_CONF_DIGEST_LEN    (16)
#endif
#ifndef ETHER_ADDR_LEN
#define ETHER_ADDR_LEN          (6)
#endif
#ifndef STATE_STRING_LEN
#define STATE_STRING_LEN        (32)
#endif
#ifndef MSTP_VLAN_ID_MAX
#define MSTP_VLAN_ID_MAX        (4096)
#endif
#ifndef MSTP_BPDU_PRIORITY
#define MSTP_BPDU_PRIORITY      (6)
#endif

#define MSTP_BRIDGE_PRIORITY_MASK   (0xF000)
#define MSTP_BRIDGE_EXTID_MASK      (0x0FFF)
#define MSTP_PORT_PRIORITY_MASK     (0xF0)
#define MSTP_PORT_NUMBER_MASK       (0x0F)

typedef enum sys_stp_port_role_e
{
    STP_PORT_ROLE_DISABLED = 0,
    STP_PORT_ROLE_MASTER,
    STP_PORT_ROLE_ROOT,
    STP_PORT_ROLE_DESIGNATED,
    STP_PORT_ROLE_ALTERNATE,
    STP_PORT_ROLE_BACKUP,
    END_STP_PORT_ROLE
} sys_stp_port_role_t;

typedef enum sys_stp_port_state_e
{
    STP_PORT_STATE_DISABLED = 0,
    STP_PORT_STATE_DISCARDING,
    STP_PORT_STATE_LEARNING,
    STP_PORT_STATE_FORWARDING,
    END_STP_PORT_STATE
} sys_stp_port_state_t;

typedef enum sys_stp_port_conf_e
{
    STP_PORT_CONF_FALSE = 0,
    STP_PORT_CONF_TRUE,
    STP_PORT_CONF_AUTO,
} sys_stp_port_conf_t;

typedef enum sys_stp_port_mode_e
{
    STP_PORT_MODE_STP = 0,
    STP_PORT_MODE_RSTP = 2,
    STP_PORT_MODE_MSTP = 3,
} sys_stp_port_mode_t;

typedef enum sys_stp_port_type_e
{
    STP_PORT_TYPE_BOUNDARY = 0,
    STP_PORT_TYPE_INTERNAL,
} sys_stp_port_type_t;

typedef enum sys_stp_forceversion_s
{
    STP_COMPATIBLE = 0,
    STP_NULL,
    RSTP_OPERATION,
    MSTP_OPERATION,
} sys_stp_forceversion_t;

typedef enum sys_stp_pathcost_method_s
{
    STP_PATHCOST_METHOD_LONG = 0,
    STP_PATHCOST_METHOD_SHORT,
} sys_stp_pathcost_method_t;


/*
 * Data Type Declaration
 */

typedef struct sys_stp_bridge_id_s
{
    uint16  priority;
    uint8   addr[ETHER_ADDR_LEN];
} sys_stp_bridge_id_t;

typedef struct sys_stp_port_id_s
{
    uint8   priority;
    uint16  number;
} sys_stp_port_id_t;

typedef struct sys_stp_pri_vctr_s
{
    sys_stp_bridge_id_t rootBridgeId;
    uint32              extRootPathCost;
    sys_stp_bridge_id_t regionalRootBridgeId;
    uint32              intRootPathCost;
    sys_stp_bridge_id_t designatedBridgeId;
    sys_stp_port_id_t   designatedPortId;
    sys_stp_port_id_t   rcvPortId;
} sys_stp_pri_vctr_t;

typedef struct sys_stp_info_s
{
    sys_enable_t enable;
    sys_enable_t forwardBpdu;
    uint8   forceVersion;

    uint8   macAddr[ETHER_ADDR_LEN];

    uint8   helloTime;
    uint8   maxHops;
    uint8   forwardDelay;
    uint8   maximumAge;
    uint8   txHoldCount;
    uint8   pathcostMethod;

    struct
    {
        char    name[MSTP_CONF_NAME_LEN + 1];
        uint16  revision;
        uint8   digest[MSTP_CONF_DIGEST_LEN];
    } mstConfId;
} sys_stp_info_t;

typedef struct sys_stp_port_info_s
{
    sys_stp_port_id_t portId;
    sys_enable_t adminEnable;
    sys_enable_t forwardBpdu;
    sys_stp_port_mode_t mode;
    sys_stp_port_type_t type;

    uint32  confExtPathCost;
    uint32  operExtPathCost;
    uint8   confEdge;
    uint8   operEdge;
#ifdef CONFIG_SYS_STP_BPDU_FILTER
    uint8   confBpduFilter;
#endif
#ifdef CONFIG_SYS_STP_BPDU_GUARD
    uint8   confBpduGuard;
#endif
    uint8   confPointToPointMac;
    uint8   operPointToPointMac;

    uint8   confRestrictedRole;
    uint8   confRestrictedTcn;

    struct
    {
        uint32  rxConfig;
        uint32  rxTcn;
        uint32  rxMstp;
        uint32  txConfig;
        uint32  txTcn;
        uint32  txMstp;
    } pktCount;

    /*
     * the followings are for debugging
     */
    struct
    {
        uint16  mdelayWhile;
        uint16  helloWhen;
        uint16  edgeDelayWhile;
        uint16  txCount;
    } portTimers;

    uint8   strStatePTM[STATE_STRING_LEN];
    uint8   strStatePPM[STATE_STRING_LEN];
    uint8   strStatePRX[STATE_STRING_LEN];
    uint8   strStatePTX[STATE_STRING_LEN];
    uint8   strStateBDT[STATE_STRING_LEN];
} sys_stp_port_info_t;

typedef struct sys_stp_mst_info_s
{
    sys_enable_t    enable;
    sys_stp_bridge_id_t bridgeId;

    struct
    {
        /* CSTI */
        sys_stp_bridge_id_t rootBridgeId;
        uint32              externalRootPathCost;
        /* CIST/MSTI */
        sys_stp_bridge_id_t regionalRootBridgeId;
        uint32              internalRootPathCost;
        sys_stp_bridge_id_t designatedBridgeId;
    } rootPriority;

    sys_stp_port_id_t   rootPortId;
    uint32  tcTimer;    /* Time since last topology change */
    uint32  tcTimes;
    /* CIST */
    uint16  helloTime;
    uint16  maxAge;
    uint16  forwardDelay;
    /* MSTI */
    uint8   remainingHops;

    sys_vlanmask_t vlanmask;
    uint16  vlanCount;

    /* for debug */
    uint8   strStatePRS[STATE_STRING_LEN];
} sys_stp_mst_info_t;

typedef struct sys_stp_mst_port_info_s
{
    sys_stp_port_id_t   portId;
    uint32              confIntPathCost;
    uint32              operIntPathCost;

    struct
    {
        /* CSTI */
        sys_stp_bridge_id_t rootBridgeId;
        uint32              externalRootPathCost;
        /* CIST/MSTI */
        sys_stp_bridge_id_t regionalRootBridgeId;
        uint32              internalRootPathCost;
        sys_stp_bridge_id_t designatedBridgeId;
        sys_stp_port_id_t   designatedPortId;
    } portPriority;

    struct
    {
        uint8               remainingHops;
    } portTimes;

    sys_stp_port_role_t     portRole;
    sys_stp_port_state_t    portState;

    /*
     * the followings are for debugging
     */

    struct
    {
        uint16  tcWhile;
        uint16  fdWhile;
        uint16  rcvdInfoWhile;
        uint16  rrWhile;
        uint16  rbWhile;
    } portTimers;

    uint8   strStatePIF[STATE_STRING_LEN];
    uint8   strStatePRT[STATE_STRING_LEN];
    uint8   strStatePST[STATE_STRING_LEN];
    uint8   strStateTCG[STATE_STRING_LEN];
} sys_stp_mst_port_info_t;

typedef struct sys_stp_mst_dflt_s
{
    uint32 priority;
    uint32 portPathCost;
    uint32 portPriority;
} sys_stp_mst_dflt_t;

/* Debugging Message */
typedef struct sys_stp_portMsg_s
{

} sys_stp_portMsg_t;

typedef struct sys_stp_mstMsg_s
{

} sys_stp_mstMsg_t;

typedef struct sys_stp_mstPortMsg_s
{
    uint8 rcvdInternal;

    sys_stp_pri_vctr_t  designatedPriority;
    sys_stp_pri_vctr_t  msgPriority;
    sys_stp_pri_vctr_t  portPriority;
} sys_stp_mstPortMsg_t;

/*
 * Macro Declaration
 */
#define STP_LOG(level, fmt, args...)                    \
    do {                                                \
        sys_enable_t enable = DISABLED;                 \
        stp_enable_get(&enable);                        \
        if (ENABLED == enable)                          \
            SYS_LOG(level, LOG_CAT_STP, fmt , ##args);  \
    } while(0)

/*
 * Function Declaration
 */

/* Function Name:
 *      stp_init
 * Description:
 *      STP protocol init function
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
extern int32 stp_init(void);

/* Function Name:
 *      stp_exit
 * Description:
 *      STP protocol exit function
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 stp_exit(void);

/* Function Name:
 *      stp_enable_set
 * Description:
 *      Enable STP protocol
 * Input:
 *      enable - enable or disable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_enable_set(sys_enable_t enable);

/* Function Name:
 *      stp_enable_get
 * Description:
 *      Get the status of STP protocol
 * Input:
 *      None
 * Output:
 *      pEnable - enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_enable_get(sys_enable_t *pEnable);

/* Function Name:
 *      stp_forwardBpdu_set
 * Description:
 *      Set enable/disable forward bpdu packet when stp is disabled
 * Input:
 *      enable - the forwarding status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 stp_forwardBpdu_set(sys_enable_t enable);

/* Function Name:
 *      stp_forwardBpdu_get
 * Description:
 *      Get enable/disable forward bpdu packet when stp is disabled
 * Input:
 *      None
 * Output:
 *      pEnable - pointer to the forwarding buffer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 stp_forwardBpdu_get(sys_enable_t *pEnable);

/* Function Name:
 *      stp_forceVersion_set
 * Description:
 *      Configure force version parameter of STP protocol
 * Input:
 *      forceVersion - force version number
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_forceVersion_set(uint32 forceVersion);

/* Function Name:
 *      stp_forceVersion_get
 * Description:
 *      Get the force version parameter of STP protocol
 * Input:
 *      None
 * Output:
 *      pForceVersion - pointer to the force version number buffer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 stp_forceVersion_get(uint32 *pForceVersion);

/* Function Name:
 *      stp_helloTime_set
 * Description:
 *      Set hello time for STP protocol
 * Input:
 *      helloTime - the hello time
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_helloTime_set(uint32 helloTime);

/* Function Name:
 *      stp_helloTime_get
 * Description:
 *      Get hello time for STP protocol
 * Input:
 *      None
 * Output:
 *      pHelloTime - pointer to the hello time buffer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 stp_helloTime_get(uint32 *pHelloTime);

/* Function Name:
 *      stp_maxHops_set
 * Description:
 *      Set maximum hops for STP protocol
 * Input:
 *      maxHops - the maximum hops
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_maxHops_set(uint32 maxHops);

/* Function Name:
 *      stp_maxHops_get
 * Description:
 *      Get maximum hops for STP protocol
 * Input:
 *      None
 * Output:
 *      pMaxHops - pointer to the maximum hops buffer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 stp_maxHops_get(uint32 *pMaxHops);

/* Function Name:
 *      stp_forwardDelay_set
 * Description:
 *      Set forward delay for STP protocol
 * Input:
 *      forwardDelay - the forward delay
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_forwardDelay_set(uint32 forwardDelay);

/* Function Name:
 *      stp_forwardDelay_get
 * Description:
 *      Get forward delay for STP protocol
 * Input:
 *      None
 * Output:
 *      pForwardDelay - pointer to the forward delay buffer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 stp_forwardDelay_get(uint32 *pForwardDelay);

/* Function Name:
 *      stp_maximumAge_set
 * Description:
 *      Set maximum age for STP protocol
 * Input:
 *      maximumAge - the maximum age
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_maximumAge_set(uint32 maximumAge);

/* Function Name:
 *      stp_maximumAge_get
 * Description:
 *      Get hello time for STP protocol
 * Input:
 *      None
 * Output:
 *      pMaximumAge - pointer to the maximum age buffer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 stp_maximumAge_get(uint32 *pMaximumAge);

/* Function Name:
 *      stp_txHoldCount_set
 * Description:
 *      Set tx hold count for STP protocol
 * Input:
 *      txHoldCount - the tx hold time
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_txHoldCount_set(uint32 txHoldCount);

/* Function Name:
 *      stp_txHoldCount_get
 * Description:
 *      Get tx hold count for STP protocol
 * Input:
 *      None
 * Output:
 *      pTxHoldCount - pointer to the tx hold count
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 stp_txHoldCount_get(uint32 *pTxHoldCount);

/* Function Name:
 *      stp_pathcostMethod_set
 * Description:
 *      Set the pathcost calculation method for STP protocol
 * Input:
 *      method - calculation method
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_pathcostMethod_set(uint32 method);

/* Function Name:
 *      stp_pathcostMethod_get
 * Description:
 *      Get the pathcost calculation method for STP protocol
 * Input:
 *      None
 * Output:
 *      pTxHoldCount - pointer to the tx hold count
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 stp_pathcostMethod_get(uint32 *pMethod);

/* Function Name:
 *      stp_portAdminEnable_set
 * Description:
 *      Set admin status of specified port for STP protocol
 * Input:
 *      enable - the admin status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 stp_portAdminEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      stp_portAdminEnable_get
 * Description:
 *      Get admin status of specified port for STP protocol
 * Input:
 *      None
 * Output:
 *      pEnable - pointer to the admin status buffer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 stp_portAdminEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      stp_portForwardBpdu_set
 * Description:
 *      Set enable/disable forward bpdu packet when port disable stp
 * Input:
 *      enable - the forwarding status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 stp_portForwardBpdu_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      stp_portForwardBpdu_get
 * Description:
 *      Get enable/disable forward bpdu packet when port disable stp
 * Input:
 *      None
 * Output:
 *      pEnable - pointer to the forwarding buffer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 stp_portForwardBpdu_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      stp_portPathCost_set
 * Description:
 *      Set path cost of specified port for STP protocol
 * Input:
 *      pathCost - the path cost
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_portPathCost_set(sys_logic_port_t port, uint32 pathCost);

/* Function Name:
 *      stp_portPathCost_get
 * Description:
 *      Get path cost of specified port for STP protocol
 * Input:
 *      None
 * Output:
 *      pPathCost - pointer to the path cost buffer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 stp_portPathCost_get(sys_logic_port_t port, uint32 *pPathCost);

/* Function Name:
 *      stp_portEdgePort_set
 * Description:
 *      Set admin edge port parameter of specified port for STP protocol
 * Input:
 *      conf - the boolean value of admin edge port
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_portEdgePort_set(sys_logic_port_t port, uint32 conf);

/* Function Name:
 *      stp_portEdgePort_get
 * Description:
 *      Get admin edge port of specified port for STP protocol
 * Input:
 *      None
 * Output:
 *      pConf - pointer to the admin edge port buffer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 stp_portEdgePort_get(sys_logic_port_t port, uint32 *pConf);

/* Function Name:
 *      stp_portPointToPointMac_set
 * Description:
 *      Set point-to-point mac parameter of specified port for STP protocol
 * Input:
 *      conf - the boolean value of point-to-point mac port
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_portPointToPointMac_set(sys_logic_port_t port, uint32 conf);

/* Function Name:
 *      stp_portPointToPointMac_get
 * Description:
 *      Get point-to-point mac value of specified port for STP protocol
 * Input:
 *      None
 * Output:
 *      pConf - pointer to the point-to-point mac value buffer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 stp_portPointToPointMac_get(sys_logic_port_t port, uint32 *pConf);

/* Function Name:
 *      stp_portMcheck_set
 * Description:
 *      Set mcheck status of specified port for STP protocol
 * Input:
 *      conf - the boolean value of mcheck
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_portMcheck_set(sys_logic_port_t port, uint32 conf);

/* Function Name:
 *      stp_portMcheck_get
 * Description:
 *      Get mcheck status of specified port for STP protocol
 * Input:
 *      None
 * Output:
 *      pConf - pointer to the mcheck value buffer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 stp_portMcheck_get(sys_logic_port_t port, uint32 *pConf);

/* Function Name:
 *      stp_portBpduFilter_set
 * Description:
 *      Set BPDU-Filter status of specified port for STP protocol
 * Input:
 *      conf - the status of the of BPDU-Filter
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_portBpduFilter_set(sys_logic_port_t port, uint32 conf);

/* Function Name:
 *      stp_portBpduFilter_get
 * Description:
 *      Get BPDU-Filter status of specified port for STP protocol
 * Input:
 *      None
 * Output:
 *      pConf - pointer to the BPDU-Filter status buffer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 stp_portBpduFilter_get(sys_logic_port_t port, uint32 *pConf);

/* Function Name:
 *      stp_portBpduGuard_set
 * Description:
 *      Set BPDU-Guard status of specified port for STP protocol
 * Input:
 *      conf - the status of the BPDU-Guard
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_portBpduGuard_set(sys_logic_port_t port, uint32 conf);

/* Function Name:
 *      stp_portBpduGuard_get
 * Description:
 *      Get BPDU-Guard status of specified port for STP protocol
 * Input:
 *      None
 * Output:
 *      pConf - pointer to the BPDU-Guard status buffer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 stp_portBpduGuard_get(sys_logic_port_t port, uint32 *pConf);

/* Function Name:
 *      stp_mstDflt_init
 * Description:
 *      MSTP default initial
 * Input:
 *      dfltInfo - default information
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_mstDflt_init(sys_stp_mst_dflt_t dfltInfo);

/* Function Name:
 *      stp_mstConfigName_set
 * Description:
 *      Set bridge name of MST configuration identifier
 * Input:
 *      name - pointer to the bridge name
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 stp_mstConfigName_set(char *name);

/* Function Name:
 *      stp_mstConfigName_get
 * Description:
 *      Get bridge name of MST configuration identifier
 * Input:
 *      None
 * Output:
 *      name - pointer to the bridge name buffer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 stp_mstConfigName_get(char *name);

/* Function Name:
 *      stp_mstConfigRevision_set
 * Description:
 *      Set the revision of MST configuration identifier
 * Input:
 *      revision - revision value
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_mstConfigRevision_set(uint32 revision);

/* Function Name:
 *      stp_mstConfigRevision_get
 * Description:
 *      Get the revision of MST configuration identifier
 * Input:
 *      None
 * Output:
 *      pRevision - pointer to the revision buffer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 stp_mstConfigRevision_get(uint32 *pRevision);

/* Function Name:
 *      stp_mstVlanInstance_set
 * Description:
 *      Set the instance id into VLAN-to-Instance mapping table
 * Input:
 *      vlanId   - VLAN ID
 *      instance - instance ID
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_mstVlanInstance_set(sys_vid_t vlanId, uint32 instance);

/* Function Name:
 *      stp_mstVlanInstance_get
 * Description:
 *      Get the instance id into VLAN-to-Instance mapping table
 * Input:
 *      vlanId    - VLAN ID
 * Output:
 *      pInstance - pointer to the instance ID buffer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 stp_mstVlanInstance_get(sys_vid_t vlanId, uint32 *pInstance);

/* Function Name:
 *      stp_mstVlanmask_set
 * Description:
 *      Set the instance id into VLAN-to-Instance mapping table
 * Input:
 *      instance - instance ID
 *      vlanmask - vlan mask
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_mstVlanmask_set(uint32 instance, sys_vlanmask_t vlanmask);

#if 0
/* Function Name:
 *      stp_mstVlanInstance_set
 * Description:
 *      Set the instance id into VLAN-to-Instance mapping table
 * Input:
 *      vlanId   - VLAN ID
 *      instance - instance ID
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_mstVlanInstance_set(sys_vid_t vlanId, uint32 instance);

/* Function Name:
 *      stp_mstVlanInstance_get
 * Description:
 *      Get the instance id into VLAN-to-Instance mapping table
 * Input:
 *      vlanId    - VLAN ID
 * Output:
 *      pInstance - pointer to the instance ID buffer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 stp_mstVlanInstance_get(sys_vid_t vlanId, uint32 *pInstance);
#endif

/* Function Name:
 *      stp_mstPriority_set
 * Description:
 *      Set priority of specified instance for STP protocol
 * Input:
 *      instance - MST Instance ID
 *      priority - priority multiplier
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_mstPriority_set(uint32 instance, uint32 priority);

/* Function Name:
 *      stp_mstPriority_get
 * Description:
 *      Get priority of specified instance for STP protocol
 * Input:
 *      instance - MST Instance ID
 * Output:
 *      pPriority - pointer to the priority multiplier buffer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_mstPriority_get(uint32 instance, uint32 *pPriority);

/* Function Name:
 *      stp_mstPortPathCost_set
 * Description:
 *      Set path cost of specified instance and port for STP protocol
 * Input:
 *      instance - MST Instance ID
 *      pathCost - path cost value
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_mstPortPathCost_set(uint32 instance, sys_logic_port_t port, uint32 pathCost);

/* Function Name:
 *      stp_mstPortPathCost_get
 * Description:
 *      Get path cost of specified instance and port for STP protocol
 * Input:
 *      instance - MST Instance ID
 * Output:
 *      pPathCost - pointer to the path cost value buffer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_mstPortPathCost_get(uint32 instance, sys_logic_port_t port, uint32 *pPathCost);

/* Function Name:
 *      stp_mstPortPriority_set
 * Description:
 *      Set priority of specified instance and port for STP protocol
 * Input:
 *      instance - MST Instance ID
 *      priority - priority multiplier
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_mstPortPriority_set(uint32 instance, sys_logic_port_t port, uint32 priority);

/* Function Name:
 *      stp_mstPortPriority_get
 * Description:
 *      Get priority of specified instance and port for STP protocol
 * Input:
 *      instance - MST Instance ID
 * Output:
 *      pPriority - pointer to the priority multiplier buffer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_mstPortPriority_get(uint32 instance, sys_logic_port_t port, uint32 *pPriority);

/* Function Name:
 *      stp_info_get
 * Description:
 *      Get information of the STP protocol
 * Input:
 *      None
 * Output:
 *      pInfo - pointer to the buffer of information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_info_get(sys_stp_info_t *pInfo);

/* Function Name:
 *      stp_portInfo_get
 * Description:
 *      Get port information of the STP protocol
 * Input:
 *      port      - port id
 * Output:
 *      pPortInfo - pointer to the buffer of port information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_portInfo_get(sys_logic_port_t port, sys_stp_port_info_t *pPortInfo);

/* Function Name:
 *      stp_mstInfo_get
 * Description:
 *      Get instance information of the STP protocol
 * Input:
 *      instance - instance id
 * Output:
 *      pMstInfo - pointer to the buffer of instance information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_mstInfo_get(uint32 instance, sys_stp_mst_info_t *pMstInfo);

/* Function Name:
 *      stp_mstPortInfo_get
 * Description:
 *      Get information of specified instance and port for STP protocol
 * Input:
 *      instance     - MST Instance ID
 *      port         - port id
 * Output:
 *      pMstPortInfo - pointer to the path cost value buffer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_mstPortInfo_get(uint32 instance, sys_logic_port_t port, sys_stp_mst_port_info_t *pMstPortInfo);

/* Function Name:
 *      stp_portMsg_get
 * Description:
 *      Get port debugging message of the STP protocol
 * Input:
 *      port     - port id
 * Output:
 *      pPortMsg - pointer to the buffer of debugging message
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_portMsg_get(sys_logic_port_t port, sys_stp_portMsg_t *pPortMsg);

/* Function Name:
 *      stp_mstMsg_get
 * Description:
 *      Get instance debugging message of the STP protocol
 * Input:
 *      instance - instance id
 * Output:
 *      pMstMsg  - pointer to the buffer of instance debugging message
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_mstMsg_get(uint32 instance, sys_stp_mstMsg_t *pMstMsg);

/* Function Name:
 *      stp_mstPortMsg_get
 * Description:
 *      Get debugging message of specified instance and port for STP protocol
 * Input:
 *      instance     - MST Instance ID
 *      port         - port id
 * Output:
 *      pMstPortInfo - pointer to the path cost value buffer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 stp_mstPortMsg_get(uint32 instance, sys_logic_port_t port, sys_stp_mstPortMsg_t *pMstPortMsg);

#endif /* __PROTO_STP_H__ */


