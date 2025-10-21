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
 * $Revision: 11938 $
 * $Date: 2010-08-11 18:48:13 +0800 (Wed, 11 Aug 2010) $
 *
 * Purpose :
 *
 * Feature :
 *
 */


#ifndef __L2G_VOICEVLAN_H__
#define __L2G_VOICEVLAN_H__

/*
 * Include Files
 */

#include <common/sys_error.h>
#include <common/sys_type.h>
#include <common/sys_portview.h>

#include <rsd/rsd_vlan.h>


/*
 * Data Declaration
 */

typedef enum voice_vlan_state_e
{
    VOICE_VLAN_DISABLED = 0,
    VOICE_VLAN_AUTO_ENABLED,
    VOICE_VLAN_OUI_ENABLED,
    VOICE_VLAN_STATE_END
}voice_vlan_state_t;

typedef enum voice_vlan_port_mode_e
{
    VOICE_VLAN_MODE_AUTO = 0,
    VOICE_VLAN_MODE_MANUAL,
    VOICE_VLAN_MODE_END
} voice_vlan_port_mode_t;

typedef enum voice_vlan_cos_mode_e
{
    VOICE_VLAN_COS_SRC = 0,
    VOICE_VLAN_COS_ALL,
    VOICE_VLAN_COS_END
}voice_vlan_cos_mode_t;

typedef enum voice_vlan_copy_action_e
{
    VOICE_VLAN_ADD_COPY = 0,
    VOICE_VLAN_DEL_COPY,
    VOICE_VLAN_ACTION_END
} voice_vlan_copy_action_t;


typedef enum voice_vlan_mbr_type_e
{
    VOICE_VLAN_MBR_EXCLUDE = 0,
    VOICE_VLAN_MBR_INCLUDE,
    VOICE_VLAN_MBR_END
}voice_vlan_mbr_type_t;

typedef struct sys_vlan_voice_port_info_s
{
    sys_logic_portmask_t enablePm;
    sys_logic_portmask_t cosSrcPm;
    sys_logic_portmask_t manualPm;
}sys_vlan_voice_port_info_t;

/*
 * Macro Definition
 */

#define FOR_EACH_VOICE_OUI_ENTRY(entryIdx) \
    for((entryIdx) = 0; (entryIdx) <= SYS_VLAN_VOICEVLAN_ENTRY_MAX; (entryIdx)++)

#define VOICEVLAN_RMK_ENTRY_START    (2*SYS_VLAN_VOICEVLAN_ENTRY_MAX +3)   /*entry start position in reserved PIE*/

#if 1
#define VOICE_DBG(string, args...) SYS_DBG(LOG_DBG_VOICE_VLAN, "[VOICE VLAN DBG] "string"", ##args)
#else
#define VOICE_DBG(string, args...) osal_printf("[VOICE DBG] "string"", ##args)
#endif

/* Function Name:
 *      voice_vlan_init
 * Description:
 *      Voice VLAN protocol init function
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
extern int32 voice_vlan_init(void);

/* Function Name:
 *      voice_vlan_exit
 * Description:
 *      Voice VLAN protocol exit function
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 voice_vlan_exit(void);

/* Function Name:
 *      voice_vlan_state_set
 * Description:
 *      Voice VLAN protocol state setting function
 * Input:
 *      state - state value
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_INPUT
 *      SYS_ERR_OUT_OF_RANGE
 * Note:
 *      None
 */
extern int32 voice_vlan_state_set(voice_vlan_state_t state);

/* Function Name:
 *      voice_vlan_state_get
 * Description:
 *      Voice VLAN protocol state get  function
 * Input:
 *      None
 * Output:
 *      pState - state  pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 voice_vlan_state_get(voice_vlan_state_t *pState);

/* Function Name:
 *      voice_vlan_aging_set
 * Description:
 *      Voice VLAN protocol set aging function
 * Input:
 *      aging - aging
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 voice_vlan_aging_set(uint32 aging);

/* Function Name:
 *      voice_vlan_aging_get
 * Description:
 *      Voice VLAN protocol get aging function
 * Input:
 *      None
 * Output:
 *      pEnable - aging flag pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 voice_vlan_aging_get(uint32 *pAging);

/* Function Name:
 *      voice_vlan_oui_get
 * Description:
 *      Get voice vlan OUI configuration.
 * Input:
 *      entryIdx - oui index
 * Output:
 *      pOui -  oui pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 voice_vlan_oui_get(uint32 entryIdx, sys_vlan_voiceVlan_oui_t *pOui);


/* Function Name:
 *      voice_vlan_oui_set
 * Description:
 *      Get voice vlan OUI configuration.
 * Input:
 *      entryIdx - oui index
 *      pOui -  oui pointer
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 voice_vlan_oui_set(uint32 entryIdx, sys_vlan_voiceVlan_oui_t *pOui);

/* Function Name:
 *      voice_vlan_port_enable_set
 * Description:
 *      Voice VLAN protocol port enable set function
 * Input:
 *      portId - port id
 *      enable - enable status
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_INPUT
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 voice_vlan_port_enable_set(sys_logic_port_t portId, sys_enable_t enable);

/* Function Name:
 *      voice_vlan_port_enable_get
 * Description:
 *      Voice VLAN protocol port enable get function
 * Input:
 *      portId - port id
 * Output:
 *      pEnable - port enable pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_INPUT
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 voice_vlan_port_enable_get(sys_logic_port_t portId, sys_enable_t *pEnable);

/* Function Name:
 *      voice_vlan_port_mode_set
 * Description:
 *      Voice VLAN protocol port mode set function
 * Input:
 *      portId - port id
 *      mode - mode
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_INPUT
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 voice_vlan_port_mode_set(sys_logic_port_t portId, voice_vlan_port_mode_t mode);

/* Function Name:
 *      voice_vlan_port_mode_get
 * Description:
 *      Voice VLAN protocol port mode get function
 * Input:
 *      portId - port id
 * Output:
 *      pMode  - port mode pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_INPUT
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 voice_vlan_port_mode_get(sys_logic_port_t portId, voice_vlan_port_mode_t *pMode);

/* Function Name:
 *      voice_vlan_cos_mode_set
 * Description:
 *      Voice VLAN protocol  CoS mode set function
 * Input:
 *      portId - port id
 *      cosMode - CoS mode
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_INPUT
 *      SYS_ERR_PORT_ID
 * Note:
 *      None
 */
extern int32 voice_vlan_cos_mode_set(sys_logic_port_t portId,voice_vlan_cos_mode_t cosMode);

/* Function Name:
 *      voice_vlan_cos_mode_get
 * Description:
 *      Voice VLAN protocol CoS mode get function
 * Input:
 *      portId - port id
 * Output:
 *      pCosMode - CoS mode pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_PORT_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 voice_vlan_cos_mode_get(sys_logic_port_t portId,voice_vlan_cos_mode_t *pCosMode);

/* Function Name:
 *      voice_vlan_1pRemark_enable_get
 * Description:
 *      Voice VLAN protocol get 1p remark enable function
 * Input:
 *      None
 * Output:
 *      pEnable - enable flag pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 voice_vlan_1pRemark_enable_get(sys_enable_t *pEnable);

/* Function Name:
 *      voice_vlan_1pRemark_enable_set
 * Description:
 *      Voice VLAN protocol set 1p remark enable function
 * Input:
 *      enable - enable flag
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 voice_vlan_1pRemark_enable_set(sys_enable_t enable);

/* Function Name:
 *      voice_vlan_qos_get
 * Description:
 *      Get voice vlan configuration.
 * Input:
 *      None
 * Output:
 *      pVoiceQos -  voice vlan pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 voice_vlan_qos_get(sys_vlan_voiceQos_t *pVoiceQos);

/* Function Name:
 *      voice_vlan_qos_set
 * Description:
 *      Set voice vlan qos configuration.
 * Input:
 *      voiceQos -  voice vlan qos info
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_VLAN_ID
 *      SYS_ERR_PRIORITY
 *      SYS_ERR_DSCP_ID
 * Note:
 *      None
 */
extern int32 voice_vlan_qos_set(sys_vlan_voiceQos_t voiceQos);

#endif /* __L2G_VOICEVLAN_H__ */
