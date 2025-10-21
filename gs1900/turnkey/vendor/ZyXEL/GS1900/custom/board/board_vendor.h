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
 * $Revision: 14385 $
 * $Date: 2010-11-23 14:12:49 +0800 (Tue, 23 Nov 2010) $
 *
 * Purpose : Board configuration vendor definition
 *
 * Feature : Board configuration vendor definition
 *
 */

#ifndef __BOARD_VENDOR_H__
#define __BOARD_VENDOR_H__

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
#define UNIT_ID_0    0
#define UNIT_ID_1    1
#define UNIT_ID_2    2

#define SYS_POE_ID_STRING   "pseId"

typedef enum sys_board_conf_phyPort_e
{
    PHY_PORT_0 = 0,
    PHY_PORT_1,
    PHY_PORT_2,
    PHY_PORT_3,
    PHY_PORT_4,
    PHY_PORT_5,
    PHY_PORT_6,
    PHY_PORT_7,
    PHY_PORT_8,
    PHY_PORT_9,
    PHY_PORT_10,
    PHY_PORT_11,
    PHY_PORT_12,
    PHY_PORT_13,
    PHY_PORT_14,
    PHY_PORT_15,
    PHY_PORT_16,
    PHY_PORT_17,
    PHY_PORT_18,
    PHY_PORT_19,
    PHY_PORT_20,
    PHY_PORT_21,
    PHY_PORT_22,
    PHY_PORT_23,
    PHY_PORT_24,
    PHY_PORT_25,
    PHY_PORT_26,
    PHY_PORT_27,
    PHY_PORT_28,
    PHY_PORT_29,
    PHY_PORT_30,
    PHY_PORT_31,
    PHY_PORT_32,
    PHY_PORT_33,
    PHY_PORT_34,
    PHY_PORT_35,
    PHY_PORT_36,
    PHY_PORT_37,
    PHY_PORT_38,
    PHY_PORT_39,
    PHY_PORT_40,
    PHY_PORT_41,
    PHY_PORT_42,
    PHY_PORT_43,
    PHY_PORT_44,
    PHY_PORT_45,
    PHY_PORT_46,
    PHY_PORT_47,
    PHY_PORT_48,
    PHY_PORT_49,
    PHY_PORT_50,
    PHY_PORT_51,
    PHY_PORT_52,
    PHY_PORT_53,
} sys_board_conf_phyPort_t;

typedef enum sys_board_conf_usrPort_e
{
    USR_PORT_1 = 1,
    USR_PORT_2,
    USR_PORT_3,
    USR_PORT_4,
    USR_PORT_5,
    USR_PORT_6,
    USR_PORT_7,
    USR_PORT_8,
    USR_PORT_9,
    USR_PORT_10,
    USR_PORT_11,
    USR_PORT_12,
    USR_PORT_13,
    USR_PORT_14,
    USR_PORT_15,
    USR_PORT_16,
    USR_PORT_17,
    USR_PORT_18,
    USR_PORT_19,
    USR_PORT_20,
    USR_PORT_21,
    USR_PORT_22,
    USR_PORT_23,
    USR_PORT_24,
    USR_PORT_25,
    USR_PORT_26,
    USR_PORT_27,
    USR_PORT_28,
    USR_PORT_29,
    USR_PORT_30,
    USR_PORT_31,
    USR_PORT_32,
    USR_PORT_33,
    USR_PORT_34,
    USR_PORT_35,
    USR_PORT_36,
    USR_PORT_37,
    USR_PORT_38,
    USR_PORT_39,
    USR_PORT_40,
    USR_PORT_41,
    USR_PORT_42,
    USR_PORT_43,
    USR_PORT_44,
    USR_PORT_45,
    USR_PORT_46,
    USR_PORT_47,
    USR_PORT_48,
    USR_PORT_49,
    USR_PORT_50,
    USR_PORT_51,
    USR_PORT_52,
    USR_PORT_53,
    USR_PORT_54,
} sys_board_conf_usrPort_t;

typedef enum sys_board_conf_poePort_e
{
    POE_PORT_0 = 0,
    POE_PORT_1,
    POE_PORT_2,
    POE_PORT_3,
    POE_PORT_4,
    POE_PORT_5,
    POE_PORT_6,
    POE_PORT_7,
    POE_PORT_8,
    POE_PORT_9,
    POE_PORT_10,
    POE_PORT_11,
    POE_PORT_12,
    POE_PORT_13,
    POE_PORT_14,
    POE_PORT_15,
    POE_PORT_16,
    POE_PORT_17,
    POE_PORT_18,
    POE_PORT_19,
    POE_PORT_20,
    POE_PORT_21,
    POE_PORT_22,
    POE_PORT_23,
    POE_PORT_24,
    POE_PORT_25,
    POE_PORT_26,
    POE_PORT_27,
    POE_PORT_28,
    POE_PORT_29,
    POE_PORT_30,
    POE_PORT_31,
    POE_PORT_32,
    POE_PORT_33,
    POE_PORT_34,
    POE_PORT_35,
    POE_PORT_36,
    POE_PORT_37,
    POE_PORT_38,
    POE_PORT_39,
    POE_PORT_40,
    POE_PORT_41,
    POE_PORT_42,
    POE_PORT_43,
    POE_PORT_44,
    POE_PORT_45,
    POE_PORT_46,
    POE_PORT_47,
} sys_board_conf_poePort_t;

#define SYS_BOARD_NAME_LEN  32
#define SYS_CHIP_NAME_LEN   16

/*
 * Data Type Declaration
 */
typedef enum sys_boardModel_Id_e
{
    /* The ordering is fixed and can't be changed. For new models, only append it to the tail. */
    SYS_BM_START = 0,
    SYS_BM_GS1810_8,
    SYS_BM_GS1810_8HP,
    SYS_BM_GS1810_16,
    SYS_BM_GS1810_24E,
    SYS_BM_GS1810_24,
    SYS_BM_GS1810_24HP,
    SYS_BM_GS1810_48,
    SYS_BM_GS1810_48HP,
    SYS_BM_GS1810_8HPv2,
    SYS_BM_GS1810_10HP,
    SYS_BM_GS1810_24EP,
    SYS_BM_GS1810_24HPv2,
    SYS_BM_GS1810_48HPv2,
    SYS_BM_GS1810_8v2,
    SYS_BM_GS1810_16v2,
    SYS_BM_GS1810_24Ev2,
    SYS_BM_GS1810_24v2,
    SYS_BM_GS1810_48v2,
    SYS_BM_GS1810_8HPv2a,
    SYS_BM_GS1810_10HPv2,
    SYS_BM_END
} sys_boardModel_Id_t;

typedef enum sys_boardPoe_chip_e
{
    /* The ordering is fixed and can't be changed. see cmd_tp_pse_id_set for more information */
    SYS_POE_CHIP_NONE = 0,
    SYS_POE_CHIP_BROADCOM_BCM59011,
    SYS_POE_CHIP_BROADCOM_BCM59111,
    SYS_POE_CHIP_BROADCOM_BCM59121,
    SYS_POE_CHIP_REALTEK_RTL8238B,
    SYS_POE_CHIP_END
} sys_boardPoe_chip_t;

typedef struct sys_board_conf_s
{
    sys_boardModel_Id_t   boardModelId;
    char                  boardName[SYS_BOARD_NAME_LEN];
    char                  boardRevision[SYS_BUF8_LEN];
    char                  chipName[SYS_CHIP_NAME_LEN];
    sys_boardPoe_chip_t   poe;
    uint8                 oidLen;
    const uint32          *pOidAry;
    char                  fwInitVer[SYS_BUF32_LEN];
    char                  fwVer[SYS_BUF32_LEN];
    char                  fwDescp[SYS_BUF32_LEN];
    char                  boardDescp[SYS_SYSTEM_DESCP_LEN];

    /* For new fields, add above this line. Or you should take care release script. */
    char                  hwVersion[SYS_BUF8_LEN];
    char                  fwID[SYS_BUF8_LEN];
} sys_board_conf_t;



/*
 * Macro Definition
 */
#define BID(__name) SYS_BM_GS1810_##__name
#define BID_EQ(__bId, __name) (BID(__name) == (__bId))
#define BID_CASE(__name) case BID(__name)

/* For IF condition */
#define BOARD_IS_8_SERIES(_bId)         (BID_EQ(_bId, 8)   || BID_EQ(_bId, 8v2))
#define BOARD_IS_16_SERIES(_bId)        (BID_EQ(_bId, 16)  || BID_EQ(_bId, 16v2))
#define BOARD_IS_24_SERIES(_bId)        (BID_EQ(_bId, 24)  || BID_EQ(_bId, 24v2))
#define BOARD_IS_48_SERIES(_bId)        (BID_EQ(_bId, 48)  || BID_EQ(_bId, 48v2))
#define BOARD_IS_24E_SERIES(_bId)       (BID_EQ(_bId, 24E) || BID_EQ(_bId, 24Ev2))

#define BOARD_IS_8_POE_SERIES(_bId)     (BID_EQ(_bId, 8HP) || BID_EQ(_bId, 8HPv2) || BID_EQ(_bId, 8HPv2a))
#define BOARD_IS_10_POE_SERIES(_bId)    (BID_EQ(_bId, 10HP)|| BID_EQ(_bId, 10HPv2))
#define BOARD_IS_24_POE_SERIES(_bId)    (BID_EQ(_bId, 24HP)|| BID_EQ(_bId, 24HPv2))
#define BOARD_IS_48_POE_SERIES(_bId)    (BID_EQ(_bId, 48HP)|| BID_EQ(_bId, 48HPv2))
#define BOARD_IS_24E_POE_SERIES(_bId)   (BID_EQ(_bId, 24EP))

/* For switch-case */
#define BOARD_8_SERIES_CASE         BID(8)   : BID_CASE(8v2)
#define BOARD_16_SERIES_CASE        BID(16)  : BID_CASE(16v2)
#define BOARD_24_SERIES_CASE        BID(24)  : BID_CASE(24v2)
#define BOARD_48_SERIES_CASE        BID(48)  : BID_CASE(48v2)
#define BOARD_24E_SERIES_CASE       BID(24E) : BID_CASE(24Ev2)

#define BOARD_8_POE_SERIES_CASE     BID(8HP) : BID_CASE(8HPv2) : BID_CASE(8HPv2a)
#define BOARD_8_POEv2_SERIES_CASE   BID(8HPv2) : BID_CASE(8HPv2a)
#define BOARD_10_POE_SERIES_CASE    BID(10HP): BID_CASE(10HPv2)
#define BOARD_24_POE_SERIES_CASE    BID(24HP): BID_CASE(24HPv2)
#define BOARD_48_POE_SERIES_CASE    BID(48HP): BID_CASE(48HPv2)
#define BOARD_24E_POE_SERIES_CASE   BID(24EP)

/*
 * Function Declaration
 */

/* Function Name:
 *      board_vendor_init
 * Description:
 *      Init vendor board module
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
extern int32 board_vendor_init(void);

#endif /* __BOARD_VENDOR_H__ */

