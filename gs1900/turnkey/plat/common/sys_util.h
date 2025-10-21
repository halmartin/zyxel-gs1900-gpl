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
 * $Revision: 14594 $
 * $Date: 2010-12-03 19:20:28 +0800 (Fri, 03 Dec 2010) $
 *
 * Purpose : Define software system utility
 *
 * Feature : System utility definition
 *
 */

#ifndef __COMMON_SYS_UTIL_H__
#define __COMMON_SYS_UTIL_H__

/*
 * Include Files
 */
#include <common/sys_def.h>

/*
 * Symbol Definition
 */

/* DEBUG */
#define SYS_DBG_NOTICE_MSG_FILE     "/tmp/dbgNoticeMsg"
#define SYS_DBG_NOTICE_MSG_MAX_LEN  64

/*
 * Data Type Declaration
 */

/*
 * Macro Definition
 */
#ifndef min
#define min(x, y)               ((x) > (y) ? (y) : (x))
#endif

#define SYS_STR2UINT(str)              (sys_util_str2ul_ret(str))

#define SYS_MEM_SET(var)                        \
    do { osal_memset(&var, 0xFF, sizeof(var)); } while (0)

#define SYS_MEM_CLEAR(var)                       \
    do { osal_memset(&var, 0, sizeof(var)); } while (0)

#define SYS_MEM_ALLOC(_buf, _size)                      \
do {                                                    \
    if (NULL == (_buf = osal_alloc(_size)))             \
        return SYS_ERR_OUT_OF_MEMORY;                   \
    osal_memset(_buf, 0, _size);                        \
} while(0)

#define SYS_MEM_ALLOC_HDL(_buf, _size, _errHandle, ret) \
do {                                                    \
    if (NULL == (_buf = osal_alloc(_size)))             \
    {                                                   \
        ret = SYS_ERR_OUT_OF_MEMORY;                    \
        goto _errHandle;                                \
    }                                                   \
    osal_memset(_buf, 0, _size);                        \
} while(0)

#define SYS_MEM_FREE(_ptr)  \
    do {                        \
        if (NULL != _ptr)       \
            osal_free(_ptr);    \
} while (0)

#define SYS_MAX(a,b)                   ((a) > (b) ? (a) : (b))
#define SYS_MIN(a,b)                   ((a) < (b) ? (a) : (b))

#define SYS_DIM(array)                 (sizeof(array) / sizeof(array[0]))
#define SYS_DIV_ROUNDUP(value,round)   (((value) + (round) - 1) / (round))

#define SYS_UINT32_LOW16(u32)                    \
    ((uint16)((u32) & 0xFFFF))

#define SYS_UINT32_HIGH16(u32)                   \
    ((uint16)(((u32) >> 16) & 0xFFFF))

#define SYS_UINT32_LOW8(u32)                     \
    ((uint8)((u32) & 0xFF))

#define SYS_UINT32_HIGH8(u32)                    \
    ((uint8)(((u32) >> 24) & 0xFF))

#define SYS_UINT32_SWAP(u32)                     \
        ((((u32) & 0xff000000U) >> 24) |        \
         (((u32) & 0x00ff0000U) >>  8) |        \
         (((u32) & 0x0000ff00U) <<  8) |        \
         (((u32) & 0x000000ffU) << 24))

#define SYS_SHIFT_BIT(bit)                  (1 << bit)

#define MAC_PRINT "%02x:%02x:%02x:%02x:%02x:%02x"
#define MAC_PRINT_ARG(mac) \
    (mac)[0], (mac)[1], (mac)[2], (mac)[3], (mac)[4], (mac)[5]

#define IPADDR_PRINT "%d.%d.%d.%d"
#define IPADDR_PRINT_ARG(ip) \
    ((ip) & 0xFF000000) >> 24, ((ip) & 0xFF0000) >> 16, ((ip) & 0xFF00) >> 8, (ip) & 0xFF

#define IPADDRV6_PRINT "%X:%X:%X:%X:%X:%X:%X:%X"
#define IPADDRV6_PRINT_ARG(ipv6) \
    *((uint16 *)&ipv6[0]), *((uint16 *)&ipv6[2]), *((uint16 *)&ipv6[4]), *((uint16 *)&ipv6[6]), \
    *((uint16 *)&ipv6[8]), *((uint16 *)&ipv6[10]), *((uint16 *)&ipv6[12]), *((uint16 *)&ipv6[14])

/*
 * Function Declaration
 */
/* Function Name:
 *      sys_util_getnext
 * Description:
 *      Convert IP address from string to number
 * Input:
 *      src - pointer to the start of the source string
 *      separator - the symbol used to separate the token
 * Output:
 *      dest - destination of the next token to be placed
 *      len - length of token
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 sys_util_getnext(char *src, char separator, char *dest, int32 *len);

/* Function Name:
 *      sys_util_str2Ip
 * Description:
 *      Convert IP address from string to number
 * Input:
 *      str - IP address string
 * Output:
 *      ip - IP address number
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 sys_util_str2Ip(char *str, uint32 *ip);

/* Function Name:
 *      sys_util_ip2Str
 * Description:
 *      Convert IP address from number to string
 * Input:
 *      ip - IP address number
 * Output:
 *      str - IP address string
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 sys_util_ip2Str(uint32 ip, char *str);

/* Function Name:
 *      sys_util_ipv62Str
 * Description:
 *      Convert IPv6 address from number to string
 * Input:
 *      src - IPv6 address number
 *      size
 * Output:
 *      dst - IPv6 address string
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *    None
 */
extern int32 sys_util_ipv62Str(uint8 *src, uint8 *dst, int size);

/* Function Name:
 *      sys_util_str2Mac
 * Description:
 *      Convert MAC address from string to unsigned char array
 * Input:
 *      str - MAC address string
 * Output:
 *      mac - MAC address array
 * Return:
 *      SYS_ERR_OK
 * Note:
 *    None
 */
extern int32 sys_util_str2Mac(char *str, uint8 *mac);

/* Function Name:
 *      sys_util_mac2Str
 * Description:
 *      Convert MAC address from unsigned char array to string
 * Input:
 *      mac - MAC address array
 * Output:
 *      str - MAC address string
 * Return:
 *      SYS_ERR_OK
 * Note:
 *    None
 */
extern int32 sys_util_mac2Str(uint8 *mac, char *str);

/* Function Name:
 *      sys_util_hexStr2byteArray
 * Description:
 *      Convert hexadecimal ascii string to byte array
 * Input:
 *      pStr - hexadecimal ascii string
 * Output:
 *      valArray - array pointer of converted number
 * Return:
 *      None
 * Note:
 *      None
 */
extern int32 sys_util_hexStr2byteArray(const char *pStr, uint8 *valArray);

/* Function Name:
 *      sys_util_byteArray2hexStr
 * Description:
 *      Convert byte array to hexadecimal ascii string
 * Input:
 *      valArray - pointer of byte array
 * Output:
 *      pStr - hexadecimal ascii string
 * Return:
 *      None
 * Note:
 *      None
 */
extern int32 sys_util_byteArray2hexStr(uint8 *valArray, uint16 size, char *pStr);

/* Function Name:
 *      sys_util_str2ul_ret
 * Description:
 *      Convert ascii string to integer
 * Input:
 *      pStr - ascii string
 * Output:
 *      None
 * Return:
 *      Converted integer
 * Note:
 *      Please use marco SYS_STR2UINT() instead of sys_util_str2ul_ret()
 */
extern uint32 sys_util_str2ul_ret(const char *pStr);

/* Function Name:
 *      sys_util_str2ulmask
 * Description:
 *      Convert string (1 based) to 32bits mask (0 based)
 * Input:
 *      str     - value mask string
 * Output:
 *      pUlmask - value mask pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_OUT_OF_RANGE
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sys_util_str2ulMask(const char *str, uint32 *pUlmask);

/* Function Name:
 *      sys_util_ulMask2Str
 * Description:
 *      Convert 32 bits mask (0 based) to string (1 based)
 * Input:
 *      ulmask  - value mask
 *      len     - maximum string length
 * Output:
 *      str     - value mask string
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sys_util_ulMask2Str(uint32 ulmask, char *str, uint32 len);

/* Function Name:
 *      sys_util_namestrcpy
 * Description:
 *      Copy a name string
 * Input:
 *      pDest - pointer to destination name string
 *      pSrc  - pointer to source string
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_STR_LEN_EXCEED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sys_util_namestrcpy(sys_namestr_t *pDest, const char *pSrc);

/* Function Name:
 *      sys_util_bitmaskIsClear_ret
 * Description:
 *      Check the bit mask is empty or not
 * Input:
 *      maskAddr - bit mask addr
 *      bitIdx   - bit index in mask to calculate
 *      bitNum   - bit number of bit mask
 * Output:
 *      None
 * Return:
 *      TRUE - bit mask is empty
 *      FALSE - bit mask is not empty
 * Note:
 *      None
 */
extern int32 sys_util_bitmaskIsClear_ret(uint32 *maskAddr, uint32 bitIdx, uint32 bitNum);

/* Function Name:
 *      sys_util_bitmaskIsAllSet_ret
 * Description:
 *      Check the bit mask is empty or not
 * Input:
 *      maskAddr - bit mask addr
 *      bitIdx   - bit index in mask to calculate
 *      bitNum   - bit number of bit mask
 * Output:
 *      None
 * Return:
 *      TRUE - bit mask is empty
 *      FALSE - bit mask is not empty
 * Note:
 *      None
 */
extern int32 sys_util_bitmaskIsAllSet_ret(uint32 *maskAddr, uint32 bitIdx, uint32 bitNum);

/* Function Name:
 *      sys_util_bitmaskIsClear_ret
 * Description:
 *      Check two bit masks are equal or not
 * Input:
 *      maskAddr1 - bit mask addr
 *      maskAddr2 - bit mask addr
 *      bitNum    - bit number of bit mask
 * Output:
 *      None
 * Return:
 *      TRUE  - two bit masks are equal
 *      FALSE - two bit masks are not equal
 * Note:
 *      None
 */
extern int32 sys_util_bitmaskIsEqual_ret(uint32 *maskAddr1, uint32 *maskAddr2, uint32 bitNum);

/* Function Name:
 *      sys_util_fileRead
 * Description:
 *      Read content of specific file
 * Input:
 *      pFilename - specific file name
 *      nbytes    - amount of data to read
 * Output:
 *      pBuffer   - buffer to put read data
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_FAILED
 * Note:
 *
 */
extern int32 sys_util_fileRead(char *pFilename, char *pBuffer, uint32 nbytes);

/* Function Name:
 *      sys_util_fileWrite
 * Description:
 *      Write data to specific file.
 * Input:
 *      pFilename - specific file name
 *      pBuffer   - data to write to file
 *      nbytes    - number of bytes of data
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_FAILED
 * Note:
 *      1. The file will be created if doest not exist
 */
extern int32 sys_util_fileWrite(char *pFilename, char *pBuffer, uint32 nbytes);

/* Function Name:
 *      sys_util_fileAppend
 * Description:
 *      Append data to specific file.
 * Input:
 *      pFilename - specific file name
 *      pBuffer   - data to write to file
 *      nbytes    - number of bytes of data
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_FAILED
 * Note:
 *      1. The file will be created if doest not exist
 */
extern int32 sys_util_fileAppend(char *pFilename, char *pBuffer, uint32 nbytes);

/* Function Name:
 *      sys_util_fileExist_ret
 * Description:
 *      Check file is exist or not
 * Input:
 *      pFilename - file name to check
 * Output:
 *      None
 * Return:
 *      TRUE  - file exist
 *      FALSE - file not exist
 * Note:
 *      None
 */
extern int32 sys_util_fileExist_ret(char *pFilename);

/* Function Name:
 *      sys_util_fileSize
 * Description:
 *      Get the file size
 * Input:
 *      pFilename - file name to check
 * Output:
 *      size
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_FILE_OPEN
 *      SYS_ERR_FILE_READ
 * Note:
 *      Only support kernel space.
 */
extern int32 sys_util_fileSize(char *pFilename, uint32 *size);

/* Function Name:
 *      sys_util_updateNoticeMsg
 * Description:
 *      Update the notice message
 * Input:
 *      pMessage - the message to be added into noticeMsg file
 *      isAppend  - append or overwrite existing
 * Output:
 *      size
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FILE_SIZE
 * Note:
 *      The maximum size of noticeMsg file is SYS_DBG_NOTICE_MSG_MAX_LEN.
 */
extern int32 sys_util_updateNoticeMsg(char *pMessage, uint8 isAppend);

#endif

