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
 * $Revision: 12463 $
 * $Date: 2010-09-03 16:25:09 +0800 (Fri, 03 Sep 2010) $
 *
 * Purpose : Operate Configuration --- QoS
 *
 * Feature : QoS
 *
 */

#ifndef __CFG_QOS_H__
#define __CFG_QOS_H__

/*
 * Include Files
 */
#include <libsal/sal_qos.h>

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */
typedef struct cfg_qos_s
{
    sys_qos_mode_t            mode;
    uint32                    spqNum;
    sys_qos_queueWeight_t     queWeight;
    sys_qos_cosQueue_t        cosQueueMap;
    sys_qos_dscpQueue_t       dscpQueueMap;
    sys_qos_ippQueue_t        ippQueueMap;
    sys_qos_portCos_t         portCosMap;
    sys_qos_trustType_t       trustType;
    sys_qos_trustType_t       portTrustType[SYS_LOGICPORT_NUM_MAX];

    sys_qos_queueCos_t        queueCosMap;
    sys_qos_queueDscp_t       queueDscpMap;
    sys_qos_queueIpp_t        queueIppMap;
    sys_enable_t              portRemarkCos[SYS_LOGICPORT_NUM_MAX];
    sys_enable_t              portRemarkDscp[SYS_LOGICPORT_NUM_MAX];
    sys_enable_t              portRemarkIpp[SYS_LOGICPORT_NUM_MAX];
} cfg_qos_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      cfg_qos_mode_set
 * Description:
 *      Set config to shared memory - QoS operation mode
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
extern int32 cfg_qos_mode_set(sys_qos_mode_t mode);

/* Function Name:
 *      cfg_qos_mode_get
 * Description:
 *      Get config from shared memory - QoS mode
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
extern int32 cfg_qos_mode_get(sys_qos_mode_t *pMode);

/* Function Name:
 *      cfg_qos_strictPriQueueNum_set
 * Description:
 *      Set config to shared memory - QoS strict priority queue number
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
extern int32 cfg_qos_strictPriQueueNum_set(uint32 spqNum);

/* Function Name:
 *      cfg_qos_strictPriQueueNum_get
 * Description:
 *      Get config from shared memory - QoS strict priority queue number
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
extern int32 cfg_qos_strictPriQueueNum_get(uint32 *pSpqNum);

/* Function Name:
 *      cfg_qos_queueWeight_set
 * Description:
 *      Set config to shared memory - QoS queue weight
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
extern int32 cfg_qos_queueWeight_set(sys_qos_queueWeight_t weight);

/* Function Name:
 *      cfg_qos_queueWeight_get
 * Description:
 *      Get config from shared memory - QoS queue weight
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
extern int32 cfg_qos_queueWeight_get(sys_qos_queueWeight_t *pWeight);

/* Function Name:
 *      cfg_qos_portCos_set
 * Description:
 *      Set config to shared memory - cos value of specific port
 * Input:
 *      port - port id
 *      cos  - CoS value
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 cfg_qos_portCos_set(sys_logic_port_t port, sys_qos_cos_t cos);

/* Function Name:
 *      cfg_qos_portCos_get
 * Description:
 *      Get config to shared memory - CoS value of specific port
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
extern int32 cfg_qos_portCos_get(sys_logic_port_t port, sys_qos_cos_t *pCos);

/* Function Name:
 *      cfg_qos_cosQueue_set
 * Description:
 *      Set config to shared memory - queue id for specific CoS value
 * Input:
 *      port - port id
 *      qid  - queue id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 cfg_qos_cosQueue_set(sys_qos_cos_t cos, sys_qid_t qid);

/* Function Name:
 *      cfg_qos_cosQueue_get
 * Description:
 *      Get config to shared memory - queue id for specific CoS value
 * Input:
 *      port - port id
 * Output:
 *      pQid - pointer of queue id
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_qos_cosQueue_get(sys_qos_cos_t cos, sys_qid_t *pQid);

/* Function Name:
 *      cfg_qos_dscpQueue_set
 * Description:
 *      Set config to shared memory - queue id for specific DSCP value
 * Input:
 *      port - port id
 *      qid  - queue id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 cfg_qos_dscpQueue_set(sys_qos_dscp_t dscp, sys_qid_t qid);

/* Function Name:
 *      cfg_qos_dscpQueue_get
 * Description:
 *      Get config to shared memory - queue id for specific DSCP value
 * Input:
 *      port - port id
 * Output:
 *      pQid - pointer of queue id
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_qos_dscpQueue_get(sys_qos_dscp_t dscp, sys_qid_t *pQid);

/* Function Name:
 *      cfg_qos_ippQueue_set
 * Description:
 *      Set config to shared memory - queue id for specific IP Precedence value
 * Input:
 *      port - port id
 *      qid  - queue id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 cfg_qos_ippQueue_set(sys_qos_ipp_t ipp, sys_qid_t qid);

/* Function Name:
 *      cfg_qos_ippQueue_get
 * Description:
 *      Get config to shared memory - queue id for specific DSCP value
 * Input:
 *      port - port id
 * Output:
 *      pQid - pointer of queue id
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_qos_ippQueue_get(sys_qos_ipp_t ipp, sys_qid_t *pQid);

/* Function Name:
 *      cfg_qos_trustType_set
 * Description:
 *      Set config to shared memory - QoS trust type in basic mode
 * Input:
 *      trustType - qos trust type
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      The trust types of QoS:
 *      - SYS_QOS_TRUST_NONE
 *      - SYS_QOS_TRUST_COS
 *      - SYS_QOS_TRUST_DSCP
 *      - SYS_QOS_TRUST_IPP
 */
extern int32 cfg_qos_trustType_set(sys_qos_trustType_t trustType);

/* Function Name:
 *      cfg_qos_trustType_get
 * Description:
 *      Get config from shared memory - QoS trust type in basic mode
 * Input:
 *      None
 * Output:
 *      pTrustType - pointer of qos trust type
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      The trust types of QoS:
 *      - SYS_QOS_TRUST_NONE
 *      - SYS_QOS_TRUST_COS
 *      - SYS_QOS_TRUST_DSCP
 *      - SYS_QOS_TRUST_IPP
 */
extern int32 cfg_qos_trustType_get(sys_qos_trustType_t *pTrustType);

/* Function Name:
 *      cfg_qos_portTrustType_set
 * Description:
 *      Set config to shared memory - QoS port trust type in basic mode
 * Input:
 *      port      - port id
 *      trustType - qos trust type
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 *      The trust types of QoS:
 *      - SYS_QOS_TRUST_NONE
 *      - SYS_QOS_TRUST_COS
 *      - SYS_QOS_TRUST_DSCP
 *      - SYS_QOS_TRUST_IPP
 */
extern int32 cfg_qos_portTrustType_set(sys_logic_port_t port, sys_qos_trustType_t trustType);

/* Function Name:
 *      cfg_qos_portTrustType_get
 * Description:
 *      Get config from shared memory - QoS port trust type in basic mode
 * Input:
 *      port       - port id
 * Output:
 *      pTrustType - pointer of qos trust type
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      The trust types of QoS:
 *      - SYS_QOS_TRUST_NONE
 *      - SYS_QOS_TRUST_COS
 *      - SYS_QOS_TRUST_DSCP
 *      - SYS_QOS_TRUST_IPP
 */
extern int32 cfg_qos_portTrustType_get(sys_logic_port_t port, sys_qos_trustType_t *pTrustType);

/* Function Name:
 *      cfg_qos_advTrustType_set
 * Description:
 *      Set config to shared memory - QoS trust type in advanced mode
 * Input:
 *      trustType - qos trust type
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      The trust types of QoS:
 *      - SYS_QOS_TRUST_NONE
 *      - SYS_QOS_TRUST_COS
 *      - SYS_QOS_TRUST_DSCP
 *      - SYS_QOS_TRUST_IPP
 */
extern int32 cfg_qos_advTrustType_set(sys_qos_trustType_t trustType);

/* Function Name:
 *      cfg_qos_advTrustType_get
 * Description:
 *      Get config from shared memory - QoS trust type in advanced mode
 * Input:
 *      None
 * Output:
 *      pTrustType - pointer of qos trust type
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      The trust types of QoS:
 *      - SYS_QOS_TRUST_NONE
 *      - SYS_QOS_TRUST_COS
 *      - SYS_QOS_TRUST_DSCP
 *      - SYS_QOS_TRUST_IPP
 */
extern int32 cfg_qos_advTrustType_get(sys_qos_trustType_t *pTrustType);

/* Function Name:
 *      cfg_qos_queueCos_set
 * Description:
 *      Set config to shared memory - cos value for specific queue id
 * Input:
 *      qid - queue id
 *      cos - cos value
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 cfg_qos_queueCos_set(sys_qid_t qid, sys_qos_cos_t cos);

/* Function Name:
 *      cfg_qos_queueCos_get
 * Description:
 *      Get config to shared memory - cos value for specific queue id
 * Input:
 *      qid  - queue id
 * Output:
 *      pCos - pointer of cos value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_qos_queueCos_get(sys_qid_t qid, sys_qos_cos_t *pCos);

/* Function Name:
 *      cfg_qos_queueDscp_set
 * Description:
 *      Set config to shared memory - dscp value for specific queue id
 * Input:
 *      qid  - queue id
 *      dscp - dscp value
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 cfg_qos_queueDscp_set(sys_qid_t qid, sys_qos_dscp_t dscp);

/* Function Name:
 *      cfg_qos_queueDscp_get
 * Description:
 *      Get config to shared memory - dscp value for specific queue id
 * Input:
 *      dscp  - dscp value
 * Output:
 *      pDscp - pointer of dscp value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_qos_queueDscp_get(sys_qid_t qid, sys_qos_dscp_t *pDscp);

/* Function Name:
 *      cfg_qos_queueIpp_set
 * Description:
 *      Set config to shared memory - ip precedence value for specific queue id
 * Input:
 *      qid - queue id
 *      ipp - ip precedence value
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 cfg_qos_queueIpp_set(sys_qid_t qid, sys_qos_ipp_t ipp);

/* Function Name:
 *      cfg_qos_queueCos_get
 * Description:
 *      Get config to shared memory - ip precedence value for specific queue id
 * Input:
 *      qid  - queue id
 * Output:
 *      pIpp - pointer of ip precedence value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_qos_queueIpp_get(sys_qid_t qid, sys_qos_ipp_t *pIpp);

/* Function Name:
 *      cfg_qos_portRemarkCos_set
 * Description:
 *      Set config to shared memory - QoS port remark cos state
 * Input:
 *      port   - port id
 *      enable - remark enable state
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
extern int32 cfg_qos_portRemarkCos_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      cfg_qos_portRemarkCos_get
 * Description:
 *      Get config from shared memory - QoS port remark cos state
 * Input:
 *      port    - port id
 * Output:
 *      pEnable - pointer of remark enable state
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_qos_portRemarkCos_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      cfg_qos_portRemarkDscp_set
 * Description:
 *      Set config to shared memory - QoS port remark dscp state
 * Input:
 *      port   - port id
 *      enable - remark enable state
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
extern int32 cfg_qos_portRemarkDscp_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      cfg_qos_portRemarkDscp_get
 * Description:
 *      Get config from shared memory - QoS port remark dscp state
 * Input:
 *      port    - port id
 * Output:
 *      pEnable - pointer of remark enable state
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_qos_portRemarkDscp_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      cfg_qos_portRemarkIpp_set
 * Description:
 *      Set config to shared memory - QoS port remark ip precedence state
 * Input:
 *      port   - port id
 *      enable - remark enable state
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
extern int32 cfg_qos_portRemarkIpp_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      cfg_qos_portRemarkIpp_get
 * Description:
 *      Get config from shared memory - QoS port remark ip precedence state
 * Input:
 *      port    - port id
 * Output:
 *      pEnable - pointer of remark enable state
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_qos_portRemarkIpp_get(sys_logic_port_t port, sys_enable_t *pEnable);

#endif /* __CFG_QOS_H__ */

