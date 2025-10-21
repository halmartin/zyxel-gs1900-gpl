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
 * $Revision: 9344 $
 * $Date: 2010-05-03 21:45:31 +0800 (Mon, 03 May 2010) $
 *
 * Purpose : Initialize user/logic/physic port mapping and provide translation funtions
 *
 * Feature : Initialize user/logic/physic port mapping and provide translation funtions
 *
 */

#ifndef __COMMON_SYS_PORTVIEW_H__
#define __COMMON_SYS_PORTVIEW_H__

/*
 * Include Files
 */
#include <common/sys_type.h>
#include <common/sys_vlanmask.h>
#include <board/board.h>


/*
 * Symbol Definition
 */
#define SYS_PORT_TYPE_LAG_IDNUM_BASE    1000
#define SYS_TRUNK_INVALID_ID            0xFFFFFFFF
#define SYS_PORT_INVALID_ID             0xFFFFFFFF
#define SYS_CPU_LP                      0xFF /* Not lager than 8bits */

extern sys_portStr_t g_portStr[];

/*
 * Data Type Declaration
 */

typedef enum sys_trunk_portRole_e
{
    SYS_PORT_NORMAL = 0,           /* Port is normal port */
    SYS_PORT_TRUNK_MEMBER,         /* Port is normal port and belong to one of trunk */
    SYS_PORT_TRUNK_BACKUP_MEMBER,  /* Port is normal port and is backup member of trunk */
    SYS_PORT_TRUNK_EMPTY,          /* Port is trunk without any member */
    SYS_PORT_TRUNK_LACP,           /* Port is trunk using LACP */
    SYS_PORT_TRUNK_STATIC,         /* Port is trunk using static */
    SYS_PORT_END
} sys_trunk_portRole_t;

typedef struct sys_logic_portInfo_s
{
    sys_user_port_t userPort[SYS_LOGICPORT_NUM_MAX];
    sys_port_type_t portType[SYS_LOGICPORT_NUM_MAX];
    sys_logic_port_t portTypeStartPort[PORT_TYPE_END];
    uint32           portNum[PORT_TYPE_END];
    uint8            isPoePort[SYS_LOGICPORT_NUM_MAX];
} sys_logic_portInfo_t;

typedef struct sys_physic_portInfo_s
{
    uint32 dev;
    uint32 portNum;
}sys_physic_portInof_t;

typedef enum sys_port_mediaType_e
{
    SYS_PORT_MEDIA_COPPER,
    SYS_PORT_MEDIA_FIBER,
    SYS_PORT_MEDIA_COMBO,
    SYS_PORT_MEDIA_END,
} sys_port_mediaType_t;

typedef enum sys_port_strFormat_e
{
    SYS_PORT_STRFMT_BRIEF = 0,
    SYS_PORT_STRFMT_FULL,
    SYS_PORT_STRFMT_WEB,
    SYS_PORT_STRFMT_END
} sys_port_strFormat_t;

typedef struct sys_port_prefixName_s
{
    char briefPrefix[SYS_PORT_STR_LEN]; /* SYS_PORT_STRFMT_BRIEF */
    char fullPrefix[SYS_PORT_STR_LEN];  /* SYS_PORT_STRFMT_FULL */
    char webPrefix[SYS_PORT_STR_LEN];   /* SYS_PORT_STRFMT_WEB */
} sys_port_prefixName_t;

/*
 * Macro Definition
 */
#ifdef __KERNEL__
/********************************************************************************************
 * Translater logic port mask to string
 ********************************************************************************************/
#define LPM2STR(pLPMsk, str) (sys_port_lPortmask2uStr(pLPMsk, SYS_PORT_STRFMT_BRIEF, FALSE, str))

/********************************************************************************************
 * Find the master port (port with lowest physical port id) in input logic portmask
 ********************************************************************************************/
#define LPM2MLP(lPMsk) (sys_port_lPortmaskLowestPort_ret(lPMsk))

#else

/********************************************************************************************
 * Translater string to logic port mask
 ********************************************************************************************/
#define STR2LPM(str, pLPMsk) (sys_port_uStr2lPortmask(str, pLPMsk))

/********************************************************************************************
 * Translater logic port mask to string
 * If all ports including trunk logic port are set, the string will become "all".
 ********************************************************************************************/
#define LPM2STR(pLPMsk, str) (sys_port_lPortmask2uStr(pLPMsk, SYS_PORT_STRFMT_BRIEF, FALSE, str))
#define LPM2FULLSTR(pLPMsk, str) (sys_port_lPortmask2uStr(pLPMsk, SYS_PORT_STRFMT_FULL, FALSE, str))

/********************************************************************************************
 * Translater logic portmask to portmask string with WEBUI format.
 * If all ports including trunk logic port are set, the string will become "all".
 ********************************************************************************************/
#define LPM2WEBSTR(pLPMsk, str) (sys_port_lPortmask2uStr(pLPMsk, SYS_PORT_STRFMT_WEB, FALSE, str))
#endif

/********************************************************************************************
 * Return logic port string
 ********************************************************************************************/
#define LPSTR(lport) (sys_port_lPortStr_ret(lport))

/********************************************************************************************
 * 1. Translate trunk member port to trunk logic port and set trunk logic port in  portmask
 * 2. Remove trunk member port from portmask
 ********************************************************************************************/
#define LPM2TRKLPM(pSrcPm, pDstPm) sys_trunk_member2TrunklogicPortmask_get(pSrcPm, pDstPm)

/********************************************************************************************
 * Remove trunk member ports from input port mask
 ********************************************************************************************/
#define LPMEXCLMBR(pLpm) sys_trunk_member2TrunklogicPortmask_get(pLpm, NULL)

/********************************************************************************************
 * Use logic port to get port string
 ********************************************************************************************/
#define LP2STR(lport, str) (sys_port_lPort2uStr(lport, SYS_PORT_STRFMT_BRIEF, str))
#define LP2FULLSTR(lport, str) (sys_port_lPort2uStr(lport, SYS_PORT_STRFMT_FULL, str))

/********************************************************************************************
 * Use logic port to get port string with WEBUI format
 ********************************************************************************************/
#define LP2WEBSTR(lport, str) (sys_port_lPort2uStr(lport, SYS_PORT_STRFMT_WEB, str))

/********************************************************************************************
 * Use logic port to get user port
 ********************************************************************************************/
#define LP2UP(lport) (sys_port_lport2uport_ret(lport))

/********************************************************************************************
 * Use user port to get logic port
 ********************************************************************************************/
#define UP2LP(uport) (sys_port_uport2lport_ret(uport))

/********************************************************************************************
 * Use logic port to get port type (100M, 1000M, LAG)
 ********************************************************************************************/
#define LP2TYPE(lport) (sys_port_lPort2Type_ret(lport))

/********************************************************************************************
 * Use logic port type (100M, 1000M, LAG) to get number of specific port type
 ********************************************************************************************/
#define LPTYPENUM(type)   (sys_port_lPortTypeNum_ret(type))
#define LPTYPENUM_100M()  (LPTYPENUM(PORT_TYPE_100M))
#define LPTYPENUM_1000M() (LPTYPENUM(PORT_TYPE_1000M))
#define LPTYPENUM_LAG()   (LPTYPENUM(PORT_TYPE_LAG))

/********************************************************************************************
 * Translate string to logic port
 ********************************************************************************************/
#define STR2LP(str, pPort) (sys_port_uStr2lPort(str, pPort))

/********************************************************************************************
 * Translate logic port to trunk id (0~7)
 ********************************************************************************************/
#define LP2TRKID(lport) (sys_trunk_portTrunkInfo_ret(lport, TRUE))

/********************************************************************************************
 * Translate logic port to trunk logic port
 *     normal port       -> normal port
 *     trunk member port -> trunk logic port
 *     trunk logic port  -> trunk logic port
 ********************************************************************************************/
#define LP2TRKLP(lport) (sys_trunk_portTrunkInfo_ret(lport, FALSE))

/********************************************************************************************
 * Translate logic port to trunk id user format (1~8)
 ********************************************************************************************/
#define LP2TRKUID(lport) (TRK2UID(LP2TRKID(lport)))

/********************************************************************************************
 * Translate trunk id to user format (1~8)
 ********************************************************************************************/
#define TRK2UID(trkId) (trkId + 1)

/********************************************************************************************
 * Translate trunk id user format (1~8) to normal trunk id (0~7)
 ********************************************************************************************/
#define UID2TRK(uTrkId) (uTrkId - 1)

/********************************************************************************************
 * Translate trunk id to trunk logic port
 ********************************************************************************************/
#define TRK2LP(trkId) (trkId + TRUNK_LOGIC_PORT_START)

/********************************************************************************************
 * Use trunk id to get trunk member portmask
 ********************************************************************************************/
#define TRK2MBRLPM(trkId, pMbrPm) (sys_trunk_member_get(trkId, pMbrPm))

/********************************************************************************************
 * Use trunk logic port to get trunk member portmask
 ********************************************************************************************/
#define LP2TRKMBRLPM(lport, pMbrPm) (sys_trunk_member_get(LP2TRKID(lport) ,pMbrPm))

/********************************************************************************************
 * Use trunk id to get trunk active member portmask
 ********************************************************************************************/
#define TRK2ACTMBRLPM(trkId, pMbrPm) (sys_trunk_activeMember_get(trkId, pMbrPm))

/********************************************************************************************
 * Use trunk logic port to get trunk active member portmask
 ********************************************************************************************/
#define LP2TRKACTMBRLPM(lport, pMbrPm) (sys_trunk_activeMember_get(LP2TRKID(lport) ,pMbrPm))

/********************************************************************************************
 * Convert logic port mask to user port mask
 ********************************************************************************************/
#define LPM2UPM(pLPMsk, pUPMsk) (sys_port_lPortmask2UPortmask(pLPMsk, pUPMsk))

/********************************************************************************************
 * Convert user port mask to logi port mask
 ********************************************************************************************/
#define UPM2LPM(pUPMsk, pLPMsk) (sys_port_uPortmask2LPortmask(pUPMsk, pLPMsk))

/********************************************************************************************
 * Use logic port to get port media type (copper, fiber, combo)
 ********************************************************************************************/
#define LP2MEDIA(lport) (sys_port_lPortMedia_ret(lport))

#define IS_CPU_LP(port) (SYS_CPU_LP == port)
#define IS_TRK_EMPTY(trunkId) (SYS_PORT_TRUNK_EMPTY == sys_trunk_portRole_ret(TRK2LP(trunkId)))
#define IS_TRK_STATIC(trunkId) (SYS_PORT_TRUNK_STATIC == sys_trunk_portRole_ret(TRK2LP(trunkId)))
#define IS_TRK_LACP(trunkId) (SYS_PORT_TRUNK_LACP == sys_trunk_portRole_ret(TRK2LP(trunkId)))
#define IS_TRKLP_EMPTY(port) (SYS_PORT_TRUNK_EMPTY == sys_trunk_portRole_ret(port))
#define IS_TRKLP_STATIC(port) (SYS_PORT_TRUNK_STATIC == sys_trunk_portRole_ret(port))
#define IS_TRKLP_LACP(port) (SYS_PORT_TRUNK_LACP == sys_trunk_portRole_ret(port))
#define IS_TRKLP(port) ((port >= TRUNK_LOGIC_PORT_START) && (port <= TRUNK_LOGIC_PORT_END))

#define IS_LP_NML(port) (SYS_PORT_NORMAL == sys_trunk_portRole_ret(port))
#define IS_LP_TRKMBR(port) (SYS_PORT_TRUNK_MEMBER == sys_trunk_portRole_ret(port))
#define IS_LP_TRKBAKMBR(port) (SYS_PORT_TRUNK_BACKUP_MEMBER == sys_trunk_portRole_ret(port))
#define IS_LP_TRKMBR_STATIC(port) (IS_LP_TRKMBR(port) && IS_TRKLP_STATIC(LP2TRKLP(port)))
#define IS_LP_TRKMBR_LACP(port) (IS_LP_TRKMBR(port) && IS_TRKLP_LACP(LP2TRKLP(port)))

#define IS_LP_LINKUP(port) (sys_port_linkStatus_ret(port))
#define IS_COMBO_PORT(port) (SYS_PORT_MEDIA_COMBO == LP2MEDIA(port))
#define IS_COPPER_PORT(port) (SYS_PORT_MEDIA_COPPER == LP2MEDIA(port))
#define IS_FIBER_PORT(port) (SYS_PORT_MEDIA_FIBER == LP2MEDIA(port))
#define IS_POE_PORT(port) (TRUE == sys_port_isLPortPoe_ret(port))
#define IS_NOT_POE_PORT(port) (FALSE == sys_port_isLPortPoe_ret(port))


/*
 * Function Declaration
 */

#ifdef __KERNEL__

/* Function Name:
 *      sys_physic_portview_init
 * Description:
 *      Init physic<->user physic<->logic port mapping arrays
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      This function should be executed before any kernel port related functions
 */
extern int32 sys_physic_portview_init(void);

/* Function Name:
 *      sys_board_portConf_get
 * Description:
 *      Get current board port configuration pointer
 * Input:
 *      None
 * Output:
 *      ppPortConf - pointer of the global port configuration
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sys_board_portConf_get(sys_port_conf_t **ppPortConf);


/* Function Name:
 *      sys_logic_to_physic_port
 * Description:
 *      Logic to physic port translation. If the logic port is a trunk logic port,
 *      the translated physic port would be the first active physic port. If
 *      there is no any active member port, the translated physic port would
 *      be the first member physic port
 * Input:
 *      logicPort - logic port
 * Output:
 *      pPhysicPort - pointer to physic port
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sys_logic_to_physic_port(
    sys_logic_port_t logicPort,
    sys_physic_port_t *pPhysicPort);

/* Function Name:
 *      sys_logic_to_denote_physic_port
 * Description:
 *      Logic to physic port translation. If the logic port is a trunk logic port,
 *      the translated physic port would be the first member physic port.
 * Input:
 *      logicPort - logic port
 * Output:
 *      pPhysicPort - pointer to physic port
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
int32 sys_logic_to_denote_physic_port(
    sys_logic_port_t port,
    sys_physic_port_t *pPhysicPort);

/* Function Name:
 *      sys_physic_to_logic_port
 * Description:
 *      Physic to logic port translation
 * Input:
 *      physicPort - physic port
 * Output:
 *      pLogicPort - pointer to logic port
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sys_physic_to_logic_port(
    sys_physic_port_t physicPort,
    sys_logic_port_t *pLogicPort);

/* Function Name:
 *      sys_physic_to_logic_portmask
 * Description:
 *      Physic to logic portmask translation
 * Input:
 *      pPhysicPortmask - logic portmask pointer
 * Output:
 *      pLogicPortmask - physic portmask pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sys_physic_to_logic_portmask(
    sys_physic_portmask_t *pPhysicPortmask,
    sys_logic_portmask_t *pLogicPortmask);

/* Function Name:
 *      sys_logic_to_physic_portmask
 * Description:
 *      Logic to physic portmask translation
 * Input:
 *      pLogicPortmask - logic portmask pointer
 * Output:
 *      pPhysicPortmask - physic portmask pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sys_logic_to_physic_portmask(
    sys_logic_portmask_t *pLogicPortmask,
    sys_physic_portmask_t *pPhysicPortmask);

/* Function Name:
 *      sys_logic_port_to_physic_portmask
 * Description:
 *      Logic to physic port translation
 * Input:
 *      logicPort - logic port
 * Output:
 *      pPhysicPortmask - pointer to physic port
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sys_logic_port_to_physic_portmask(
    sys_logic_port_t port,
    sys_physic_portmask_t *pPhysicPortmask);

/* Function Name:
 *      sys_port_lPortmaskLowestPort_ret
 * Description:
 *      Return logic port which had lowest physic port id in input port mask
 * Input:
 *      lPortmask - pointer of logic port mask
 * Output:
 *      None
 * Return:
 *      Logic port had lowest physic port id
 * Note:
 *      None
 */
extern sys_logic_port_t sys_port_lPortmaskLowestPort_ret(sys_logic_portmask_t lPortmask);

#else
/* Function Name:
 *      sys_user_portview_init
 * Description:
 *      Init user<->logic port mapping arrays
 * Input:
 *      unit - Switch unit number
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      This function should be executed before any user port related functions
 */
extern int32 sys_user_portview_init(uint32 unit);

/* Function Name:
 *      sys_port_uStr2lPortmask
 * Description:
 *      Convert user portmask string to logic port mask
 * Input:
 *      str        - user portmask string
 * Output:
 *      pLPortmask - logic portmask pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sys_port_uStr2lPortmask(const char *str, sys_logic_portmask_t *pLPortmask);

#endif /* !__KERNEL__ */

/* Function Name:
 *      sys_port_uStr2lPort
 * Description:
 *      Convert user port string to logic port
 * Input:
 *      str    - user port string
 * Output:
 *      pLPort - logic port pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sys_port_uStr2lPort(char *str, sys_logic_port_t *pLPort);

/* Function Name:
 *      sys_port_lPort2uStr
 * Description:
 *      Convert logic port to user port string
 * Input:
 *      logicPort - logic port
 *      fmt       - output port string format
 * Output:
 *      str       - user port string
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sys_port_lPort2uStr(sys_logic_port_t logicPort, sys_port_strFormat_t fmt, char *str);

/* Function Name:
 *      sys_port_lPortStr_ret
 * Description:
 *      Get logic port string.
 * Input:
 *      port   --  logic port id
 * Output:
 *      None
 * Return:
 *      logic port string pointer
 * Note:
 */
extern char *sys_port_lPortStr_ret(sys_logic_port_t port);

/* Function Name:
 *      sys_port_lport2uport_ret
 * Description:
 *      Convert logic port to user port.
 * Input:
 *      logicPort   --  logic port index
 * Output:
 *      None
 * Return:
 *      userPort    --  user port index
 * Note:
 */
extern sys_user_port_t sys_port_lport2uport_ret(sys_logic_port_t logicPort);

/* Function Name:
 *      sys_port_uport2lport_ret
 * Description:
 *      Convert logic port to user port.
 * Input:
 *      userPort   --  user port index
 * Output:
 *      None
 * Return:
 *      logicPort  --  logic port index
 * Note:
 */
extern sys_logic_port_t sys_port_uport2lport_ret(sys_user_port_t userPort);

/* Function Name:
 *      sys_port_lPort2Type_ret
 * Description:
 *      Get port type of logic port
 * Input:
 *      logicPort - logic port id
 * Output:
 *      None
 * Return:
 *      PORT_TYPE_100M  - Fast Ethernet Port
 *      PORT_TYPE_1000M - Gigabit Ethernet Port
 *      PORT_TYPE_LAG   - Link Aggregation Group Port
 * Note:
 */
extern sys_port_type_t sys_port_lPort2Type_ret(sys_logic_port_t logicPort);

/* Function Name:
 *      sys_port_lPortTypeNum_ret
 * Description:
 *      Get number of sepcified port type
 * Input:
 *      type - logic port type
 * Output:
 *      None
 * Return:
 *      number of specified port type
 * Note:
 *      None
 */
extern uint32 sys_port_lPortTypeNum_ret(sys_port_type_t type);

/* Function Name:
 *      sys_port_isLPortCombo_ret
 * Description:
 *      Get port media type
 * Input:
 *      logicPort - logic port id
 * Output:
 *      None
 * Return:
 *      SYS_PORT_MEDIA_COPPER - port media is copper port
 *      SYS_PORT_MEDIA_FIBER  - port media is fiber port
 *      SYS_PORT_MEDIA_COMBO  - port media is combo port
 * Note:
 */
extern sys_port_mediaType_t sys_port_lPortMedia_ret(sys_logic_port_t logicPort);

/* Function Name:
 *      sys_port_isLPortPoe_ret
 * Description:
 *      Check the port is poe or not
 * Input:
 *      logicPort - logic port id
 * Output:
 *      None
 * Return:
 *      TRUE  - this port is poe port
 *      FALSE - this port is noe poe port
 * Note:
 *      None
 */
extern uint8 sys_port_isLPortPoe_ret(sys_logic_port_t logicPort);

/* Function Name:
 *      sys_port_lPortmask2uStr
 * Description:
 *      Convert logic portmask to user portmask string
 * Input:
 *      pLPortmask - logic portmask pointer
 *      fmt        - output port string format
 *      useAllKey  - print "all" for all ports or just print port list
 * Output:
 *      str        - user portmask string
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sys_port_lPortmask2uStr(
    sys_logic_portmask_t *pLPortmask,
    sys_port_strFormat_t fmt,
    uint32               useAllKey,
    char                 *str);

/* Function Name:
 *      sys_port_lPortmask2UPortmask
 * Description:
 *      Convert logic portmask to user portmask
 * Input:
 *      pLPortmask - pointer of logic portmask
 * Output:
 *      pUPortmask - pointer of user portmask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sys_port_lPortmask2UPortmask(
    sys_logic_portmask_t *pLPortmask,
    sys_user_portmask_t *pUPortmask);

/* Function Name:
 *      sys_port_uPortmask2LPortmask
 * Description:
 *      Convert user portmask to logic portmask
 * Input:
 *      pUPortmask - pointer of user portmask
 * Output:
 *      pLPortmask - pointer of logic portmask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sys_port_uPortmask2LPortmask(
    sys_user_portmask_t *pUPortmask,
    sys_logic_portmask_t *pLPortmask);

/* Function Name:
 *      sys_port_linkStatus_ret
 * Description:
 *      Return logic port link status
 * Input:
 *      port - port id
 * Output:
 *      None
 * Return:
 *      Port link up status
 * Note:
 *      TRUE  - link status up
 *      FALSE - link status down
 */
extern uint32 sys_port_linkStatus_ret(sys_logic_port_t port);

/* Function Name:
 *      sys_trunk_member2TrunklogicPortmask_get
 * Description:
 *      Convert all member port in portmask to trunk logic port
 * Input:
 *      pSrcPortmask - source logic portmask
 * Output:
 *      pDstPortmask - user portmask string
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      1. Translate trunk member port to trunk logic port and set trunk logic port in  portmask
 *      2. Remove trunk member port from portmask
 */
extern int32 sys_trunk_member2TrunklogicPortmask_get(
    sys_logic_portmask_t *pSrcPortmask,
    sys_logic_portmask_t *pDstPortmask);





/* Function Name:
 *      sys_trunk_member_get
 * Description:
 *      Get config of Trunk group
 * Input:
 *      trunkId   - trunk index
 * Output:
 *      pMemberPm - pointer of member portmask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_TRUNK_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sys_trunk_member_get(uint32 trunkId, sys_logic_portmask_t *pMemberPm);

/* Function Name:
 *      sys_trunk_activeMember_get
 * Description:
 *      Get config of Trunk group
 * Input:
 *      trunkId   - trunk index
 * Output:
 *      pMemberPm - pointer of avtive member portmask
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_TRUNK_INVALID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sys_trunk_activeMember_get(uint32 trunkId, sys_logic_portmask_t *pMemberPm);

/* Function Name:
 *      sys_trunk_portRole_ret
 * Description:
 *      Return trunk role of specific logic port
 * Input:
 *      port - port id
 * Output:
 *      None
 * Return:
 *      Trunk role of logic port
 * Note:
 *      None
 */
extern sys_trunk_portRole_t sys_trunk_portRole_ret(sys_logic_port_t port);

/* Function Name:
 *      sys_trunk_portTrunkInfo_ret
 * Description:
 *      Return trunk id of specific logic port
 * Input:
 *      port - port id
 * Output:
 *      isRetTrkId -
 * Return:
 *      isRetTrkId == TRUE
 *          Trunk id of logic port, if port is normal port, return 0xffffffff
 *      isRetTrkId == FALSE
 *          Trunk logic port, if port is normal port, return input logic port
 * Note:
 *      None
 */
extern uint32 sys_trunk_portTrunkInfo_ret(sys_logic_port_t port, uint32 isRetTrkId);

#endif /* __COMMON_SYS_PORTVIEW_H__ */

