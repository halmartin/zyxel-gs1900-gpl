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
 * $Revision: 11946 $
 * $Date: 2010-08-12 09:51:11 +0800 (Thu, 12 Aug 2010) $
 *
 * Purpose : LLDP Web Page
 *
 * Feature : LLDP Web Page
 *
 */
#ifndef _WEB_LLDP_H_
#define _WEB_LLDP_H_

/*
 * Include Files
 */

/*
 * Symbol Definition
 */

#define WEB_LLDP_TX_INTERVAL        "tx_interval"
#define WEB_LLDP_REINIT_DELAY       "reinit_delay"
#define WEB_LLDP_HOLDTIME           "holdtime"
#define WEB_LLDP_TX_DELAY           "tx_delay"
#define WEB_LLDP_FAST_REPEAT_TIME   "fast_repeat_time"

#define WEB_LLDP_TLV_SYSTEM_NAME        "sysName"
#define WEB_LLDP_TLV_PORT_DESCRIPTION   "portDesc"
#define WEB_LLDP_TLV_SYSTEM_DESCRIPTION   "sysDesc"
#define WEB_LLDP_TLV_SYSTEM_CAPA        "sysCapa"
#define WEB_LLDP_TLV_MAC_PHY            "macPhy"
#define WEB_LLDP_TLV_TRUNK              "trunk"
#define WEB_LLDP_TLV_MAX_FRAME_SIZE     "maxFrameSize"
#define WEB_LLDP_TLV_MANAGEMENT_ADDR    "managementAddr"

#define WEB_LLDP_PORT               "lldpPort"

#define WEB_LLDP_MED_AUTO       "auto"
#define WEB_LLDP_MED_ID         "id"
#define WEB_LLDP_MED_APP        "app"
#define WEB_LLDP_MED_VID        "vid"
#define WEB_LLDP_MED_VTAG       "vtag"
#define WEB_LLDP_MED_L2PRI      "l2pri"
#define WEB_LLDP_MED_DSCP       "dscp"
#define WEB_LLDP_MED_SEL_ID     "sel_id"

#define WEB_LLDP_MED_PORT       "port"
#define WEB_LLDP_MED_EBL        "ebl"
#define WEB_LLDP_MED_TLV        "med_tlv"
#define WEB_LLDP_MED_NETWORK_POLICY        "policy"
#define WEB_LLDP_MED_TLV_POLICY        "tlvPolicy"
#define WEB_LLDP_MED_TLV_LOCAITON      "tlvLocation"
#define WEB_LLDP_MED_TLV_POE           "tlvPoe"
#define WEB_LLDP_MED_TLV_INVENTORY     "tlvInventory"
#define WEB_LLDP_MED_LOCAITON_PORT     "locationPort"
#define WEB_LLDP_MED_LOCAITON_LATI          "latitude"
#define WEB_LLDP_MED_LOCAITON_LATI_HID      "latitude_hid"
#define WEB_LLDP_MED_LOCAITON_LATI_DIR      "latitudeDir"
#define WEB_LLDP_MED_LOCAITON_LONG          "longitude"
#define WEB_LLDP_MED_LOCAITON_LONG_HID      "longitude_hid"
#define WEB_LLDP_MED_LOCAITON_LONG_DIR      "longitudeDir"
#define WEB_LLDP_MED_LOCAITON_ALTI          "altitude"
#define WEB_LLDP_MED_LOCAITON_ALTI_DIR      "altitudeDir"
#define WEB_LLDP_MED_LOCAITON_MAP           "map_datum_type"
#define WEB_LLDP_MED_LOCAITON_CIVIC_COUNTRYCODE   "countryCode"
#define WEB_LLDP_MED_LOCAITON_CIVIC_STATE   "state"
#define WEB_LLDP_MED_LOCAITON_CIVIC_COUNTRY   "country"
#define WEB_LLDP_MED_LOCAITON_CIVIC_CITY   "city"
#define WEB_LLDP_MED_LOCAITON_CIVIC_DISTR   "district"
#define WEB_LLDP_MED_LOCAITON_CIVIC_BLOCK   "block"
#define WEB_LLDP_MED_LOCAITON_CIVIC_STREET   "street"
#define WEB_LLDP_MED_LOCAITON_CIVIC_STREETDIR   "streetDir"
#define WEB_LLDP_MED_LOCAITON_CIVIC_TRASTREETSUF   "TraStreetSuf"
#define WEB_LLDP_MED_LOCAITON_CIVIC_STREETSUF   "streetSuf"
#define WEB_LLDP_MED_LOCAITON_CIVIC_HOUSE   "house"
#define WEB_LLDP_MED_LOCAITON_CIVIC_HOUSESUF   "houseSuf"
#define WEB_LLDP_MED_LOCAITON_CIVIC_LAND   "land"
#define WEB_LLDP_MED_LOCAITON_CIVIC_ADDLOC   "addLocation"
#define WEB_LLDP_MED_LOCAITON_CIVIC_NAME   "name"
#define WEB_LLDP_MED_LOCAITON_CIVIC_ZIPCODE   "zipCode"
#define WEB_LLDP_MED_LOCAITON_CIVIC_BUILDING   "building"
#define WEB_LLDP_MED_LOCAITON_CIVIC_APARTMENT   "apartment"
#define WEB_LLDP_MED_LOCAITON_CIVIC_FLOOR   "floor"
#define WEB_LLDP_MED_LOCAITON_CIVIC_ROOM   "room"
#define WEB_LLDP_MED_LOCAITON_CIVIC_PLACE   "place"
#define WEB_LLDP_MED_LOCAITON_CIVIC_POSTAL   "postal"
#define WEB_LLDP_MED_LOCAITON_CIVIC_BOX   "box"

//#define WEB_LLDP_MED_LOCAITON_COOR     "coor"
//#define WEB_LLDP_MED_LOCAITON_CIVIC    "civic"
#define WEB_LLDP_MED_LOCAITON_ECS      "ecs"


#define WEB_LLDP_MED_LOCAITON_LATI_LEN  7
#define WEB_LLDP_MED_LOCAITON_LONG_LEN  8
#define WEB_LLDP_MED_LOCAITON_ALTI_LEN  11
#define LLDP_MED_LOCAITON_CIVIC_START  4
#define LLDP_MED_LOCAITON_CIVIC_CLIENT  2   //Location of client
#define WEB_LLDP_MED_LOCAITON_CIVIC_VALUE_MAX  35
#define WEB_LLDP_MED_LOCAITON_CIVIC_LEN_MAX  150

typedef enum web_lldp_cmd_e
{
    WEB_LLDP_GLOBAL_SETTING_GET = (WEB_MOD_LLDP * WEB_CORE_MODCMD_TOTAL),
    WEB_LLDP_GLOBAL_SETTING_POST,
    WEB_LLDP_PORT_SETTING_GET,
    WEB_LLDP_PORT_SETTING_EDIT,
    WEB_LLDP_PORT_SETTING_POST,
    WEB_LLDP_NEIGHBORS_GET,
    WEB_LLDP_NEIGHBORS_PORT_DETAIL_GET,
    WEB_LLDP_NEIGHBORS_PORT_DEL_POST,
    WEB_LLDP_LOCAL_DEVICE_GET,
    WEB_LLDP_LOCAL_PORT_DETAIL_GET,
    WEB_LLDP_STATISTICS_GET,
    WEB_LLDP_STATISTICS_POST,
  #ifdef CONFIG_SYS_PROTO_LLDP_MED
    WEB_LLDP_MED_GET,
    WEB_LLDP_MED_AUTO_MODE_POST,
    WEB_LLDP_MED_NETWORK_POLICY_EDIT,
    WEB_LLDP_MED_NETWORK_POLICY_POST,
    WEB_LLDP_MED_NETWORK_POLICY_DEL_POST,
    WEB_LLDP_PORT_MED_GET,
    WEB_LLDP_PORT_MED_EDIT,
    WEB_LLDP_PORT_MED_POST,
    WEB_LLDP_PORT_MED_LOCATION_EDIT,
    WEB_LLDP_PORT_MED_LOCATION_POST,
  #endif /*CONFIG_SYS_PROTO_LLDP_MED*/
    WEB_MONITOR_LLDP_LOCAL_DEVICE_GET,
    WEB_LLDP_PORT_OVERLOAD_GET,
    WEB_LLDP_END,
} web_lldp_cmd_t;

#ifdef CONFIG_SYS_PROTO_LLDP_MED

typedef struct web_lldp_med_location_coor_s
{
    double      latitude;
    uint8       latitudeDir;    /* 1:North; 2:South */
    double      longitude;
    uint8       longitudeDir;   /* 1:East; 2:West */
    double      altitude;
    uint8       altitudeDir;    /* 1:Meters; 2:Floors */
    uint8       mapDatum;       /* 1:WGS84; 2:NAD83/NAVD88; 3:NAD83/MLLW*/
} web_lldp_med_location_coor_t;


typedef enum lldp_med_civic_type_e
{
    LLDP_MED_LOCAITON_CIVIC_STATE = 1,
    LLDP_MED_LOCAITON_CIVIC_COUNTRY,
    LLDP_MED_LOCAITON_CIVIC_CITY,
    LLDP_MED_LOCAITON_CIVIC_DISTR,
    LLDP_MED_LOCAITON_CIVIC_BLOCK,
    LLDP_MED_LOCAITON_CIVIC_STREET,

    LLDP_MED_LOCAITON_CIVIC_STREETDIR = 16,
    LLDP_MED_LOCAITON_CIVIC_TRASTREETSUF,
    LLDP_MED_LOCAITON_CIVIC_STREETSUF,
    LLDP_MED_LOCAITON_CIVIC_HOUSE,
    LLDP_MED_LOCAITON_CIVIC_HOUSESUF,
    LLDP_MED_LOCAITON_CIVIC_LAND,
    LLDP_MED_LOCAITON_CIVIC_ADDLOC,
    LLDP_MED_LOCAITON_CIVIC_NAME,
    LLDP_MED_LOCAITON_CIVIC_ZIPCODE,
    LLDP_MED_LOCAITON_CIVIC_BUILDING,
    LLDP_MED_LOCAITON_CIVIC_APARTMENT,
    LLDP_MED_LOCAITON_CIVIC_FLOOR,
    LLDP_MED_LOCAITON_CIVIC_ROOM,
    LLDP_MED_LOCAITON_CIVIC_PLACE,
    LLDP_MED_LOCAITON_CIVIC_POSTAL,
    LLDP_MED_LOCAITON_CIVIC_BOX,
    LLDP_MED_LOCAITON_CIVIC_END,
} lldp_med_civic_type_t;


typedef struct web_lldp_med_location_civic_s
{
    uint8       countryCode[2+1];
    uint8       state[WEB_LLDP_MED_LOCAITON_CIVIC_VALUE_MAX+1];
    uint8       country[WEB_LLDP_MED_LOCAITON_CIVIC_VALUE_MAX+1];
    uint8       city[WEB_LLDP_MED_LOCAITON_CIVIC_VALUE_MAX+1];
    uint8       district[WEB_LLDP_MED_LOCAITON_CIVIC_VALUE_MAX+1];
    uint8       block[WEB_LLDP_MED_LOCAITON_CIVIC_VALUE_MAX+1];
    uint8       street[WEB_LLDP_MED_LOCAITON_CIVIC_VALUE_MAX+1];
    uint8       streetDir[WEB_LLDP_MED_LOCAITON_CIVIC_VALUE_MAX+1];
    uint8       traStreetSuf[WEB_LLDP_MED_LOCAITON_CIVIC_VALUE_MAX+1];
    uint8       streetSuf[WEB_LLDP_MED_LOCAITON_CIVIC_VALUE_MAX+1];
    uint8       house[WEB_LLDP_MED_LOCAITON_CIVIC_VALUE_MAX+1];
    uint8       houseSuf[WEB_LLDP_MED_LOCAITON_CIVIC_VALUE_MAX+1];
    uint8       land[WEB_LLDP_MED_LOCAITON_CIVIC_VALUE_MAX+1];
    uint8       addLoca[WEB_LLDP_MED_LOCAITON_CIVIC_VALUE_MAX+1];
    uint8       name[WEB_LLDP_MED_LOCAITON_CIVIC_VALUE_MAX+1];
    uint8       zipCode[WEB_LLDP_MED_LOCAITON_CIVIC_VALUE_MAX+1];
    uint8       building[WEB_LLDP_MED_LOCAITON_CIVIC_VALUE_MAX+1];
    uint8       apartment[WEB_LLDP_MED_LOCAITON_CIVIC_VALUE_MAX+1];
    uint8       floor[WEB_LLDP_MED_LOCAITON_CIVIC_VALUE_MAX+1];
    uint8       room[WEB_LLDP_MED_LOCAITON_CIVIC_VALUE_MAX+1];
    uint8       place[WEB_LLDP_MED_LOCAITON_CIVIC_VALUE_MAX+1];
    uint8       postal[WEB_LLDP_MED_LOCAITON_CIVIC_VALUE_MAX+1];
    uint8       box[WEB_LLDP_MED_LOCAITON_CIVIC_VALUE_MAX+1];
} web_lldp_med_location_civic_t;

typedef struct web_lldp_med_location_s
{
    web_lldp_med_location_coor_t   location;
    web_lldp_med_location_civic_t   civic;
    uint8                           ecsElin[MAX_LOCATION_ECS_ELIN_LEN+1];
} web_lldp_med_location_t;

typedef struct lldp_med_location_coor_s
{
    uint32    laRes:6                       __attribute__((packed)) ;
    uint32    latiInt:9                     __attribute__((packed)) ;
    uint32    latiFra:25                    __attribute__((packed)) ;

    uint32    loRes:6                       __attribute__((packed)) ;
    uint32    longInt:9                     __attribute__((packed)) ;
    uint32    longFra:25                    __attribute__((packed)) ;

    uint32    aT:4                          __attribute__((packed)) ;
    uint32    altRes:6                      __attribute__((packed)) ;
    uint32    altInt:22                     __attribute__((packed)) ;
    uint32    altFra:8                      __attribute__((packed)) ;

    uint32    datum:8                       __attribute__((packed)) ;
} lldp_med_location_coor_t;

#endif /*CONFIG_SYS_PROTO_LLDP_MED*/


/*
 * Data Declaration
 */
extern WEB_FUNCTION_WRAPPER_T lldpWrapper;

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
/* Function Name:
 *      web_lldp_globalSetting_get
 * Description:
 *      Show LLDP global setting page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_lldp_globalSetting_get(void);

/* Function Name:
 *      web_lldp_globalSetting_post
 * Description:
 *      Setup LLDP global settings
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
extern int32 web_lldp_globalSetting_post(void);

/* Function Name:
 *      web_lldp_portSetting_get
 * Description:
 *      Show LLDP port setting page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_lldp_portSetting_get(void);

/* Function Name:
 *      web_lldp_portSetting_edit
 * Description:
 *      Show LLDP port setting edit page
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_lldp_portSetting_edit(void);

/* Function Name:
 *      web_lldp_portSetting_post
 * Description:
 *      Setup LLDP port settings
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
extern int32 web_lldp_portSetting_post(void);

/* Function Name:
 *      web_lldp_neighbors_get
 * Description:
 *      Show LLDP remote neighbors information
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_lldp_neighbors_get(void);

/* Function Name:
 *      web_lldp_neighbor_port_detail_get
 * Description:
 *      Show LLDP remote neighbors detail information
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_lldp_neighbor_port_detail_get(void);

/* Function Name:
 *      web_lldp_neighbor_port_detail_get
 * Description:
 *      Show LLDP remote neighbors detail information
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_lldp_neighbor_port_delete_post(void);

/* Function Name:
 *      web_lldp_local_device_get
 * Description:
 *      Show LLDP local device information
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_lldp_local_device_get(void);

/* Function Name:
 *      web_lldp_local_port_detail_get
 * Description:
 *      Show LLDP detail local port information
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_lldp_local_port_detail_get(void);

#ifdef CONFIG_SYS_PROTO_LLDP_MED
/* Function Name:
 *      web_lldp_medSetting_get
 * Description:
 *      Show LLDP med configuration
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_lldp_medSetting_get(void);

/* Function Name:
 *      web_lldp_medAutoMode_post
 * Description:
 *      Setup LLDP med auto mode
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
extern int32 web_lldp_medAutoMode_post(void);

/* Function Name:
 *      web_lldp_medNetworkPolicy_edit
 * Description:
 *      Edit LLDP med network policy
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
extern int32 web_lldp_medNetworkPolicy_edit(void);

/* Function Name:
 *      web_lldp_medNetworkPolicy_post
 * Description:
 *      Setup LLDP med network policy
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
extern int32 web_lldp_medNetworkPolicy_post(void);

/* Function Name:
 *      web_lldp_medNetworkPolicyDel_post
 * Description:
 *      Setup LLDP med network policy deletion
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
extern int32 web_lldp_medNetworkPolicyDel_post(void);

/* Function Name:
 *      web_lldp_portMed_get
 * Description:
 *      Show LLDP port med configuration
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
extern int32 web_lldp_portMed_get(void);

/* Function Name:
 *      web_lldp_portMed_edit
 * Description:
 *      Edit LLDP port med configuration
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
extern int32 web_lldp_portMed_edit(void);

/* Function Name:
 *      web_lldp_portMed_post
 * Description:
 *      Setup LLDP port med configuration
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
extern int32 web_lldp_portMed_post(void);


/* Function Name:
 *      web_lldp_portMedLocation_edit
 * Description:
 *      Get LLDP port med location configuration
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
extern int32 web_lldp_portMedLocation_edit(void);

/* Function Name:
 *      web_lldp_portMedLocation_post
 * Description:
 *      Post LLDP port med location configuration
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
extern int32 web_lldp_portMedLocation_post(void);
#endif /*CONFIG_SYS_PROTO_LLDP_MED*/

/* Function Name:
 *      web_lldp_portOverload_get
 * Description:
 *      Show LLDP overload information
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_lldp_portOverload_get(void);

/* Function Name:
 *      web_lldp_statistics_get
 * Description:
 *      Show LLDP statistics information
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_lldp_statistics_get(void);

/* Function Name:
 *      web_lldp_statistics_clear
 * Description:
 *      clear LLDP statistics information from LLDP Agent
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 web_lldp_statistics_clear(void);

extern int32 web_monitor_lldp_local_device_get(void);


#endif /* _WEB_LLDP_H_ */


