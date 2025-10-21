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
 * $Revision: 12662 $
 * $Date: 2010-09-13 16:08:53 +0800 (Mon, 13 Sep 2010) $
 *
 * Purpose : Definition of QoS user APIs and its data type
 *
 * Feature : QoS
 *
 */
#ifndef __SAL_QOS_H__
#define __SAL_QOS_H__

/*
 * Include Files
 */
#include <rsd/rsd_qos.h>
#include <libsal/sal_type.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */
extern const sys_text_t text_qos_mode[];
extern const sys_text_t text_qos_trust[];
extern const sys_text_t text_qos_schedAlgo[];

/*
 * Macro Definition
 */
#define UQID2QID(uqid) (uqid - 1)
#define QID2UQID(qid)  (qid + 1)
#define QOS_MODE_CHK(mode) (sal_qos_mode_check(mode))

/*
 * Function Declaration
 */

/* Function Name:
 *      sal_qos_mode_set
 * Description:
 *      Set QoS operation mode
 * Input:
 *      mode - qos operation mode
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      The modes of QoS:
 *      - SYS_QOS_MODE_DISABLE
 *      - SYS_QOS_MODE_BASIC
 *      - SYS_QOS_MODE_ADVANCED
 */
extern int32 sal_qos_mode_set(sys_qos_mode_t mode);

/* Function Name:
 *      sal_qos_mode_get
 * Description:
 *      Get QoS operation mode
 * Input:
 *      None
 * Output:
 *      pMode - pointer of QoS operation mode
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      The modes of QoS:
 *      - SYS_QOS_MODE_DISABLE
 *      - SYS_QOS_MODE_BASIC
 *      - SYS_QOS_MODE_ADVANCED
 */
extern int32 sal_qos_mode_get(sys_qos_mode_t *pMode);

/* Function Name:
 *      sal_qos_mode_check
 * Description:
 *      Check qos mode to make sure the operation is in the correct mode
 * Input:
 *      None
 * Output:
 *      mode - QoS operation mode
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_QOS_MODE_BASIC
 *      SYS_ERR_QOS_MODE_BASIC
 * Note:
 *      None
 */
extern int32 sal_qos_mode_check(sys_qos_mode_t mode);

/* Function Name:
 *      sal_qos_strictPriQueueNum_set
 * Description:
 *      Set QoS strict priority queue number
 * Input:
 *      spqNum - strict priority queue number
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_qos_strictPriQueueNum_set(uint32 spqNum);

/* Function Name:
 *      sal_qos_strictPriQueueNum_get
 * Description:
 *      Get QoS strict priority queue number
 * Input:
 *      None
 * Output:
 *      pSpqNum - pointer of QoS strict priority number
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_qos_strictPriQueueNum_get(uint32 *pSpqNum);

/* Function Name:
 *      sal_qos_queueWeight_set
 * Description:
 *      Set QoS queue weight
 * Input:
 *      weight - queue weight
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_qos_queueWeight_set(sys_qos_queueWeight_t weight);

/* Function Name:
 *      sal_qos_queueWeight_get
 * Description:
 *      Get QoS queue weight
 * Input:
 *      None
 * Output:
 *      pWeight - pointer of queue weight
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_qos_queueWeight_get(sys_qos_queueWeight_t *pWeight);

/* Function Name:
 *      sal_qos_portQueueWeight_set
 * Description:
 *      Set weights of queues on specific port in egress scheduling.
 * Input:
 *      port   - port id
 *      pWeight - weights for WRR/WFQ queue (valid:1~128, 0 for STRICT_PRIORITY queue)
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_qos_portQueueWeight_set(sys_logic_port_t port, sys_qos_queueWeight_t *pWeight);

/* Function Name:
 *      sal_qos_portQueueWeight_get
 * Description:
 *      Set weights of queues on specific port in egress scheduling.
 * Input:
 *      port   - port id
 * Output:
 *      pWeight - weights for WRR/WFQ queue (valid:1~128, 0 for STRICT_PRIORITY queue)
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_qos_portQueueWeight_get(sys_logic_port_t port, sys_qos_queueWeight_t *pWeight);


/* Function Name:
 *      sal_qos_portSchedulingAlgorithm_set
 * Description:
 *      Set QoS scheduling algorithm for specific port
 * Input:
 *      port      - port id
 *      schedAlgo - scheduling algorithm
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
extern int32 sal_qos_portSchedulingAlgorithm_set(
    sys_logic_port_t         port,
    sys_qos_schedulingType_t schedAlgo);

/* Function Name:
 *      sal_qos_portSchedulingAlgorithm_get
 * Description:
 *      Get QoS scheduling algorithm for specific port
 * Input:
 *      port       - port id
 * Output:
 *      pSchedAlgo - pointer of scheduling algorithm
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_qos_portSchedulingAlgorithm_get(
    sys_logic_port_t         port,
    sys_qos_schedulingType_t *pSchedAlgo);

/* Function Name:
 *      sal_qos_portMixQueueType_set
 * Description:
 *      Set strict priority + WRR/WFQ scheduling algorithm queue type for specific port
 * Input:
 *      port      - port id
 *      queueType - mix queue type (sp or normal)
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_qos_portMixQueueType_set(sys_logic_port_t port, sys_qos_mixQueueType_t queueType);

/* Function Name:
 *      sal_qos_portMixQueueType_get
 * Description:
 *      Get strict priority + WRR/WFQ scheduling algorithm queue type for specific port
 * Input:
 *      port       - port id
 * Output:
 *      pQueueType - pointer of mix queue type (sp or normal)
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_qos_portMixQueueType_get(sys_logic_port_t port, sys_qos_mixQueueType_t *pQueueType);

/* Function Name:
 *      sal_qos_portCos_set
 * Description:
 *      Set CoS value for specific port
 * Input:
 *      port - port id
 *      cos  - CoS value
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_QOS_COS_INVALID
 * Note:
 *      None
 */
extern int32 sal_qos_portCos_set(sys_logic_port_t port, sys_qos_cos_t cos);

/* Function Name:
 *      sal_qos_portCos_get
 * Description:
 *      Get CoS value of specific port
 * Input:
 *      port - port id
 * Output:
 *      pCos - pointer of CoS value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_qos_portCos_get(sys_logic_port_t port, sys_qos_cos_t *pCos);

/* Function Name:
 *      sal_qos_cosQueue_set
 * Description:
 *      Set queue id map to spcific CoS value
 * Input:
 *      port - port id
 *      qid  - queue id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_QOS_COS_INVALID
 *      SYS_ERR_QOS_QUEUE_INVALID
 * Note:
 *      None
 */
extern int32 sal_qos_cosQueue_set(sys_qos_cos_t cos, sys_qid_t qid);

/* Function Name:
 *      sal_qos_cosQueue_get
 * Description:
 *      Get queue id of specifice CoS value
 * Input:
 *      cos  - CoS value
 * Output:
 *      pQid - pointer of queue id
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_QOS_COS_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_qos_cosQueue_get(sys_qos_cos_t cos, sys_qid_t *pQid);

/* Function Name:
 *      sal_qos_dscpQueue_set
 * Description:
 *      Set queue id map to spcific DSCP value
 * Input:
 *      dscp - DSCP value
 *      qid  - queue id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_QOS_DSCP_INVALID
 *      SYS_ERR_QOS_QUEUE_INVALID
 * Note:
 *      None
 */
extern int32 sal_qos_dscpQueue_set(sys_qos_dscp_t dscp, sys_qid_t qid);

/* Function Name:
 *      sal_qos_dscpQueue_get
 * Description:
 *      Get queue id map to the DSCP value
 * Input:
 *      dscp - port id
 * Output:
 *      pQid - pointer of queue id
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_QOS_DSCP_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_qos_dscpQueue_get(sys_qos_dscp_t dscp, sys_qid_t *pQid);

/* Function Name:
 *      sal_qos_ippQueue_set
 * Description:
 *      Set queue id map to spcific IP Precedence value
 * Input:
 *      precedence - IP Precedence value
 *      qid        - queue id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_QOS_DSCP_INVALID
 *      SYS_ERR_QOS_QUEUE_INVALID
 * Note:
 *      None
 */
extern int32 sal_qos_ippQueue_set(sys_qos_ipp_t ipp, sys_qid_t qid);

/* Function Name:
 *      sal_qos_ippQueue_get
 * Description:
 *      Get queue id map to the IP Precedence value
 * Input:
 *      ipp  - IP Precedence value
 * Output:
 *      pQid - pointer of queue id
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_QOS_IPP_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_qos_ippQueue_get(sys_qos_ipp_t ipp, sys_qid_t *pQid);

/* Function Name:
 *      sal_qos_trustType_set
 * Description:
 *      Set global QoS trust type
 * Input:
 *      trustType - qos trust type
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      The type of trust type
 *          - SYS_QOS_TRUST_NONE
 *          - SYS_QOS_TRUST_COS
 *          - SYS_QOS_TRUST_DSCP
 *          - SYS_QOS_TRUST_IPP
 */
extern int32 sal_qos_trustType_set(sys_qos_trustType_t trustType);

/* Function Name:
 *      sal_qos_trustType_get
 * Description:
 *      Get global QoS trust type
 * Input:
 *      None
 * Output:
 *      pTrustType - qos trust type
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      The type of trust type
 *          - SYS_QOS_TRUST_NONE
 *          - SYS_QOS_TRUST_COS
 *          - SYS_QOS_TRUST_DSCP
 *          - SYS_QOS_TRUST_IPP
 */
extern int32 sal_qos_trustType_get(sys_qos_trustType_t *pTrustType);

/* Function Name:
 *      sal_qos_portTrustState_set
 * Description:
 *      Set QoS port trust state in basic mode
 * Input:
 *      port   - port id
 *      enable - qos trust state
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
extern int32 sal_qos_portTrustState_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      sal_qos_portTrustState_get
 * Description:
 *      Get port trust state in basic mode
 * Input:
 *      port    - port id
 * Output:
 *      pEnable - pointer of qos trust state
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_qos_portTrustState_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      sal_qos_queueCos_set
 * Description:
 *      Set cos value map to specific queue id
 * Input:
 *      qid - queue id
 *      cos - CoS value
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_QOS_COS_INVALID
 *      SYS_ERR_QOS_QUEUE_INVALID
 * Note:
 *      None
 */
extern int32 sal_qos_queueCos_set(sys_qid_t qid, sys_qos_cos_t cos);

/* Function Name:
 *      sal_qos_queueCos_get
 * Description:
 *      Get cos value map from specific queue id
 * Input:
 *      qid  - queue id
 * Output:
 *      pCos - pointer of cos value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_QOS_QUEUE_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_qos_queueCos_get(sys_qid_t qid, sys_qos_cos_t *pCos);

/* Function Name:
 *      sal_qos_queueDscp_set
 * Description:
 *      Set DSCP value map to specific queue id
 * Input:
 *      qid  - queue id
 *      dscp - DSCP value
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_QOS_DSCP_INVALID
 *      SYS_ERR_QOS_QUEUE_INVALID
 * Note:
 *      None
 */
extern int32 sal_qos_queueDscp_set(sys_qid_t qid, sys_qos_dscp_t dscp);

/* Function Name:
 *      sal_qos_queueDscp_get
 * Description:
 *      Get DSCP value map from specific queue id
 * Input:
 *      qid  - queue id
 * Output:
 *      pDscp - pointer of dscp value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_QOS_QUEUE_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_qos_queueDscp_get(sys_qid_t qid, sys_qos_dscp_t *pDscp);

/* Function Name:
 *      sal_qos_queueIpp_set
 * Description:
 *      Set ip precedence value map to specific queue id
 * Input:
 *      qid - queue id
 *      ipp - ip precedence value
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_QOS_COS_INVALID
 *      SYS_ERR_QOS_QUEUE_INVALID
 * Note:
 *      None
 */
extern int32 sal_qos_queueIpp_set(sys_qid_t qid, sys_qos_ipp_t ipp);

/* Function Name:
 *      sal_qos_queueIpp_get
 * Description:
 *      Get ip precedence value map from specific queue id
 * Input:
 *      qid  - queue id
 * Output:
 *      pIpp - pointer of ip precedence value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_QOS_QUEUE_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_qos_queueIpp_get(sys_qid_t qid, sys_qos_ipp_t *pIpp);

/* Function Name:
 *      sal_qos_portRemarkCos_set
 * Description:
 *      Set port cos remarking state
 * Input:
 *      port   - port id
 *      enable - enable state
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
extern int32 sal_qos_portRemarkCos_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      sal_qos_portRemarkCos_get
 * Description:
 *      Get port cos remarking state
 * Input:
 *      port   - port id
 * Output:
 *      pEnable - pointer of enable state
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_qos_portRemarkCos_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      sal_qos_portRemarkDscp_set
 * Description:
 *      Set port DSCP remarking state
 * Input:
 *      port   - port id
 *      enable - enable state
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
extern int32 sal_qos_portRemarkDscp_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      sal_qos_portRemarkDscp_get
 * Description:
 *      Get port DSCP remarking state
 * Input:
 *      port    - port id
 * Output:
 *      pEnable - pointer of enable state
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_qos_portRemarkDscp_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      sal_qos_portRemarkIpp_set
 * Description:
 *      Set port ip precedence remarking state
 * Input:
 *      port   - port id
 *      enable - enable state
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
extern int32 sal_qos_portRemarkIpp_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      sal_qos_portRemarkIpp_get
 * Description:
 *      Get port ip precedence remarking state
 * Input:
 *      port    - port id
 * Output:
 *      pEnable - pointer of enable state
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_qos_portRemarkIpp_get(sys_logic_port_t port, sys_enable_t *pEnable);


/* Function Name:
 *      sal_qos_ipRemarkAbility_check
 * Description:
 *      Check IP DSCP/IP precedece remarking ability
 * Input:
 *      ippRmkLpm - IP precedence remarking enabled logical port mask
 *      dscpRmkLpm - DSCP remarking enabled logical port mask
 * Output:
 *     None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_QOS_REMARK_CONFLICT
 * Note:
 *      Some chips do not allow IP Precedence remarking and DSCP remarking coexist, so need
 *      to make a check before further IP Precedence/DSCP remarking configuration. If the return
 *      value is not SYS_ERR_OK, it meas that ports in ippRmkLpm and ports in dscpRmkLpm could
 *      not be configured simultaneously, or unexpected result may occur.
 */
extern int32 sal_qos_ipRemarkAbility_check(sys_logic_portmask_t ippRmkLpm,
                                                sys_logic_portmask_t dscpRmkLpm);

/* Function Name:
 *      sal_qos_ippRemarkPortMask_get
 * Description:
 *      Get IP precedence remarking enabled port mask.
 * Input:
 *      None
 * Output:
 *      pIppRmkLpm - IP precedence remarking enabled logical port mask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      Get IP precedence remarking enabled port mask.
 */
extern int32 sal_qos_ippRemarkPortMask_get(sys_logic_portmask_t* pIppRmkLpm);

/* Function Name:
 *      sal_qos_dscpRemarkPortMask_get
 * Description:
 *      Get IP DSCP remarking enabled port mask.
 * Input:
 *      None
 * Output:
 *      pDscpRmkLpm - IP DSCP remarking enabled logical port mask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      Get IP DSCP remarking enabled port mask.
 */
extern int32 sal_qos_dscpRemarkPortMask_get(sys_logic_portmask_t* pDscpRmkLpm);

/* Function Name:
 *      sal_qos_portRemarkIpp_get
 * Description:
 *      Get port ip precedence remarking state
 * Input:
 *      mapType - qos map type
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      SYS_QOS_MAP_COS2QUEUE  - Restore cos to queue map to default
 *      SYS_QOS_MAP_DSCP2QUEUE - Restore dscp to queue map to default
 *      SYS_QOS_MAP_IPP2QUEUE  - Restore ip precedence to queue map to default
 *      SYS_QOS_MAP_QUEUE2COS  - Restore queue to cos map to default
 *      SYS_QOS_MAP_QUEUE2DSCP - Restore queue to dscp map to default
 *      SYS_QOS_MAP_QUEUE2IPP  - Restore queue to ip precedence map to default
 */
extern int32 sal_qos_mapDefault_restore(sys_qos_mapType_t mapType);

#endif /* __SAL_QOS_H__ */

