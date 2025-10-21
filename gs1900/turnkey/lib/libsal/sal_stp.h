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
 * Purpose : SAL STP
 *
 * Feature : SAL STP
 *
 */
#ifndef __SAL_STP_H__
#define __SAL_STP_H__

/*
 * Include Files
 */
#include <stp/proto_stp.h>
#include <stp/proto_stp_mstp.h>

/*
 * Symbol Definition
 */

/*
* Data Declaration
*/
extern const sys_text_t text_stp_forceversion[];

/*
* Macro Definition
*/

/*
* Function Declaration
*/

/* Function Name:
 *      sal_stp_enable_set
 * Description:
 *      Set STP enable/disable status
 * Input:
 *      enable - enable status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_STP_ERPS_ENABLE
 * Note:
 *      None
 */
extern int32 sal_stp_enable_set(sys_enable_t enable);

/* Function Name:
 *      sal_stp_enable_get
 * Description:
 *      Get STP enable/disable status
 * Input:
 *      None
 * Output:
 *      pEnable - pointer to the enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_stp_enable_get(sys_enable_t *pEnable);

/* Function Name:
 *      sal_stp_forwardBpdu_set
 * Description:
 *      Set forward bpdu status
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
extern int32 sal_stp_forwardBpdu_set(sys_enable_t enable);

/* Function Name:
 *      sal_stp_forwardBpdu_get
 * Description:
 *      Get forward bpdu status
 * Input:
 *      None
 * Output:
 *      pEnable - pointer to the enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_stp_forwardBpdu_get(sys_enable_t *pEnable);

/* Function Name:
 *      sal_stp_forceVersion_set
 * Description:
 *      Set STP force-version value
 * Input:
 *      forceVersion - force-version value
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_stp_forceVersion_set(uint32 forceVersion);

/* Function Name:
 *      sal_stp_forceVersion_get
 * Description:
 *      Get STP force-version value
 * Input:
 *      None
 * Output:
 *      pForceVersion - pointer to the force-version value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_stp_forceVersion_get(uint32 *pForceVersion);

/* Function Name:
 *      sal_stp_helloTime_set
 * Description:
 *      Set STP hello time
 * Input:
 *      helloTime - hello time
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_STP_HELLO_TIME
 * Note:
 *      None
 */
extern int32 sal_stp_helloTime_set(uint32 helloTime);

/* Function Name:
 *      sal_stp_helloTime_get
 * Description:
 *      Get STP hello time
 * Input:
 *      None
 * Output:
 *      pHelloTime - pointer to the hello time
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_stp_helloTime_get(uint32 *pHelloTime);

/* Function Name:
 *      sal_stp_maxHops_set
 * Description:
 *      Set STP max hops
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
extern int32 sal_stp_maxHops_set(uint32 maxHops);

/* Function Name:
 *      sal_stp_maxHops_get
 * Description:
 *      Get STP max hops
 * Input:
 *      None
 * Output:
 *      pMaxHops - pointer to the max hops
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_stp_maxHops_get(uint32 *pMaxHops);

/* Function Name:
 *      sal_stp_forwardDelay_set
 * Description:
 *      Set STP forward delay
 * Input:
 *      forwardDelay - forward delay
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_STP_FORWARD_DELAY
 * Note:
 *      None
 */
extern int32 sal_stp_forwardDelay_set(uint32 forwardDelay);

/* Function Name:
 *      sal_stp_forwardDelay_get
 * Description:
 *      Get STP forward delay
 * Input:
 *      None
 * Output:
 *      pForwardDelay - pointer to the forward delay
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_stp_forwardDelay_get(uint32 *pForwardDelay);

/* Function Name:
 *      sal_stp_maximumAge_set
 * Description:
 *      Set STP maximum age
 * Input:
 *      maximumAge - maximum age
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_STP_MAXIMUM_AGE
 * Note:
 *      None
 */
extern int32 sal_stp_maximumAge_set(uint32 maximumAge);

/* Function Name:
 *      sal_stp_maximumAge_get
 * Description:
 *      Get STP maximum age
 * Input:
 *      None
 * Output:
 *      pMaximumAge - pointer to the maximum age
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_stp_maximumAge_get(uint32 *pMaximumAge);

/* Function Name:
 *      sal_stp_timer_set
 * Description:
 *      Set STP hello time,forward delay,ma age at the same time
 * Input:
 *     helloTime - hello time
 *     forwardDelay - forward delay
 *     maxAge - maximum age
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      adivice user for webui setting hello time,forward delay and max age at the same.
 */
extern int32 sal_stp_timer_set(uint32 helloTime, uint32 forwardDelay, uint32 maxAge);

/* Function Name:
 *      sal_stp_txHoldCount_set
 * Description:
 *      Set STP tx hold count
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
extern int32 sal_stp_txHoldCount_set(uint32 txHoldCount);

/* Function Name:
 *      sal_stp_txHoldCount_get
 * Description:
 *      Get STP tx hold count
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
extern int32 sal_stp_txHoldCount_get(uint32 *pTxHoldCount);

/* Function Name:
 *      sal_stp_pathcostMethod_set
 * Description:
 *      Set STP pathcost calculation method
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
extern int32 sal_stp_pathcostMethod_set(uint32 method);

/* Function Name:
 *      sal_stp_pathcostMethod_get
 * Description:
 *      Get STP pathcost calculation method
 * Input:
 *      None
 * Output:
 *      pMethod - pointer to the calculation method
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_stp_pathcostMethod_get(uint32 *pMethod);

/* Function Name:
 *      sal_stp_portAdminEnable_set
 * Description:
 *      Set STP port admin status
 * Input:
 *      port     - port id
 *      enable   - admin status of port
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
extern int32 sal_stp_portAdminEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      sal_stp_portAdminEnable_get
 * Description:
 *      Set STP port admin status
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
extern int32 sal_stp_portAdminEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      sal_stp_portForwardBpdu_set
 * Description:
 *      Set STP forwarding bpdu status
 * Input:
 *      port     - port id
 *      enable   - forwarding bpdu of port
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
extern int32 sal_stp_portForwardBpdu_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      sal_stp_portForwardBpdu_get
 * Description:
 *      Set STP port forwarding bpdu status
 * Input:
 *      port     - port id
 * Output:
 *      pEnable   - forwarding bpdu status of port
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_stp_portForwardBpdu_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      sal_stp_portPathCost_set
 * Description:
 *      Set STP port path cost
 * Input:
 *      port     - port id
 *      pathCost - path cost
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_stp_portPathCost_set(sys_logic_port_t port, uint32 pathCost);

/* Function Name:
 *      sal_stp_portPathCost_get
 * Description:
 *      Get STP port path cost
 * Input:
 *      port      - port id
 * Output:
 *      pPathCost - pointer to the path cost
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_stp_portPathCost_get(sys_logic_port_t port, uint32 *pPathCost);

/* Function Name:
 *      sal_stp_portEdgePort_set
 * Description:
 *      Set STP port edge-port
 * Input:
 *      port - port id
 *      conf - edge-port configuration
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_stp_portEdgePort_set(sys_logic_port_t port, uint32 conf);

/* Function Name:
 *      sal_stp_portEdgePort_get
 * Description:
 *      Get STP port edge-port
 * Input:
 *      port  - port id
 * Output:
 *      pConf - pointer to the edge-port configuration
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_stp_portEdgePort_get(sys_logic_port_t port, uint32 *pConf);

/* Function Name:
 *      sal_stp_portBpduFilter_set
 * Description:
 *      Set STP port BPDU-Filter
 * Input:
 *      port - port id
 *      conf - BPDU-Filter configuration
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_stp_portBpduFilter_set(sys_logic_port_t port, uint32 conf);

/* Function Name:
 *      sal_stp_portBpduFilter_get
 * Description:
 *      Get STP port BPDU-Filter
 * Input:
 *      port  - port id
 * Output:
 *      pConf - pointer to the BPDU-Filter configuration
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_stp_portBpduFilter_get(sys_logic_port_t port, uint32 *pConf);

/* Function Name:
 *      sal_stp_portBpduGuard_set
 * Description:
 *      Set STP port BPDU-Guard
 * Input:
 *      port - port id
 *      conf - BPDU-Guard configuration
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_stp_portBpduGuard_set(sys_logic_port_t port, uint32 conf);

/* Function Name:
 *      sal_stp_portBpduGuard_get
 * Description:
 *      Get STP port BPDU-Guard
 * Input:
 *      port  - port id
 * Output:
 *      pConf - pointer to the BPDU-Guard configuration
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_stp_portBpduGuard_get(sys_logic_port_t port, uint32 *pConf);

/* Function Name:
 *      sal_stp_portPointToPointMac_set
 * Description:
 *      Set STP port P2P-MAC
 * Input:
 *      port - port id
 *      conf - P2P-MAC configuration
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_stp_portPointToPointMac_set(sys_logic_port_t port, uint32 conf);

/* Function Name:
 *      sal_stp_portPointToPointMac_get
 * Description:
 *      Get STP port P2P-MAC
 * Input:
 *      port  - port id
 * Output:
 *      pConf - pointer to the P2P-MAC configuration
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_stp_portPointToPointMac_get(sys_logic_port_t port, uint32 *pConf);

/* Function Name:
 *      sal_stp_portMcheck_set
 * Description:
 *      Set STP port migrate-check
 * Input:
 *      port - port id
 *      conf - migrate-check configuration
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_stp_portMcheck_set(sys_logic_port_t port, uint32 conf);

/* Function Name:
 *      sal_stp_portMcheck_get
 * Description:
 *      Get STP port migrate-check
 * Input:
 *      port  - port id
 * Output:
 *      pConf - pointer to the migrate-check configuration
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_stp_portMcheck_get(sys_logic_port_t port, uint32 *pConf);

/* Function Name:
 *      sal_stp_mstDflt_init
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
extern int32 sal_stp_mstDflt_init(sys_stp_mst_dflt_t dfltInfo);

/* Function Name:
 *      sal_stp_mstConfigName_set
 * Description:
 *      Set STP bridge name of MST configuration identifier
 * Input:
 *      name - bridge name
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_stp_mstConfigName_set(char *name);

/* Function Name:
 *      sal_stp_mstConfigName_get
 * Description:
 *      Get STP bridge name of MST configuration identifier
 * Input:
 *      port - port id
 * Output:
 *      name - pointer to the bridge name
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_stp_mstConfigName_get(char *name);

/* Function Name:
 *      sal_stp_mstConfigRevision_set
 * Description:
 *      Set STP revision of MST configuration identifier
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
extern int32 sal_stp_mstConfigRevision_set(uint32 revision);

/* Function Name:
 *      sal_stp_mstConfigRevision_get
 * Description:
 *      Get STP revision of MST configuration identifier
 * Input:
 *      None
 * Output:
 *      pRevision - pointer to the revision
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_stp_mstConfigRevision_get(uint32 *pRevision);

/* Function Name:
 *      sal_stp_mstVlanInstance_set
 * Description:
 *      Set STP VLAN-to-MSTI mapping
 * Input:
 *      vlanId   - VLAN id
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
extern int32 sal_stp_mstVlanInstance_set(uint32 vlanId, uint32 instance);

/* Function Name:
 *      sal_stp_mstVlanInstance_get
 * Description:
 *      Get STP VLAN-to-MSTI mapping
 * Input:
 *      vlanId    -  VLAN id
 * Output:
 *      pInstance - pointer to the instance id
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_VLAN_ID
 * Note:
 *      None
 */
extern int32 sal_stp_mstVlanInstance_get(uint32 vlanId, uint32 *pInstance);

/* Function Name:
 *      sal_stp_mstVlanmask_set
 * Description:
 *      Set STP MSTP VLAN mask of MSTI
 * Input:
 *      instance -  MST instance
 * Output:
 *      vlanmask -  valn mask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_stp_mstVlanmask_set(uint32 instance, sys_vlanmask_t vlanmask);

/* Function Name:
 *      sal_stp_mstVlanmask_get
 * Description:
 *      Get STP MSTP VLAN mask of MSTI
 * Input:
 *      instance  -  MST instance
 * Output:
 *      pVlanmask - pointer to the valn mask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_stp_mstVlanmask_get(uint32 instance, sys_vlanmask_t *pVlanmask);

/* Function Name:
 *      sal_stp_mstPriority_set
 * Description:
 *      Set STP priority of MSTI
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
extern int32 sal_stp_mstPriority_set(uint32 instance, uint32 priority);

/* Function Name:
 *      sal_stp_mstPriority_get
 * Description:
 *      Get STP priority of MSTI
 * Input:
 *      instance  - instance id
 * Output:
 *      pPriority - pointer to the priority
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_stp_mstPriority_get(uint32 instance, uint32 *pPriority);

/* Function Name:
 *      sal_stp_mstPortPathCost_set
 * Description:
 *      Set STP port path cost of MSTI
 * Input:
 *      instance - instance id
 *      port     - port id
 *      pathCost - path cost
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_stp_mstPortPathCost_set(uint32 instance, sys_logic_port_t port, uint32 pathCost);

/* Function Name:
 *      sal_stp_mstPortPathCost_get
 * Description:
 *      Get STP port path cost of MSTI
 * Input:
 *      instance  - instance id
 *      port      - port id
 * Output:
 *      pPathCost - pointer to the path cost
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_stp_mstPortPathCost_get(uint32 instance, sys_logic_port_t port, uint32 *pPathCost);

/* Function Name:
 *      sal_stp_mstPortPriority_set
 * Description:
 *      Set STP port priority of MSTI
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
extern int32 sal_stp_mstPortPriority_set(uint32 instance, sys_logic_port_t port, uint32 priority);

/* Function Name:
 *      sal_stp_mstPortPriority_get
 * Description:
 *      Get STP port priority of MSTI
 * Input:
 *      instance  - instance id
 *      port      - port id
 * Output:
 *      pPriority - pointer to the priority
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_stp_mstPortPriority_get(uint32 instance, sys_logic_port_t port, uint32 *pPriority);

/* Function Name:
 *      sal_stp_info_get
 * Description:
 *      Get STP information
 * Input:
 *      None
 * Output:
 *      pStpInfo - pointer to the stp information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_stp_info_get(sys_stp_info_t *pStpInfo);

/* Function Name:
 *      sal_stp_portInfo_get
 * Description:
 *      Get STP port information
 * Input:
 *      port     - port id
 * Output:
 *      pStpInfo - pointer to the stp port information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_stp_portInfo_get(sys_logic_port_t port, sys_stp_port_info_t *pPortInfo);

/* Function Name:
 *      sal_stp_mstInfo_get
 * Description:
 *      Get STP MSTI information
 * Input:
 *      instance - instance id
 * Output:
 *      pMstInfo - pointer to the MSTI information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_stp_mstInfo_get(uint32 instance, sys_stp_mst_info_t *pMstInfo);

/* Function Name:
 *      sal_stp_mstPortInfo_get
 * Description:
 *      Get STP MSTI port information
 * Input:
 *      instance     - instance id
 *      port         - port id
 * Output:
 *      pMstPortInfo - pointer to the MSTI port information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_stp_mstPortInfo_get(uint32 instance, sys_logic_port_t port, sys_stp_mst_port_info_t *pMstPortInfo);

/* Function Name:
 *      sal_stp_mstPortMsg_get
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
extern int32 sal_stp_mstPortMsg_get(uint32 instance, sys_logic_port_t port, sys_stp_mstPortMsg_t *pMstPortMsg);

#endif /* __SAL_STP_H__ */

