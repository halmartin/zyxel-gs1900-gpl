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
 * $Revision: 16373 $
 * $Date: 2011-03-21 15:34:20 +0800 (Mon, 21 Mar 2011) $
 *
 * Purpose : Operate Configuration --- Board
 *
 * Feature :
 *
 */
#ifndef __CFG_BOARD_H__
#define __CFG_BOARD_H__

/*
 * Include Files
 */

/*
 * Symbol Definition
 */

/*
 * Data Declaration
 */
typedef struct cfg_devInfo_s
{
    uint32 userPortviewInitFlag[SYS_DEV_NUM_MAX];
    sys_switch_devInfo_t devInfo[SYS_DEV_NUM_MAX];
    sys_logic_portInfo_t logicPortInfo;
} cfg_devInfo_t;

typedef struct cfg_boardModel_s
{
    sys_boardModel_t boardModel;
} cfg_boardModel_t;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */

/* Function Name:
 *      cfg_sys_devInfo_init
 * Description:
 *      Set default values - Get device information from sdk and save it in sal_cfg_devInfo_t
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      RT_ERR_OK
 *      RT_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_devInfo_init(void);

/* Function Name:
 *      cfg_sys_devInfo_set
 * Description:
 *      Set switch device info
 * Input:
 *      pDevInfo - pointer of device info
 * Output:
 *      None
 * Return:
 *      RT_ERR_OK
 *      RT_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_devInfo_set(cfg_devInfo_t *pDevInfo);

/* Function Name:
 *      cfg_sys_devInfo_get
 * Description:
 *      Get switch device info
 * Input:
 *      None
 * Output:
 *      pDevInfo - pointer of device info
 * Return:
 *      RT_ERR_OK
 *      RT_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_devInfo_get(cfg_devInfo_t *pDevInfo);

/* Function Name:
 *      cfg_sys_devPortNum_get
 * Description:
 *      Get config from shared memory - switch port number
 * Input:
 *      unit - unit id
 * Output:
 *      pPortnum - Total port number on switch
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_devPortNum_get(uint32 unit, uint32 *pPortnum);

/* Function Name:
 *      cfg_sys_devPortList_get
 * Description:
 *      Get config from shared memory - switch port list
 * Input:
 *      unit - unit id
 * Output:
 *      pPortmask - portmask of normal ports on switch
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_devPortList_get(uint32 unit, sys_portmask_t *pPortmask);

/* Function Name:
 *      cfg_sys_devGeComboPortNum_get
 * Description:
 *      Get config from shared memory - switch ge combo port number
 * Input:
 *      unit - unit id
 * Output:
 *      pPortnum - Total port number of GE Combo
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_devGeComboPortNum_get(uint32 unit, uint32 *pPortnum);

/* Function Name:
 *      cfg_sys_devGeComboMinPortNum_get
 * Description:
 *      Get config from shared memory - switch ge combo minimum port number
 * Input:
 *      unit - unit id
 * Output:
 *      pPortnum - Minimum port number of GE Combo
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_devGeComboMinPortNum_get(uint32 unit, uint32 *pPortnum);

/* Function Name:
 *      cfg_sys_devMaxL2Cnt_get
 * Description:
 *      Get config from shared memory - switch maximum mac learning counts
 * Input:
 *      unit - unit id
 * Output:
 *      pL2Num - Maximum mac learning counts
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_devMaxL2Cnt_get(uint32 unit, uint32 *pL2Num);

/* Function Name:
 *      cfg_sys_devChipFamily_get
 * Description:
 *      Get config from shared memory - chip family id
 * Input:
 *      unit - unit id
 * Output:
 *      pFamilyId - pointer of family id
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_devChipFamilyId_get(uint32 unit, uint32 *pFamilyId);

/* Function Name:
 *      cfg_sys_boardModel_init
 * Description:
 *      Set default values - Get board model from kernel layer and save it in sal_cfg_devInfo_t
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      RT_ERR_OK
 *      RT_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_boardModel_init(void);

/* Function Name:
 *      cfg_sys_boardModel_get
 * Description:
 *      Get config from shared memory - switch board model configurations
 * Input:
 *      None
 * Output:
 *      pBoard - Board Model
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_boardModel_get(sys_boardModel_t *pBoard);

/* Function Name:
 *      cfg_sys_boardConf_get
 * Description:
 *      Get config from shared memory - switch board configurations
 * Input:
 *      None
 * Output:
 *      pBoard - pointer of Board configuration
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_boardConf_get(sys_board_conf_t *pBoard);

/* Function Name:
 *      cfg_sys_boardModelId_get
 * Description:
 *      Get config from shared memory - switch board model id
 * Input:
 *      None
 * Output:
 *      pBoardId - Board Model ID
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_sys_boardModelId_get(sys_boardModel_Id_t *pBoardId);

/* Function Name:
 *      cfg_sys_boardModelName_get
 * Description:
 *      Get config from shared memory - switch board model name
 * Input:
 *      None
 * Output:
 *      pBoardName - Board Model Name
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_sys_boardModelName_get(char *pBoardName);

/* Function Name:
 *      cfg_sys_boardRevision_get
 * Description:
 *      Get config from shared memory - switch board revision
 * Input:
 *      None
 * Output:
 *      pBoardRevison - Board Revision
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_sys_boardRevision_get(char *pBoardRevison);

/* Function Name:
 *      cfg_sys_boardRevision_get
 * Description:
 *      Get config from shared memory - switch board revision
 * Input:
 *      None
 * Output:
 *      pBoardHwVer - Board Revision
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 cfg_sys_boardHwVersion_get(char *pBoardHwVer);

/* Function Name:
 *      cfg_sys_boardFlshLayout_get
 * Description:
 *      Get config from shared memory - switch board flash layout
 * Input:
 *      None
 * Output:
 *      pBoardId - Board Model ID
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_boardFlshLayout_get(sys_flsh_layout_t *pFlshLayout);

/* Function Name:
 *      cfg_sys_boardModelPortNum_get
 * Description:
 *      Get config from shared memory - switch board model port number
 * Input:
 *      dev - device id
 * Output:
 *      portnum - Total port number on switch of board model
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_boardModelPortNum_get(uint32 dev, uint32 *portnum);

/* Function Name:
 *      cfg_sys_boardPortConf_get
 * Description:
 *      Get config from shared memory - switch board port configuration
 * Input:
 *      port - logic port id
 * Output:
 *      pPortConf - pointer of port configuration
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 cfg_sys_boardPortConf_get(sys_logic_port_t port, sys_port_conf_t *pPortConf);
#endif /* __CFG_BOARD_H__ */

