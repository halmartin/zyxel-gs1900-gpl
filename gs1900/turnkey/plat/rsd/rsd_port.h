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
 * $Revision: 16194 $
 * $Date: 2011-03-09 10:19:01 +0800 (Wed, 09 Mar 2011) $
 *
 * Purpose : RSD SVLAN
 *
 * Feature : RSD SVLAN
 *
 */

#ifndef __RSD_PORT_H__
#define __RSD_PORT_H__

/*
 * Include Files
 */
#include <rtk/l2.h>
#include <rtk/port.h>
#include <rtk/flowctrl.h>
#include <common/sys_def.h>
#include <rsd/rsd_nic.h>
#include <rsd/rsd_sys.h>
#include <rsd/rsd_stp.h>

/*
 * Symbol Definition
 */
#define SYS_PORT_SPCONGEST_TIMER      (2)   /* 2 sec */
#define SYS_PORT_SPCONGEST_CNTR       (4)
#define SYS_SPCONGEST_DRAINOUT_THRD     (0x50)

typedef uint32 sys_port_linkChangeTime_t;
typedef rtk_port_linkStatus_t sys_port_linkStatus_t;
typedef rtk_port_phy_ability_t sys_port_phyAbility_t;
typedef rtk_flowctrl_drop_thresh_t sys_flowctrl_drop_thresh_t;

/* For port event notifier */
typedef struct sys_port_event_s
{
    sys_logic_port_t lport;

    union
    {
        sys_port_linkStatus_t new_linkStatus;
        sys_enable_t enable;
    };
} sys_port_event_t;

typedef struct sys_port_speedDuplex_s
{
    rtk_port_speed_t speed;
    rtk_port_duplex_t duplex;
} sys_port_speedDuplex_t;

typedef struct sys_port_flowCtrl_s
{
    uint32 txStatus;
    uint32 rxStatus;
} sys_port_flowCtrl_t;

typedef struct sys_port_allLinkStatus_s
{
    rtk_port_linkStatus_t status[SYS_LOGICPORT_NUM_MAX];
} sys_port_allLinkStatus_t;

typedef enum sys_port_errDisable_e
{
    SYS_PORT_ERRDISABLE_NONE = 0,
    SYS_PORT_ERRDISABLE_BPDUGUARD,
    SYS_PORT_ERRDISABLE_STORMBCAST,
    //SYS_PORT_ERRDISABLE_STORMMCAST,
    SYS_PORT_ERRDISABLE_STORMUNKMCAST,
    SYS_PORT_ERRDISABLE_STORMUNKUCAST,
    SYS_PORT_ERRDISABLE_USER_DEFINED_ACL,
    SYS_PORT_ERRDISABLE_PORT_SECURITY,
    SYS_PORT_ERRDISABLE_DHCP_RATE_LIMIT,
    SYS_PORT_ERRDISABLE_ARP_RATE_LIMIT,
    SYS_PORT_ERRDISABLE_END
} sys_port_errDisable_t;

typedef enum sys_port_stateCtrlProto_e
{
#ifdef CONFIG_SYS_PROTO_STP
    SYS_PORT_STATECTRLPROTO_STP,
#endif
#ifdef CONFIG_SYS_PROTO_LACP
    SYS_PORT_STATECTRLPROTO_LACP,
#endif
    SYS_PORT_STATECTRLPROTO_CHIP,
    SYS_PORT_STATECTRLPROTO_END
} sys_port_stateCtrlProto_t;

typedef enum sys_port_comboMedia_e
{
    PORT_COMBO_MEDIA_AUTO = 0,
    PORT_COMBO_MEDIA_FORCE_COPPER,
    PORT_COMBO_MEDIA_FORCE_FIBER,
    PORT_COMBO_END
} sys_port_comboMedia_t;

typedef enum sys_port_securityMode_e
{
    SYS_PORT_LEARNING_MODE_CLASSIC = 0,
    SYS_PORT_LEARNING_MODE_DYNAMIC,
    SYS_PORT_LEARNING_MODE_END
} sys_port_securityMode_t;

typedef enum sys_port_securityAction_e
{
    SYS_PORT_SECURITYACTION_DROP = 0,
    SYS_PORT_SECURITYACTION_FORWARD,
    SYS_PORT_SECURITYACTION_TRAP,
    SYS_PORT_SECURITYACTION_COPY_TO_CPU,
    SYS_PORT_SECURITYACTION_DROP_AND_SNMPLOG,
    SYS_PORT_SECURITYACTION_DROP_SNMPLOG_SHUTDOWN_PORT,
    SYS_PORT_SECURITYACTION_END
} sys_port_securityAction_t;

typedef struct sys_port_security_s
{
    sys_logic_port_t            port;
    sys_enable_t                enable;
    sys_port_securityMode_t     mode;
    uint32                      l2EntryNum;
    sys_port_securityAction_t   action;
    uint32                      trapFreq;
} sys_port_security_t;

typedef struct sys_port_security_global_s
{
    sys_enable_t                enable;
} sys_port_security_global_t;

typedef struct sys_port_security_snmpTrapRate_s
{
    uint32  cnt;
    uint32  txFrequence;
    uint32  txFlag;
} sys_port_security_snmpTrapRate_t;

typedef struct sys_port_stateCtrl_s
{
    sys_port_stateCtrlProto_t proto;
    sys_logic_port_t          port;
    sys_stp_state_t           state;
    uint32                    msti;
} sys_port_stateCtrl_t;

/*
 * Data Type Declaration
 */

/*
 * Macro Definition
 */
#define IS_ERRDISABLE_REASON_IN_MASK(mask, reason) ((mask >> reason) & 0x1)

/*
 * Function Declaration
 */

/* Function Name:
 *      rsd_port_init
 * Description:
 *      Initialize the port module.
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
extern int32 rsd_port_init(void);

/* Function Name:
 *      rsd_port_specialCongest_init
 * Description:
 *      Initialize the port special congest module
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
extern int32 rsd_port_specialCongest_init(void);

/* Function Name:
 *      rsd_port_monitor_init
 * Description:
 *      Initialize the port monitor module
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
extern int32 rsd_port_monitor_init(void);

/* Function Name:
 *      rsd_port_linkChangeTime_get
 * Description:
 *      get the last link status change time.
 * Input:
 *      port       - port id
 *      changeTime - link change time
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_port_linkChangeTime_get(sys_logic_port_t port, uint32 *changeTime);

/* Function Name:
 *      rsd_port_linkStatus_set
 * Description:
 *      Set port link status
 * Input:
 *      port - port ID
 * Output:
 *      link - link status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 rsd_port_linkStatus_set(sys_logic_port_t port, sys_port_linkStatus_t link);

/* Function Name:
 *      rsd_port_linkStatus_get
 * Description:
 *      Get port link status
 * Input:
 *      port  - port ID
 * Output:
 *      pLink - pointer to the port link status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_port_linkStatus_get(sys_logic_port_t port, sys_port_linkStatus_t *pLink);

/* Function Name:
 *      rsd_port_allLinkStatus_get
 * Description:
 *      Get port link status
 * Input:
 *      port     - port ID
 * Output:
 *      pAllLink - pointer to the port link status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_port_allLinkStatus_get(sys_port_allLinkStatus_t *pAllLink);

/* Function Name:
 *      rsd_port_linkMedia_get
 * Description:
 *      Get current port link media type
 * Input:
 *      port   - port id
 * Output:
 *      pMedia - pointer of current media type
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_port_linkMedia_get(sys_logic_port_t port, sys_port_media_t *pMedia);

/* Function Name:
 *      rsd_port_linkMediaEvent_handler
 * Description:
 *      Handler when the media change
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 rsd_port_linkMediaEvent_handler(sys_logic_port_t port, uint32 oeStatus);

/* Function Name:
 *      rsd_port_media_set
 * Description:
 *      Set port media type
 * Input:
 *      port   - port ID
 * Output:
 *      media - port media type
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 rsd_port_media_set(sys_logic_port_t port, sys_port_media_t media);

/* Function Name:
 *      rsd_port_media_get
 * Description:
 *      Get port media type
 * Input:
 *      port    - port ID
 * Output:
 *      pMedium - pointer to the port medium type
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_port_media_get(sys_logic_port_t port, sys_port_media_t *pMedia);

/* Function Name:
 *      rsd_port_adminEnable_set
 * Description:
 *      Set port enable by user
 * Input:
 *      port   - port ID
 *      enable - enable status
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
extern int32 rsd_port_adminEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      rsd_port_enable_set
 * Description:
 *      Set port enable
 * Input:
 *      port   - port ID
 *      enable - enable status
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
extern int32 rsd_port_enable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      rsd_port_enableForce_set
 * Description:
 *      Set port enable force to hardware
 * Input:
 *      port   - port ID
 *      enable - enable status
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
extern int32 rsd_port_enableForce_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      rsd_port_enable_get
 * Description:
 *      Get port enable
 * Input:
 *      port    - port ID
 * Output:
 *      pEnable - pointer to the port enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_port_enable_get(sys_logic_port_t port, sys_enable_t *pEnable);

#ifdef CONFIG_SYS_PORT_ERR_DISABLED
/* Function Name:
 *      rsd_port_errDisable_init
 * Description:
 *      Init port error disable state
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 rsd_port_errDisable_init(void);

/* Function Name:
 *      rsd_port_errDisable_set
 * Description:
 *      Set port error disable reason state
 * Input:
 *      port   - port ID
 *      reason - error disable reason
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 rsd_port_errDisable_set(sys_logic_port_t port, sys_port_errDisable_t reason);

/* Function Name:
 *      rsd_port_errDisable_get
 * Description:
 *      Get port error disable reason state
 * Input:
 *      port    - port ID
 * Output:
 *      pReason - pointer to error disable reason
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_port_errDisable_get(sys_logic_port_t port, sys_port_errDisable_t *pReason);

/* Function Name:
 *      rsd_port_errDisableRecovery_set
 * Description:
 *      Set recovery procedure enabled/disabled state on specific reason
 * Input:
 *      reason - error disable reason
 *      enable - recovery state
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 rsd_port_errDisableRecovery_set(sys_port_errDisable_t reason, sys_enable_t enable);

/* Function Name:
 *      rsd_port_errDisableRecovery_get
 * Description:
 *      Get recovery procedure enabled/disabled state of specific reason
 * Input:
 *      reason  - error disable reason
 *      pEnable - pointer of enable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_port_errDisableRecovery_get(sys_port_errDisable_t reason, sys_enable_t *pEnable);

/* Function Name:
 *      rsd_port_errDisableTime_set
 * Description:
 *      Set error disabled recovery interval
 * Input:
 *      time - error disable recovery internval
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 rsd_port_errDisableTime_set(uint32 time);

/* Function Name:
 *      rsd_port_errDisableTime_get
 * Description:
 *      Get error disabled recovery interval
 * Input:
 *      pTime - error disable recovery internval
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_port_errDisableTime_get(uint32 *pTime);

/* Function Name:
 *      rsd_port_errDisableCurrTime_set
 * Description:
 *      Set recovery current timer
 * Input:
 *      port      - port id
 *      currTime - pointer of current time
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 rsd_port_errDisableCurrTime_set(sys_logic_port_t port, uint32 currTime);

/* Function Name:
 *      rsd_port_errDisableCurrTime_get
 * Description:
 *      Get recovery current timer
 * Input:
 *      port      - port id
 *      pCurrTime - pointer of current time
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_port_errDisableCurrTime_get(sys_logic_port_t port, uint32 *pCurrTime);


/* Function Name:
 *      rsd_port_errDisable_clear
 * Description:
 *      Clear error disable reason and timer on specific port
 * Input:
 *      port      - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 rsd_port_errDisable_clear(sys_logic_port_t port);

/* Function Name:
 *      rsd_port_errDisable_recover
 * Description:
 *      Manual recover port error disable status
 * Input:
 *      port      - port id
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 rsd_port_errDisable_recover(sys_logic_port_t port);
#endif /* CONFIG_SYS_PORT_ERR_DISABLED */

/* Function Name:
 *      rsd_port_rxEnable_set
 * Description:
 *      Set port rx enable
 * Input:
 *      port   - port ID
 *      enable - enable status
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
extern int32 rsd_port_rxEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      rsd_port_txEnable_set
 * Description:
 *      Set port tx enable
 * Input:
 *      port   - port ID
 *      enable - enable status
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
extern int32 rsd_port_txEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      rsd_port_speedDuplex_get
 * Description:
 *      Get port speed and duplex mode
 * Input:
 *      port         - port ID
 * Output:
 *      pSpeedDuplex - pointer to the port speed and duplex
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_port_speedDuplex_get(sys_logic_port_t port, sys_port_speedDuplex_t *pSpeedDuplex);

/* Function Name:
 *      rsd_port_flowCtrl_get
 * Description:
 *      Get port flow control status
 * Input:
 *      port      - port ID
 * Output:
 *      pFlowCtrl - port flow control enable
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_port_flowCtrl_get(sys_logic_port_t port, sys_enable_t *pFlowCtrl);

/* Function Name:
 *      rsd_port_flowCtrlStatus_get
 * Description:
 *      Get port flow control TX/RX status
 * Input:
 *      port      - port ID
 * Output:
 *      pTxStatus - port flow contorl tx status
 *      pRxStatus - port flow contorl rx status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_port_flowCtrlStatus_get(
    sys_logic_port_t port,
    sys_enable_t *pTxStatus,
    sys_enable_t *pRxStatus);

/* Function Name:
 *      rsd_port_autoNegoEnable_set
 * Description:
 *      Set port auto negotiation enable state
 * Input:
 *      port   - port ID
 *      enable - enable /disable auto negotiation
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
extern int32 rsd_port_autoNegoEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      rsd_port_autoNegoEnable_get
 * Description:
 *      Get port auto negotiation enable state
 * Input:
 *      port    - port ID
 * Output:
 *      pEnable - enabled / disabled auto negotiation
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_port_autoNegoEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      rsd_port_autoNegoAbility_set
 * Description:
 *      Set port auto negotiation ability
 * Input:
 *      port     - port ID
 *      pAbility - PHY ability
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_port_autoNegoAbility_set(sys_logic_port_t port, sys_port_phyAbility_t *pAbility);

/* Function Name:
 *      rsd_port_autoNegoAbility_get
 * Description:
 *      Get port auto negotiation ability
 * Input:
 *      port     - port ID
 * Output:
 *      pAbility - pointer to the port phy aility
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_port_autoNegoAbility_get(sys_logic_port_t port, sys_port_phyAbility_t *pAbility);

/* Function Name:
 *      rsd_port_forceModeAbility_set
 * Description:
 *      Set port force mode ability
 * Input:
 *      port         - port ID
 *      pSpeedDuplex - port link speed and duplex
 *      fc           - port flow control enable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 rsd_port_forceModeAbility_set(
    sys_logic_port_t       port,
    sys_port_speedDuplex_t *pSpeedDuplex,
    sys_enable_t           fc);

/* Function Name:
 *      rsd_port_forceModeAbility_get
 * Description:
 *      Get port force mode ability
 * Input:
 *      port         - port ID
 * Output:
 *      pSpeedDuplex - port link speed and duplex
 *      pFc          - port flow control enable
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_port_forceModeAbility_get(
    sys_logic_port_t       port,
    sys_port_speedDuplex_t *pSpeedDuplex,
    sys_enable_t           *pFc);

#ifdef CONFIG_SYS_PORT_SECURITY
extern int32 rsd_port_security_init(void);
extern int32 rsd_port_portSecurity_handler(sys_nic_pkt_t *pPkt, sys_logic_port_t logicPort, uint32 allowFwd);
extern int32 rsd_port_portMove_handler(sys_nic_pkt_t *pPkt, sys_logic_port_t logicPort, uint32 allowFwd);
extern void rsd_port_security_tx_thread(void *pInput);
/* Function Name:
 *      rsd_portSecurity_global_set
 * Description:
 *      Set port security global enable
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
extern int32 rsd_portSecurity_global_set(sys_enable_t enable);

/* Function Name:
 *      rsd_portSecurity_global_get
 * Description:
 *      Get port security global enable
 * Input:
 *     None
 * Output:
 *     pEnable - pointer to the port enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 rsd_portSecurity_global_get(sys_enable_t *pEnable);

/* Function Name:
 *      rsd_port_securityEnable_set
 * Description:
 *      Set port security enable
 * Input:
 *      port   - port ID
 *      enable - enable status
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
extern int32 rsd_port_securityEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      rsd_port_securityEnable_get
 * Description:
 *      Get port securityEnable
 * Input:
 *      port    - port ID
 * Output:
 *      pEnable - pointer to the port enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_port_securityEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);


/* Function Name:
 *      rsd_port_security_get
 * Description:
 *      Get port security behavior
 * Input:
 *      port        - port ID
 * Output:
 *      pMode        - security mode
 *      pL2EntryNum  - limited learning L2 entry number
 *      pAction      - port security action
 *      pTrapFreq    - SNMP trap frequency
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_port_security_get(
    sys_logic_port_t          port,
    sys_port_securityMode_t   *pMode,
    uint32                    *pL2EntryNum,
    sys_port_securityAction_t *pAction,
    uint32                    *pTrapFreq);

/* Function Name:
 *      rsd_port_security_set
 * Description:
 *      Set port security behavior
 * Input:
 *      port        - port ID
 *      mode        - security mode
 *      l2EntryNum  - limited learning L2 entry number
 *      action      - port security action
 *      trapFreq    - SNMP trap frequency (sec.)
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_port_security_set(
    sys_logic_port_t          port,
    sys_port_securityMode_t   mode,
    uint32                    l2EntryNum,
    sys_port_securityAction_t action,
    uint32                    trapFreq);

/* Function Name:
 *      rsd_port_securityMode_set
 * Description:
 *      Set port security mode
 * Input:
 *      port    - port ID
 *      mode    - security mode
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 rsd_port_securityMode_set(sys_logic_port_t port, sys_port_securityMode_t mode);

/* Function Name:
 *      rsd_port_securityEntryNum_set
 * Description:
 *      Set port security layer2 entry number
 * Input:
 *      port        - port ID
 *      l2EntryNum  - limited learning L2 entry number
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_port_securityEntryNum_set(sys_logic_port_t port, uint32 l2EntryNum);

/* Function Name:
 *      rsd_port_securityEntryNum_get
 * Description:
 *      Get port security layer2 entry number
 * Input:
 *      port        - port ID
 * Output:
 *      pL2EntryNum - limited learning L2 entry number
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 rsd_port_securityEntryNum_get(sys_logic_port_t port, uint32 *pL2EntryNum);

/* Function Name:
 *      rsd_port_securityAction_set
 * Description:
 *      Set port security action
 * Input:
 *      port   - port ID
 *      action - port security action
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 rsd_port_securityAction_set(sys_logic_port_t port, sys_port_securityAction_t action);

/* Function Name:
 *      rsd_port_security_learningCnt_get
 * Description:
 *      Get port current address learning count
 * Input:
 *      port    - port ID
 * Output:
 *      pCount  - the current address learning count
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_port_security_learningCnt_get(sys_logic_port_t port, uint32 *pCount);

/* Function Name:
 *      rsd_port_securityTable_clear
 * Description:
 *      Clear port security database and table
 * Input:
 *      port   - port ID
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 rsd_port_securityTable_clear(sys_logic_port_t port);
#endif /* CONFIG_SYS_PORT_SECURITY */

#ifdef CONFIG_SYS_PORT_ISOLATION
/* Function Name:
 *      rsd_port_protected_set
 * Description:
 *      Set port protected state
 * Input:
 *      port   - port id
 *      enable - enable / disable protected function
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
extern int32 rsd_port_protected_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      rsd_port_protected_get
 * Description:
 *      Get port protected state
 * Input:
 *      port    - port id
 * Output:
 *      pEnable - pointer of protected enable/disable
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_port_protected_get(sys_logic_port_t port, sys_enable_t *pEnable);
#endif /* CONFIG_SYS_PORT_ISOLATION */

#ifdef CONFIG_SYS_PORT_DESCRIPTION
/* Function Name:
 *      rsd_port_descp_set
 * Description:
 *      Set port isolation
 * Input:
 *      port   - port ID
 *      pDescp - Port description
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_port_descp_set(sys_logic_port_t port, char *pDescp);

/* Function Name:
 *      rsd_port_description_get
 * Description:
 *      Get port isolation
 * Input:
 *      port   - port ID
 * Output:
 *      pDescp - Port description
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_port_descp_get(sys_logic_port_t port, char *pDescp);
#endif /* CONFIG_SYS_PORT_DESCRIPTION */

/* Function Name:
 *      rsd_port_state_set
 * Description:
 *      Set port stp state
 * Input:
 *      stateCtrl - port stp state control
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 rsd_port_state_set(sys_port_stateCtrl_t stateCtrl);

/* Function Name:
 *      rsd_port_state_get
 * Description:
 *      Get port stp shadow state by proto
 * Input:
 *      *stateCtrl - port stp state control, input proto and instance
 * Output:
 *      *stateCtrl - port stp state control, output state
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 rsd_port_state_get(sys_port_stateCtrl_t *pStateCtrl);


/* Function Name:
 *      rsd_port_phyId_get
 * Description:
 *      Get port phy ID
 * Input:
 *      *port - port stp state control, input proto, instance and port
 * Output:
 *      *phyId - port stp state control, output state
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 rsd_port_phyId_get(sys_logic_port_t port, uint32 *phyId);

#ifdef CONFIG_SYS_PROTO_LLDP
/* Function Name:
 *      rsd_port_macPhyInfo_get
 * Description:
 *      Get the needed information for LLDP 802.3 MAC-PHY TLV
 * Input:
 *      port    - port ID
 * Output:
 *      pAutoNego - pointer to PHY auto nego status
 *      pCapa - pointer to PHY advertised capability
 *      pOper - pointer to PHY operational MAU type
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 rsd_port_macPhyInfo_get(sys_logic_port_t port, uint8 *pAutoNego, uint16 *pCapa, uint16 *pOper);
#endif /* CONFIG_SYS_PROTO_LLDP */

#endif /* __RSD_PORT_H__ */
