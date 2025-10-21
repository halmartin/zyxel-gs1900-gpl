/*
 * Copyright (C) 2009 Realtek Semiconductor Corp.
 * All Rights Reserved.
 *
 * This program is the proprietary software of Realtek Semiconductor
 * Corporation and/or its licensors, and only be used, duplicated,
 * modified or distributed under the authorized license from Realtek.
 *
 * ANY USE OF THE SOFTWARE OTHER THAN AS AUTHORIZED UNDER
 * THIS LICENSE OR COPYRIGHT LAW IS PROHIBITED.
 *
 * $Revision: 16067 $
 * $Date: 2011-03-03 09:57:34 +0800 (Thu, 03 Mar 2011) $
 *
 * Purpose : SAL Port
 *
 * Feature : SAL Port
 *
 */
#ifndef __SAL_PORT_H__
#define __SAL_PORT_H__
/*
 * Include Files
 */
#include <rsd/rsd_port.h>

/*
 * Symbol Definition
 */
typedef enum sys_port_speedAbility_e
{
    SYS_PORT_SPEED_10M = 0,
    SYS_PORT_SPEED_100M,
    SYS_PORT_SPEED_1000M,
    SYS_PORT_SPEED_10M_100M,
    SYS_PORT_SPEED_ALL,
    SYS_PORT_SPEED_END
} sys_port_speedAbility_t;

typedef enum sys_port_duplexAbility_e
{
    SYS_PORT_DUPLEX_FULL = 0,
    SYS_PORT_DUPLEX_HALF,
    SYS_PORT_DUPLEX_END
} sys_port_duplexAbility_t;

typedef struct sys_port_speed_s
{
    sys_enable_t            autoSpeed;
    sys_port_speedAbility_t ability;
} sys_port_speed_t;

typedef struct sys_port_duplex_s
{
    sys_enable_t             autoDuplex;
    sys_port_duplexAbility_t ability;
} sys_port_duplex_t;

/*
 * Data Declaration
 */
extern const sys_text_t text_port_speed[];
extern const sys_text_t text_port_duplex[];
extern const sys_text_t text_port_action[];
extern const sys_text_t text_port_errdisable[];

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      sal_port_linkChangeTime_get
 * Description:
 *      Get port link change time information
 * Input:
 *      port  - port ID
 * Output:
 *      pLink - pointer to the port link status change time
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_port_linkChangeTime_get(sys_logic_port_t port, sys_port_linkChangeTime_t *changeTime);

/* Function Name:
 *      sal_port_linkStatus_get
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
extern int32 sal_port_linkStatus_get(sys_logic_port_t port, sys_port_linkStatus_t *pLink);

/* Function Name:
 *      sal_port_allLinkStatus_get
 * Description:
 *      Get link status of all logic ports
 * Input:
 *      None
 * Output:
 *      pLink - pointer to the link status of all logic ports
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_port_allLinkStatus_get(sys_port_allLinkStatus_t *pAllLink);

/* Function Name:
 *      sal_port_linkMedia_get
 * Description:
 *      Get port medium type
 * Input:
 *      port   - port ID
 * Output:
 *      pMedia - pointer to the current port link media type
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_port_linkMedia_get(sys_logic_port_t port, sys_port_media_t *pMedia);

/* Function Name:
 *      sal_port_media_get
 * Description:
 *      Get port medium type
 * Input:
 *      port   - port ID
 * Output:
 *      pMedia - pointer to the port config media type
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_port_media_get(sys_logic_port_t port, sys_port_media_t *pMedia);

/* Function Name:
 *      sal_port_enable_set
 * Description:
 *      Set port admin enable/disable state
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
extern int32 sal_port_enable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      sal_port_enableCfg_set
 * Description:
 *      Set port admin enable/disable state to cfg database only for initialization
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
 *      Before system initial successfully, port physical interface should not be enabled.
 */
extern int32 sal_port_enableCfg_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      sal_port_enable_get
 * Description:
 *      Get port admin enable/disable state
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
extern int32 sal_port_enable_get(sys_logic_port_t port, sys_enable_t *pEnable);

#ifdef CONFIG_SYS_PORT_ERR_DISABLED
/* Function Name:
 *      sal_port_errDisable_get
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
extern int32 sal_port_errDisable_get(sys_logic_port_t port, sys_port_errDisable_t *pReason);

/* Function Name:
 *      sal_port_errDisableRecovery_set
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
extern int32 sal_port_errDisableRecovery_set(sys_port_errDisable_t reason, sys_enable_t enable);

/* Function Name:
 *      sal_port_errDisableRecovery_get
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
extern int32 sal_port_errDisableRecovery_get(sys_port_errDisable_t reason, sys_enable_t *pEnable);

/* Function Name:
 *      sal_port_errDisableTime_set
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
extern int32 sal_port_errDisableTime_set(uint32 time);

/* Function Name:
 *      sal_port_errDisableTime_get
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
extern int32 sal_port_errDisableTime_get(uint32 *pTime);

/* Function Name:
 *      sal_port_errDisableCurrTime_get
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
extern int32 sal_port_errDisableCurrTime_get(sys_logic_port_t port, uint32 *pCurrTime);

/* Function Name:
 *      sal_port_errDisable_recover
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
extern int32 sal_port_errDisable_recover(sys_logic_port_t port);

#endif /* CONFIG_SYS_PORT_ERR_DISABLED */


/* Function Name:
 *      sal_port_rxEnable_set
 * Description:
 *      Set port RX enable/disable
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
extern int32 sal_port_rxEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      sal_port_speedDuplex_get
 * Description:
 *      Get the negotiated port speed and duplex status of the specific port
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
extern int32 sal_port_speedDuplex_get(sys_logic_port_t port, sys_port_speedDuplex_t *pSpeedDuplex);

/* Function Name:
 *      sal_port_autoNegoEnable_get
 * Description:
 *      Get the auto negotiation enable status of the specific port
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
extern int32 sal_port_autoNegoEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      sal_port_speedDuplex_set
 * Description:
 *      Set port speed and duplex configurations to chip
 * Input:
 *      port     - port ID
 *      speed    - speed configuration
 *      duplex   - duplex configuration
 *      media    - media type of combo port
 *      isTrkMbr - if port speed/duplex set is for trunk member port, half duplex should be removed
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_PORT_AUTO_NEGO
 * Note:
 *      None
 */
extern int32 sal_port_speedDuplex_set(
    sys_logic_port_t  port,
    sys_port_speed_t  speed,
    sys_port_duplex_t duplex,
    sys_port_media_t  media,
    uint32            isTrkMbr);

/* Function Name:
 *      sal_port_speed_set
 * Description:
 *      Set port speed configuration
 * Input:
 *      port  - port ID
 *      speed - port speed configuration
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_port_speed_set(sys_logic_port_t port, sys_port_speed_t speed);

/* Function Name:
 *      sal_port_speed_get
 * Description:
 *      Get port speed configuration
 * Input:
 *      port   - port ID
 * Output:
 *      pSpeed - pointer of port speed configuration
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_port_speed_get(sys_logic_port_t port, sys_port_speed_t *pSpeed);

/* Function Name:
 *      sal_port_duplex_set
 * Description:
 *      Set port duplex configuration
 * Input:
 *      port   - port ID
 *      duplex - port duplex configuration
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 sal_port_duplex_set(sys_logic_port_t port, sys_port_duplex_t duplex);

/* Function Name:
 *      sal_port_duplex_get
 * Description:
 *      Get port duplex configuration
 * Input:
 *      port    - port ID
 * Output:
 *      pDuplex - pointer of port duplex configuration
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_port_duplex_get(sys_logic_port_t port, sys_port_duplex_t *pDuplex);

/* Function Name:
 *      sal_port_fiberSpeed_set
 * Description:
 *      Set fiber port speed configuration
 * Input:
 *      port  - port ID
 *      speed - port speed configuration
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 * Note:
 *      Only for combo port fiber speed
 */
extern int32 sal_port_fiberSpeed_set(sys_logic_port_t port, sys_port_speed_t speed);

/* Function Name:
 *      sal_port_fiberSpeed_get
 * Description:
 *      Get fiber port speed configuration
 * Input:
 *      port   - port ID
 * Output:
 *      pSpeed - pointer of port speed configuration
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      Only for combo port fiber speed
 */
extern int32 sal_port_fiberSpeed_get(sys_logic_port_t port, sys_port_speed_t *pSpeed);

/* Function Name:
 *      sal_port_flowCtrl_set
 * Description:
 *      Set port flow control
 * Input:
 *      port   - port ID
 *      enable - port flow contorl enable/disable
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
extern int32 sal_port_flowCtrl_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      sal_port_flowCtrl_get
 * Description:
 *      Get port flow control status
 * Input:
 *      port    - port ID
 * Output:
 *      pEnable - port flow contorl enable/disable
 *      pStatus - port flow contorl enable/disable current status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_port_flowCtrl_get(sys_logic_port_t port, sys_enable_t *pEnable, sys_enable_t *pStatus);

/* Function Name:
 *      sal_port_flowCtrlStatus_get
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
extern int32 sal_port_flowCtrlStatus_get(
    sys_logic_port_t port,
    sys_enable_t *pTxStatus,
    sys_enable_t *pRxStatus);

#ifdef CONFIG_SYS_PORT_SECURITY
/* Function Name:
 *      sal_portSecurity_global_get
 * Description:
 *      Get port security global Enable
 * Input:
 *      port    - port ID
 * Output:
 *      pEnable - pointer to the port enable status
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_portSecurity_global_get(sys_enable_t *pEnable);

/* Function Name:
 *      sal_portSecurity_global_set
 * Description:
 *      Set port security global enable
 * Input:
 *      port   - port ID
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
extern int32 sal_portSecurity_global_set(sys_enable_t enable);

/* Function Name:
 *      sal_port_securityEnable_set
 * Description:
 *      Set port security enable state
 * Input:
 *      port   - port ID
 *      enable - enable/disable port security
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
extern int32 sal_port_securityEnable_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      sal_port_securityEnable_get
 * Description:
 *      Get port security enable state
 * Input:
 *      port    - port ID
 * Output:
 *      pEnable - enable/disable port security
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_port_securityEnable_get(sys_logic_port_t port, sys_enable_t *pEnable);

/* Function Name:
 *      sal_port_security_set
 * Description:
 *      Set port security layer2 entry number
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
 * Note:
 *      None
 */
extern int32 sal_port_security_set(
    sys_logic_port_t          port,
    sys_port_securityMode_t   mode,
    uint32                    l2EntryNum,
    sys_port_securityAction_t action,
    uint32                    trapFreq);

/* Function Name:
 *      sal_port_security_get
 * Description:
 *      Get port security layer2 entry number
 * Input:
 *      port        - port ID
 * Output:
 *      pMode       - security mode
 *      pL2EntryNum - limited learning L2 entry number
 *      pACtion     - port security action
 *      pTrapFreq   - SNMP trap frequency
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_port_security_get(
    sys_logic_port_t          port,
    sys_port_securityMode_t   *pMode,
    uint32                    *pL2EntryNum,
    sys_port_securityAction_t *pAction,
    uint32                    *pTrapFreq);

/* Function Name:
 *      sal_port_security_learningCnt_get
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
extern int32 sal_port_security_learningCnt_get(sys_logic_port_t port, uint32 *pCount);
#endif /* CONFIG_SYS_PORT_SECURITY */

#ifdef CONFIG_SYS_PORT_ISOLATION
/* Function Name:
 *      sal_port_protected_set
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
extern int32 sal_port_protected_set(sys_logic_port_t port, sys_enable_t enable);

/* Function Name:
 *      sal_port_protected_get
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
extern int32 sal_port_protected_get(sys_logic_port_t port, sys_enable_t *pEnable);
#endif /* CONFIG_SYS_PORT_ISOLATION */

#ifdef CONFIG_SYS_PORT_DESCRIPTION
/* Function Name:
 *      sal_port_descp_set
 * Description:
 *      Set port description
 * Input:
 *      port   - port ID
 *      pDescp - port description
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
extern int32 sal_port_descp_set(sys_logic_port_t port, char *pDescp);

/* Function Name:
 *      sal_port_descp_get
 * Description:
 *      Get port description
 * Input:
 *      port   - port ID
 * Output:
 *      pDescp - port description
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_port_descp_get(sys_logic_port_t port, char *pDescp);
#endif /* CONFIG_SYS_PORT_DESCRIPTION */

/* Function Name:
 *      sal_port_maxL2Entry_get
 * Description:
 *      Get port security maximum L2 entries
 * Input:
 *      unit        - unit ID
 * Output:
 *      pMaxL2Entry - max l2 entries
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_DEV_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_port_maxL2Entry_get(uint32 unit, uint32 *pMaxL2Entry);

/* Function Name:
 *      sal_port_isolation_get
 * Description:
 *      Get port isolation
 * Input:
 *      port               - port ID
 * Output:
 *      pIsolationPortmask - port isolation portmask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_port_isolation_get(sys_logic_port_t port, sys_logic_portmask_t *pIsolationPortmask);

#endif /*__SAL_PORT_H*/
