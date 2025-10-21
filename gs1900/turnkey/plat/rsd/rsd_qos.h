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
 * $Revision: 15747 $
 * $Date: 2011-02-14 17:38:31 +0800 (Mon, 14 Feb 2011) $
 *
 * Purpose : RSD QoS
 *
 * Feature : RSD QoS
 *
 */

#ifndef __RSD_QOS_H__
#define __RSD_QOS_H__

/*
 * Include Files
 */
#include <rtk/qos.h>
#include <rsd/rsd_sys.h>

/*
 * Symbol Definition
 */
#define SYS_QOS_DP_MAX          RTK_DROP_PRECEDENCE_MAX
#define SYS_QOS_DFLT_QUEUE      (0)

/*
 * Data Type Declaration
 */
typedef rtk_qos_queue_weights_t sys_qos_queueWeight_t;
typedef rtk_qos_priSelWeight_t sys_qos_priSelWeight_t;

typedef enum sys_qos_mode_e
{
    SYS_QOS_MODE_DISABLE = 0,
    SYS_QOS_MODE_BASIC,
    SYS_QOS_MODE_ADVANCED,
    SYS_QOS_MODE,
    SYS_QOS_MODE_END
} sys_qos_mode_t;

typedef enum sys_qos_trustType_e
{
    SYS_QOS_TRUST_NONE = 0, /*i.e. port is in disabled state*/
    SYS_QOS_TRUST_COS,
    SYS_QOS_TRUST_DSCP,
    SYS_QOS_TRUST_COS_DSCP,
    SYS_QOS_TRUST_IPP,
    SYS_QOS_TRUST_END
} sys_qos_trustType_t;

typedef enum sys_qos_schedAlgo_e
{
    SYS_QOS_SCHED_WFQ = WFQ,
    SYS_QOS_SCHED_WRR,
    SYS_QOS_SCHED_SP,
    SYS_QOS_SCHED_SP_WFQ,
    SYS_QOS_SCHED_SP_WRR,
    SYS_QOS_SCHED_END
} sys_qos_schedulingType_t;

typedef enum sys_qos_cos_e
{
    SYS_QOS_COS_BE = 0, /* Best Effort */
    SYS_QOS_COS_BK,     /* Background */
    SYS_QOS_COS_EE,     /* Excellent Effort */
    SYS_QOS_COS_CA,     /* Critical Applications */
    SYS_QOS_COS_VI,     /* Video, < 100 ms latecy */
    SYS_QOS_COS_VO,     /* Voice, < 10ms latency */
    SYS_QOS_COS_IC,     /* Internetwrok Control */
    SYS_QOS_COS_NC,     /* Network Control */
    SYS_QOS_COS_END
} sys_qos_cos_t;

typedef enum sys_qos_ipp_e
{
    SYS_QOS_IPP_ROUTINE = 0,
    SYS_QOS_IPP_PRIORITY,
    SYS_QOS_IPP_IMMEDIATE,
    SYS_QOS_IPP_FLASH,
    SYS_QOS_IPP_FLASH_OVERRIDE,
    SYS_QOS_IPP_CRITICAL,
    SYS_QOS_IPP_INTERNET,
    SYS_QOS_IPP_NETWORK,
    SYS_QOS_IPP_END
} sys_qos_ipp_t;

typedef enum sys_qos_dscp_e
{
    SYS_QOS_DSCP_DEFAULT = 0,
    SYS_QOS_DSCP_AF11 = 10,
    SYS_QOS_DSCP_AF12 = 12,
    SYS_QOS_DSCP_AF13 = 16,
    SYS_QOS_DSCP_AF21 = 18,
    SYS_QOS_DSCP_AF22 = 20,
    SYS_QOS_DSCP_AF23 = 22,
    SYS_QOS_DSCP_AF31 = 26,
    SYS_QOS_DSCP_AF32 = 28,
    SYS_QOS_DSCP_AF33 = 30,
    SYS_QOS_DSCP_AF41 = 34,
    SYS_QOS_DSCP_AF42 = 36,
    SYS_QOS_DSCP_AF43 = 38,
    SYS_QOS_DSCP_CS1 = 8,
    SYS_QOS_DSCP_CS2 = 16,
    SYS_QOS_DSCP_CS3 = 24,
    SYS_QOS_DSCP_CS4 = 32,
    SYS_QOS_DSCP_CS5 = 40,
    SYS_QOS_DSCP_CS6 = 48,
    SYS_QOS_DSCP_CS7 = 56,
    SYS_QOS_DSCP_EF = 46,
    SYS_QOS_DSCP_END = 64
} sys_qos_dscp_t;

typedef enum sys_qos_queueWeightType_e
{
    SYS_QOS_QUEWEIGHT_DISABLE = 0,
    SYS_QOS_QUEWEIGHT_SP,
    SYS_QOS_QUEWEIGHT_WFQ_WRR,
    SYS_QOS_QUEWEIGHT_SP_WFQ_WRR,
    SYS_QOS_QUEWEIGHT_END
} sys_qos_queueWeightType_t;

typedef enum sys_qos_qid_e
{
    QOS_QUEUE0 = 0,
    QOS_QUEUE1,
    QOS_QUEUE2,
    QOS_QUEUE3,
    QOS_QUEUE4,
    QOS_QUEUE5,
    QOS_QUEUE6,
    QOS_QUEUE7,
    QOS_QUEUE_MAX,
} sys_qos_qid_t;

typedef enum sys_qos_pri_e
{
    QOS_PRIO_0 = 0,
    QOS_PRIO_1,
    QOS_PRIO_2,
    QOS_PRIO_3,
    QOS_PRIO_4,
    QOS_PRIO_5,
    QOS_PRIO_6,
    QOS_PRIO_7,
    QOS_PRIO_MAX,
} sys_qos_pri_t;

typedef enum sys_qos_mapType_e
{
    SYS_QOS_MAP_COS2QUEUE = 0,
    SYS_QOS_MAP_DSCP2QUEUE,
    SYS_QOS_MAP_IPP2QUEUE,
    SYS_QOS_MAP_QUEUE2COS,
    SYS_QOS_MAP_QUEUE2DSCP,
    SYS_QOS_MAP_QUEUE2IPP,
    SYS_QOS_MAP_END
} sys_qos_mapType_t;

typedef struct sys_qos_event_s
{
    sys_qid_t           qid;
    sys_qos_cos_t       cos;
} sys_qos_event_t;

typedef struct sys_qos_mixQueueType_s
{
    sys_qos_queueWeightType_t type[SYS_QUEUE_NUM_MAX];
} sys_qos_mixQueueType_t;

typedef struct sys_qos_queueInfo_s
{
    uint32 weight;
    uint32 dp;
} sys_qos_queueInfo_t;

typedef struct sys_qos_cosQueue_s
{
    sys_qid_t cos2Queue[SYS_COS_NUM_MAX];
} sys_qos_cosQueue_t;

typedef struct sys_qos_dscpQueue_s
{
    sys_qid_t dscp2Queue[SYS_DSCP_NUM_MAX];
} sys_qos_dscpQueue_t;

typedef struct sys_qos_ippQueue_s
{
    sys_qid_t ipp2Queue[SYS_IPPRECEDENCE_NUM_MAX];
} sys_qos_ippQueue_t;

typedef struct sys_qos_portCos_s
{
    sys_qos_cos_t port2Cos[SYS_LOGICPORT_NUM_MAX];
} sys_qos_portCos_t;

typedef struct sys_qos_queueCos_s
{
    sys_qos_cos_t queue2Cos[SYS_QUEUE_NUM_MAX];
} sys_qos_queueCos_t;

typedef struct sys_qos_queueDscp_s
{
    sys_qos_dscp_t queue2Dscp[SYS_QUEUE_NUM_MAX];
} sys_qos_queueDscp_t;

typedef struct sys_qos_queueIpp_s
{
    sys_qos_dscp_t queue2Ipp[SYS_QUEUE_NUM_MAX];
} sys_qos_queueIpp_t;

/*
 * Macro Definition
 */
#define DSCP2TOS(dscp) ((dscp << 2) & 0xFC)
#define IPP2TOS(ipp)   ((ipp << 5) & 0xE0)
#define DSCP2IPP(dscp) ((dscp >> 3) & 0x7)
#define IPP2DSCP(ipp)  ((ipp << 3) & 0x38)

/*
 * Function Declaration
 */
extern int32 _rsd_qos_portTrustType_set(sys_logic_port_t port, sys_qos_trustType_t trust);

/* Function Name:
 *      rsd_qos_init
 * Description:
 *      Initialize the qos module.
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
extern int32 rsd_qos_init(void);

/* Function Name:
 *      rsd_qos_chip_init
 * Description:
 *      Initialize the qos module of specific chip.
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
extern int32 rsd_qos_chip_init(void);

/* Function Name:
 *      rsd_qos_mode_set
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
 *      None
 */
extern int32 rsd_qos_mode_set(sys_qos_mode_t mode);

/* Function Name:
 *      rsd_qos_mode_get
 * Description:
 *      Get QoS mode
 * Input:
 *      None
 * Output:
 *      pMode - pointer of qos mode
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_qos_mode_get(sys_qos_mode_t *pMode);

/* Function Name:
 *      rsd_qos_trustType_set
 * Description:
 *      Set global QoS trust type
 * Input:
 *      trustType - qos trust type (port, cos, dscp)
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
extern int32 rsd_qos_trustType_set(sys_qos_trustType_t trustType);

/* Function Name:
 *      rsd_qos_portTrustType_set
 * Description:
 *      Set QoS trust type for specific port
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
 *      The type of trust type
 *          - SYS_QOS_TRUST_NONE
 *          - SYS_QOS_TRUST_COS
 *          - SYS_QOS_TRUST_DSCP
 *          - SYS_QOS_TRUST_IPP
 */
extern int32 rsd_qos_portTrustType_set(sys_logic_port_t port, sys_qos_trustType_t trust);

/* Function Name:
 *      rsd_qos_portQueueWeight_set
 * Description:
 *      Set weights of queues on specific port in egress scheduling.
 * Input:
 *      port   - port id
 *      weight - weights for WRR/WFQ queue (valid:1~128, 0 for STRICT_PRIORITY queue)
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 rsd_qos_portQueueWeight_set(sys_logic_port_t port, sys_qos_queueWeight_t *pWeight);

/* Function Name:
 *      rsd_qos_portTrustType_get
 * Description:
 *      Get QoS trust type for specific port
 * Input:
 *      port      - port id
 * Output:
 *      pTrust    - qos trust type
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_INPUT
 * Note:
 *      The type of trust type
 *          - SYS_QOS_TRUST_NONE
 *          - SYS_QOS_TRUST_COS
 *          - SYS_QOS_TRUST_DSCP
 *          - SYS_QOS_TRUST_IPP
 */
extern int32 rsd_qos_portTrustType_get(sys_logic_port_t port, sys_qos_trustType_t *pTrust);

/* Function Name:
 *      rsd_qos_portCos_set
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
extern int32 rsd_qos_portCos_set(sys_logic_port_t port, sys_qos_cos_t cos);

/* Function Name:
 *      rsd_qos_portCos_get
 * Description:
 *      Get CoS value for specific port
 * Input:
 *      port - port id
 * Output:
 *      pCos - CoS value
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 rsd_qos_portCos_get(sys_logic_port_t port, sys_qos_cos_t *pCos);

/* Function Name:
 *      rsd_qos_cosQueue_set
 * Description:
 *      Set queue id map to spcific CoS value
 * Input:
 *      cos - CoS value
 *      qid - queue id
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
extern int32 rsd_qos_cosQueue_set(sys_qos_cos_t cos, sys_qid_t qid);

/* Function Name:
 *      rsd_qos_cosQueue_get
 * Description:
 *      Get queue id map of spcific CoS value
 * Input:
 *      cos - CoS value
 *      qid - queue id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_QOS_COS_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_qos_cosQueue_get(sys_qos_cos_t cos, sys_qid_t *pQid);

/* Function Name:
 *      rsd_qos_dscpQueue_set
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
extern int32 rsd_qos_dscpQueue_set(sys_qos_dscp_t dscp, sys_qid_t qid);

/* Function Name:
 *      rsd_qos_ippQueue_set
 * Description:
 *      Set queue id map to spcific ip precedence value
 * Input:
 *      ipp - ip precedence value
 *      qid - queue id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_QOS_IPP_INVALID
 *      SYS_ERR_QOS_QUEUE_INVALID
 * Note:
 *      None
 */
extern int32 rsd_qos_ippQueue_set(sys_qos_ipp_t ipp, sys_qid_t qid);

/* Function Name:
 *      rsd_qos_queueCos_set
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
extern int32 rsd_qos_queueCos_set(sys_qid_t qid, sys_qos_cos_t cos);

/* Function Name:
 *      rsd_qos_queueDscp_set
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
extern int32 rsd_qos_queueDscp_set(sys_qid_t qid, sys_qos_dscp_t dscp);

/* Function Name:
 *      rsd_qos_queueIpp_set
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
 *      SYS_ERR_QOS_IPP_INVALID
 *      SYS_ERR_QOS_QUEUE_INVALID
 * Note:
 *      None
 */
extern int32 rsd_qos_queueIpp_set(sys_qid_t qid, sys_qos_ipp_t ipp);

/* Function Name:
 *      rsd_qos_portRemarkCos_set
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
extern int32 rsd_qos_portRemarkCos_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      rsd_qos_portRemarkDscp_set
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
extern int32 rsd_qos_portRemarkDscp_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      rsd_qos_portRemarkIpp_set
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
extern int32 rsd_qos_portRemarkIpp_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      rsd_qos_ipRemarkAbility_check
 * Description:
 *      Check IP DSCP/IP precedece remarking ability
 * Input:
 *      ippRmkLpm - IP precedence remarking ENABLED logical port mask
 *      dscpRmkLpm - DSCP remarking ENABLED logical port mask
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_QOS_REMARK_CONFLICT
 * Note:
 *      Some chips do not allow IP Precedence remarking and DSCP remarking coexist, so need
 *      to make a check before further IP Precedence/DSCP remarking configuration.
 */
extern int32 rsd_qos_ipRemarkAbility_check(sys_logic_portmask_t ippRmkLpm,
                                                sys_logic_portmask_t dscpRmkLpm);


#endif /* __RSD_QOS_H__ */

