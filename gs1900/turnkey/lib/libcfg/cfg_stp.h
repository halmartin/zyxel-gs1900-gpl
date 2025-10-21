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
 * $Revision: 13141 $
 * $Date: 2010-10-05 11:28:39 +0800 (Tue, 05 Oct 2010) $
 *
 * Purpose :
 *
 * Feature :
 *
 */
#ifndef __CFG_STP_H__
#define __CFG_STP_H__

/*
 * Include Files
 */
#include <libsal/sal_stp.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */
 typedef struct cfg_stp_s
{
    /* System */
    sys_enable_t enable;
    sys_enable_t forwardBpdu;
    uint32  forceVersion;
    uint32  helloTime;
    uint32  maxHops;
    uint32  forwardDelay;
    uint32  maximumAge;
    uint32  txHoldCount;
    uint32  pathcostMethod;

    /* Port */
    struct
    {
        sys_enable_t adminEnable;
        sys_enable_t forwardBpdu;
        uint32 confPathCost;
        uint32 confEdgePort;
        uint32 confPointToPointMac;

#ifdef CONFIG_SYS_STP_BPDU_FILTER
        uint32 confBpduFilter;
#endif

#ifdef CONFIG_SYS_STP_BPDU_GUARD
        uint32 confBpduGuard;
#endif
    } port[SYS_LOGICPORT_NUM_MAX];

    /* MST */
    struct
    {
        char    name[MSTP_CONF_NAME_LEN + 1];
        uint32  revision;
    } mst_config;

    /* XST */
    uint32 mstVlanInstance[SYS_VLAN_NUM_MAX];

    struct
    {
        uint32 priority;
        sys_vlanmask_t vlanmask;

        struct
        {
            uint32 internalPathCost;
            uint32 priority;
        } mstPort[SYS_LOGICPORT_NUM_MAX];
    } mst[MSTP_INSTANCE_NUM];
} cfg_stp_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      cfg_stp_enable_set
 * Description:
 *      Set config to shared memory - STP enable
 * Input:
 *      enable - enable status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 cfg_stp_enable_set(sys_enable_t enable);

/* Function Name:
 *      cfg_stp_enable_get
 * Description:
 *      Get config to shared memory - STP enable
 * Input:
 *      None
 * Output:
 *      pEnable - enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_stp_enable_get(sys_enable_t *pEnable);

/* Function Name:
 *      cfg_stp_forwardBpdu_set
 * Description:
 *      Set config to shared memory - forward bpdu packet when stp is disabled
 * Input:
 *      enable - enable status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 cfg_stp_forwardBpdu_set(sys_enable_t enable);

/* Function Name:
 *      cfg_stp_enable_get
 * Description:
 *      Get config to shared memory - forward bpdu packet when stp is disabled
 * Input:
 *      None
 * Output:
 *      pEnable - enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_stp_forwardBpdu_get(sys_enable_t *pEnable);

/* Function Name:
 *      cfg_stp_forceVersion_set
 * Description:
 *      Set config to shared memory - STP force version
 * Input:
 *      forceVersion - force version
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_stp_forceVersion_set(uint32 forceVersion);

/* Function Name:
 *      cfg_stp_forceVersion_get
 * Description:
 *      Get config from shared memory - STP force version
 * Input:
 *      None
 * Output:
 *      pForceVersion - force version
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_stp_forceVersion_get(uint32 *pForceVersion);

/* Function Name:
 *      cfg_stp_helloTime_set
 * Description:
 *      Set config to shared memory - STP hello time
 * Input:
 *      helloTime - hello time
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_stp_helloTime_set(uint32 helloTime);

/* Function Name:
 *      cfg_stp_helloTime_get
 * Description:
 *      Get config from shared memory - STP hello time
 * Input:
 *      None
 * Output:
 *      pHelloTime - hello time
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_stp_helloTime_get(uint32 *pHelloTime);

/* Function Name:
 *      cfg_stp_maxHops_set
 * Description:
 *      Set config to shared memory - STP max hops
 * Input:
 *      maxHops - max hops
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_stp_maxHops_set(uint32 maxHops);

/* Function Name:
 *      cfg_stp_maxHops_get
 * Description:
 *      Get config from shared memory - STP max hops
 * Input:
 *      None
 * Output:
 *      pMaxHops - max hops
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_stp_maxHops_get(uint32 *pMaxHops);

/* Function Name:
 *      cfg_stp_forwardDelay_set
 * Description:
 *      Set config to shared memory - STP forward delay
 * Input:
 *      forwardDelay - forward delay
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_stp_forwardDelay_set(uint32 forwardDelay);

/* Function Name:
 *      cfg_stp_forwardDelay_get
 * Description:
 *      Get config from shared memory - STP forward delay
 * Input:
 *      None
 * Output:
 *      pForwardDelay - forward delay
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_stp_forwardDelay_get(uint32 *pForwardDelay);

/* Function Name:
 *      cfg_stp_maximumAge_set
 * Description:
 *      Set config to shared memory - STP maximum age
 * Input:
 *      maximumAge - maximum age
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_stp_maximumAge_set(uint32 maximumAge);

/* Function Name:
 *      cfg_stp_maximumAge_get
 * Description:
 *      Get config from shared memory - STP maximum age
 * Input:
 *      None
 * Output:
 *      pMaximumAge - maximum age
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_stp_maximumAge_get(uint32 *pMaximumAge);

/* Function Name:
 *      cfg_stp_txHoldCount_set
 * Description:
 *      Set config to shared memory - STP tx hold count
 * Input:
 *      txHoldCount - tx hold count
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_stp_txHoldCount_set(uint32 txHoldCount);

/* Function Name:
 *      cfg_stp_txHoldCount_get
 * Description:
 *      Get config from shared memory - STP tx hold count
 * Input:
 *      None
 * Output:
 *      pTxHoldCount - tx hold count
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_stp_txHoldCount_get(uint32 *pTxHoldCount);

/* Function Name:
 *      cfg_stp_pathcostMethod_set
 * Description:
 *      Set config to shared memory - STP pathcost method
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
extern int32 cfg_stp_pathcostMethod_set(uint32 method);

/* Function Name:
 *      cfg_stp_pathcostMethod_get
 * Description:
 *      Get config from shared memory - STP pathcost method
 * Input:
 *      None
 * Output:
 *      pMethod - calculation method
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_stp_pathcostMethod_get(uint32 *pMethod);

/* Function Name:
 *      cfg_stp_portAdminEnable_set
 * Description:
 *      Set config to shared memory - STP admin status of port
 * Input:
 *      port     - port id
 *      enable   - admin status of port
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 cfg_stp_portAdminEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      cfg_stp_portAdminEnable_get
 * Description:
 *      Set config to shared memory - STP admin status of port
 * Input:
 *      port     - port id
 * Output:
 *      pEnable   - admin status of port
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_stp_portAdminEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      cfg_stp_portForwardBpdu_set
 * Description:
 *      Set config to shared memory - STP forward bpdu status of port
 * Input:
 *      port     - port id
 *      enable   - forward bpdu of port
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 cfg_stp_portForwardBpdu_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      cfg_stp_portForwardBpdu_get
 * Description:
 *      Set config to shared memory - STP forward bpdu of port
 * Input:
 *      port     - port id
 * Output:
 *      pEnable   - forward bpdu of port
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_stp_portForwardBpdu_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      cfg_stp_portPathCost_set
 * Description:
 *      Set config to shared memory - STP external path cost of port
 * Input:
 *      port     - port id
 *      pathCost - external path cost of port
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 cfg_stp_portPathCost_set(sys_logic_port_t port, uint32 pathCost);

/* Function Name:
 *      cfg_stp_portPathCost_get
 * Description:
 *      Get config from shared memory - STP external path cost of port
 * Input:
 *      port      - port id
 * Output:
 *      pPathCost - external path cost of port
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_stp_portPathCost_get(sys_logic_port_t port, uint32 *pPathCost);

/* Function Name:
 *      cfg_stp_portEdgePort_set
 * Description:
 *      Set config to shared memory - STP edge port state of port
 * Input:
 *      port - port id
 *      conf - edge port state of port
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 cfg_stp_portEdgePort_set(sys_logic_port_t port, uint32 conf);

/* Function Name:
 *      cfg_stp_portEdgePort_get
 * Description:
 *      Get config from shared memory - STP edge port state of port
 * Input:
 *      port  - port id
 * Output:
 *      pConf - edge port state of port
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_stp_portEdgePort_get(sys_logic_port_t port, uint32 *pConf);

#ifdef CONFIG_SYS_STP_BPDU_FILTER
/* Function Name:
 *      cfg_stp_portBpduFilter_set
 * Description:
 *      Set config to shared memory - STP BPDU-Filter state of port
 * Input:
 *      port - port id
 *      conf - BPDU-Filter state of port
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 cfg_stp_portBpduFilter_set(sys_logic_port_t port, uint32 conf);

/* Function Name:
 *      cfg_stp_portBpduFilter_get
 * Description:
 *      Get config from shared memory - STP BPDU-Filter state of port
 * Input:
 *      port  - port id
 * Output:
 *      pConf - BPDU-Filter state of port
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_stp_portBpduFilter_get(sys_logic_port_t port, uint32 *pConf);
#endif

#ifdef CONFIG_SYS_STP_BPDU_GUARD
/* Function Name:
 *      cfg_stp_portBpduGuard_set
 * Description:
 *      Set config to shared memory - STP BPDU-Guard state of port
 * Input:
 *      port - port id
 *      conf - BPDU-Guard state of port
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 cfg_stp_portBpduGuard_set(sys_logic_port_t port, uint32 conf);

/* Function Name:
 *      cfg_stp_portBpduGuard_get
 * Description:
 *      Get config from shared memory - STP BPDU-Guard state of port
 * Input:
 *      port  - port id
 * Output:
 *      pConf - BPDU-Guard state of port
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_stp_portBpduGuard_get(sys_logic_port_t port, uint32 *pConf);
#endif

/* Function Name:
 *      cfg_stp_portPointToPointMac_set
 * Description:
 *      Set config to shared memory - STP P2P MAC state of port
 * Input:
 *      port - port id
 *      conf - P2P MAC state of port
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 cfg_stp_portPointToPointMac_set(sys_logic_port_t port, uint32 conf);

/* Function Name:
 *      cfg_stp_portPointToPointMac_get
 * Description:
 *      Get config from shared memory - STP P2P MAC state of port
 * Input:
 *      port  - port id
 * Output:
 *      pConf - P2P MAC state of port
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_stp_portPointToPointMac_get(sys_logic_port_t port, uint32 *pConf);

/* Function Name:
 *      cfg_stp_mstConfigName_set
 * Description:
 *      Set config to shared memory - bridge name of MST configuration
 * Input:
 *      name - bridge name of MST configuration
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_stp_mstConfigName_set(char *name);

/* Function Name:
 *      cfg_stp_mstConfigName_get
 * Description:
 *      Get config from shared memory - bridge name of MST configuration
 * Input:
 *      None
 * Output:
 *      name - bridge name of MST configuration
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_stp_mstConfigName_get(char *name);

/* Function Name:
 *      cfg_stp_mstConfigRevision_set
 * Description:
 *      Set config to shared memory - revision of MST configuration
 * Input:
 *      revision - revision of MST configuration
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_stp_mstConfigRevision_set(uint32 revision);

/* Function Name:
 *      cfg_stp_mstConfigRevision_get
 * Description:
 *      Get config from shared memory - revision of MST configuration
 * Input:
 *      None
 * Output:
 *      pRevision - revision of MST configuration
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_stp_mstConfigRevision_get(uint32 *pRevision);

/* Function Name:
 *      cfg_stp_mstVlanInstance_set
 * Description:
 *      Set config to shared memory - MSTI of VLAN
 * Input:
 *      vlanId   - VLAN ID
 *      instance - instance id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 * Note:
 *      None
 */
extern int32 cfg_stp_mstVlanInstance_set(sys_vid_t vlanId, uint32 instance);

/* Function Name:
 *      cfg_stp_mstVlanInstance_get
 * Description:
 *      Get config from shared memory - MSTI of VLAN
 * Input:
 *      vlanId    - VLAN ID
 * Output:
 *      pInstance - instance id
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_stp_mstVlanInstance_get(sys_vid_t vlanId, uint32 *pInstance);

/* Function Name:
 *      cfg_stp_mstVlanmask_set
 * Description:
 *      Set config to shared memory - VLAM mask of MSTI
 * Input:
 *      instance - instance id
 *      vlanmask - VLAN mask
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_stp_mstVlanmask_set(uint32 instance, sys_vlanmask_t vlanmask);

/* Function Name:
 *      cfg_stp_mstVlanmask_get
 * Description:
 *      Get config from shared memory - VLAM mask of MSTI
 * Input:
 *      instance  - instance id
 * Output:
 *      pVlanmask - VLAN mask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_stp_mstVlanmask_get(uint32 instance, sys_vlanmask_t *pVlanmask);

/* Function Name:
 *      cfg_stp_mstPriority_set
 * Description:
 *      Set config to shared memory - priority of MSTI
 * Input:
 *      instance - instance id
 *      priority - priority
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_stp_mstPriority_set(uint32 instance, uint32 priority);

/* Function Name:
 *      cfg_stp_mstPriority_get
 * Description:
 *      Get config from shared memory - priority of MSTI
 * Input:
 *      instance  - instance id
 * Output:
 *      pPriority - priority
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_stp_mstPriority_get(uint32 instance, uint32 *pPriority);

/* Function Name:
 *      cfg_stp_mstPortPathCost_set
 * Description:
 *      Set config to shared memory - internal path cost of port of MSTI
 * Input:
 *      instance - instance id
 *      port     - port id
 *      pathCost - internal path cost
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 cfg_stp_mstPortPathCost_set(uint32 instance, sys_logic_port_t port, uint32 pathCost);

/* Function Name:
 *      cfg_stp_mstPortPathCost_get
 * Description:
 *      Get config from shared memory - internal path cost of port of MSTI
 * Input:
 *      instance  - instance id
 *      port      - port id
 * Output:
 *      pPathCost - internal path cost
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_stp_mstPortPathCost_get(uint32 instance, sys_logic_port_t port, uint32 *pPathCost);

/* Function Name:
 *      cfg_stp_mstPortPriority_set
 * Description:
 *      Set config to shared memory - priority of port of MSTI
 * Input:
 *      instance - instance id
 *      port     - port id
 *      priority - priority
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 cfg_stp_mstPortPriority_set(uint32 instance, sys_logic_port_t port, uint32 priority);

/* Function Name:
 *      cfg_stp_mstPortPriority_get
 * Description:
 *      Get config from shared memory - priority of port of MSTI
 * Input:
 *      instance  - instance id
 *      port      - port id
 * Output:
 *      pPriority - priority
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_stp_mstPortPriority_get(uint32 instance, sys_logic_port_t port, uint32 *pPriority);
#endif

