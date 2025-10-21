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
 * $Revision: 16301 $
 * $Date: 2011-03-16 11:53:16 +0800 (Wed, 16 Mar 2011) $
 *
 * Purpose : SAL Utilities
 *
 * Feature : SAL Utilities
 *
 */
#ifndef __SAL_UTIL_H__
#define __SAL_UTIL_H__

/*
 * Include Files
 */
#include <errno.h>
#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/ioctl.h>
#include <common/sys_util.h>
#include <ski/ski_core.h>
#include <libsal/sal_type.h>
#include <libsal/sal_trunk.h>
#include <sys/wait.h>
#include <libsal/sal_qos.h>
#include <libcfg/cfg.h>

/*
 * Symbol Definition
 */
#define MAX_FILECOPY_BUF_SIZE           512000
#define MAX_CMD_EXECUTE_ARGS            16


typedef enum sys_crypt_keyType_e
{
    SYS_CRYPT_KEYTYPE_RSA_V1 = 0,     //private and public for ssh v1
    SYS_CRYPT_KEYTYPE_RSA_V2,         //private and public for ssh v2
    SYS_CRYPT_KEYTYPE_DSA_V2,         //private and public for ssh v2
    SYS_CRYPT_KEYTYPE_RSA_PUBKEY_V1,  //for show ssh private to public
    SYS_CRYPT_KEYTYPE_RSA_PUBKEY_V2,  //for show ssh private to public
    SYS_CRYPT_KEYTYPE_DSA_PUBKEY_V2,  //for show ssh private to public
    SYS_CRYPT_KEYTYPE_SSL_HTTPS,      //for https session
    SYS_CRYPT_KEYTYPE_SSL_HTTPS_DEFAULT, //for https session and factory default
    SYS_CRYPT_KEYTYPE_RSA_HTTP,       //for http encript password
    SYS_CRYPT_KEYTYPE_END,
} sys_crypt_keyType_t;

typedef enum sys_ip_type_e
{
    SYS_IP_TYPE_NORMAL = 0,
    SYS_IP_TYPE_UNICAST,
    SYS_IP_TYPE_MULTICAST,
    SYS_IP_TYPE_BROADCAST,
    SYS_IP_TYPE_END
} sys_ip_type_t;

typedef enum
{
    SYS_CMD_EXE_NO_STDOUT   = (1 << 1),
    SYS_CMD_EXE_NO_STDERR   = (1 << 2),
    SYS_CMD_EXE_BACKGROUND  = (1 << 3),
    SYS_CMD_EXE_END
} sys_cmd_exe_flag_t;

typedef enum sys_mac_type_e
{
    SYS_MAC_TYPE_NORMAL = 0,
    SYS_MAC_TYPE_UNICAST,
    SYS_MAC_TYPE_MULTICAST,
    SYS_MAC_TYPE_BROADCAST,
    SYS_MAC_TYPE_END
} sys_mac_type_t;

typedef enum sys_ssl_cert_info_e
{
    SYS_SSL_CERT_START_DATE,
    SYS_SSL_CERT_END_DATE,
    SYS_SSL_CERT_SUBJECT,
    SYS_SSL_CERT_ISSUER,
    SYS_SSL_CERT_END
} sys_ssl_cert_info_t;

/*
* Data Declaration
*/

/*
* Macro Definition
*/
#define FLOCK(_fp)  lockf(fileno(_fp), F_LOCK, 0)
#define FULOCK(_fp) lockf(fileno(_fp), F_ULOCK, 0)
#define UNIT                               (cfg_currUnitId_ret())
#define UNIT_SET(u)                        (cfg_currUnitId_set(u))

#define STR2QMSK(str, pQMsk)               (sal_util_str2Queuemask(str, pQMsk))

#define IS_STR_HAS_INVALID_CHAR(str, validChars) (!sal_util_validStringCheck_ret(str, validChars))

#define IS_IPV4_UADDR_INVALID(ip) \
    (FALSE == sal_util_ipv4addrValid_ret(ip, 1))

#define IS_IPV4_MADDR_INVALID(ip) \
    (FALSE == sal_util_ipv4addrValid_ret(ip, 2))

#define IS_IPV4_MASK_INVALID(mask) \
    ((SYS_ERR_FAILED == sal_util_ipv4subnet_vlidate(mask)) ? 1 : 0)

#define SAL_UTIL_MAC_COPY(d, s)            \
do {                                       \
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; \
    d[3] = s[3]; d[4] = s[4]; d[5] = s[5]; \
} while (0)

#define IS_HOST_EXIST(hostname) (TRUE == sal_util_hostExistChk_ret(hostname))
#define STRING_VALIDATE(pStr, allowEmpty) (sal_util_string_chk(pStr, FALSE, FALSE, allowEmpty))
#define SNMP_STRING_VALIDATE(pStr, allowEmpty) (sal_util_string_chk(pStr, FALSE, TRUE, allowEmpty))
#define FILENAME_VALIDATE(pStr, allowEmpty) (sal_util_string_chk(pStr, TRUE, FALSE, allowEmpty))

#define IS_IPV4_ADDRSTR_VALID(ipStr) (TRUE == sal_util_ipv4StrValidate_ret(ipStr, SYS_IP_TYPE_NORMAL))
#define IS_IPV4_ADDRSTR_INVALID(ipStr) (FALSE == sal_util_ipv4StrValidate_ret(ipStr, SYS_IP_TYPE_NORMAL))
#define IS_IPV4_UADDRSTR_VALID(ipStr) (TRUE == sal_util_ipv4StrValidate_ret(ipStr, SYS_IP_TYPE_UNICAST))
#define IS_IPV4_UADDRSTR_INVALID(ipStr) (FALSE == sal_util_ipv4StrValidate_ret(ipStr, SYS_IP_TYPE_UNICAST))
#define IS_IPV4_MADDRSTR_VALID(ipStr) (TRUE == sal_util_ipv4StrValidate_ret(ipStr, SYS_IP_TYPE_MULTICAST))
#define IS_IPV4_MADDRSTR_INVALID(ipStr) (FALSE == sal_util_ipv4StrValidate_ret(ipStr, SYS_IP_TYPE_MULTICAST))
#define IS_IPV4_BADDRSTR_VALID(ipStr) (TRUE == sal_util_ipv4StrValidate_ret(ipStr, SYS_IP_TYPE_BROADCAST))
#define IS_IPV4_BADDRSTR_INVALID(ipStr) (FALSE == sal_util_ipv4StrValidate_ret(ipStr, SYS_IP_TYPE_BROADCAST))
#define IS_IPV6_ADDRSTR_VALID(ipStr) (TRUE == sal_util_ipv6StrValidate_ret(ipStr, SYS_IP_TYPE_NORMAL))
#define IS_IPV6_ADDRSTR_INVALID(ipStr) (FALSE == sal_util_ipv6StrValidate_ret(ipStr, SYS_IP_TYPE_NORMAL))
#define IS_IPV6_UADDRSTR_VALID(ipStr) (TRUE == sal_util_ipv6StrValidate_ret(ipStr, SYS_IP_TYPE_UNICAST))
#define IS_IPV6_UADDRSTR_INVALID(ipStr) (FALSE == sal_util_ipv6StrValidate_ret(ipStr, SYS_IP_TYPE_UNICAST))
#define IS_IPV6_MADDRSTR_VALID(ipStr) (TRUE == sal_util_ipv6StrValidate_ret(ipStr, SYS_IP_TYPE_MULTICAST))
#define IS_IPV6_MADDRSTR_INVALID(ipStr) (FALSE == sal_util_ipv6StrValidate_ret(ipStr, SYS_IP_TYPE_MULTICAST))
#define IS_HOST_EXIST(hostname) (TRUE == sal_util_hostExistChk_ret(hostname))
#define IS_HOSTNAME_VALID(hostname) (TRUE == sal_util_hostnameStrValidate_ret(hostname))
#define IS_HOSTNAME_INVALID(hostname) (FALSE == sal_util_hostnameStrValidate_ret(hostname))

#define SYSTEM_CMD_EXECUTE(__path__,__cmdstr__,__flags__) \
            sal_util_cmd_execute(__path__,__cmdstr__,__flags__)

#define SAL_UTIL_AES_CRTYPED_LENGTH(_plainTextLength) ((((_plainTextLength) + 16) / 16) * 16)
#define SAL_UTIL_CRYPTED_STRING_SIZE(_plainLength) (((SAL_UTIL_AES_CRTYPED_LENGTH(_plainLength) + 12 + 2) / 3) * 4)

/*
* Function Declaration
*/
extern char *crypt(const char *key, const char *salt);

/* Function Name:
 *      sal_util_ioctl
 * Description:
 *      Communicate with Kernal
 * Input:
 *      cmdId - The command id that kernel will take action
 *      pData - pointer of data to be passed or retrieved
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_SOCKET
 *      SYS_ERR_IOCTL
 * Note:
 *      None
 */
extern int32 sal_util_ioctl(uint32 cmdId, void *pData);

/* Function Name:
 *      sal_util_file_exist
 * Description:
 *      Check if the file exist or not
 * Input:
 *      filename - the file name which need checking
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FILE_NOT_EXIST
 * Note:
 *      None
 */
extern int32 sal_util_file_exist(char *filename);

/* Function Name:
 *      sal_util_fileSize_ret
 * Description:
 *      Check if the file exist or not
 * Input:
 *      filename - the file name which need checking
 * Output:
 *      None
 * Return:
 *      file size
 * Note:
 *      None
 */
extern uint32 sal_util_fileSize_ret(char *filename);

/* Function Name:
 *      sal_util_isLinkedFile_ret
 * Description:
 *      Check the file is linked by the symbolic link or not
 * Input:
 *      symblink - symbolic link name
 *      filename - the file name which need checking
 * Output:
 *      None
 * Return:
 *      TRUE
 *      FALSE
 * Note:
 *      None
 */
extern int32 sal_util_isLinkedFile_ret(char *symblink, char *filename);

/* Function Name:
 *      sal_util_isFileConsistent_ret
 * Description:
 *      Check two files are consistent or not
 * Input:
 *      srcFilename - compare source file name
 *      tarFilename - compare target file name
 * Output:
 *      None
 * Return:
 *      TRUE
 *      FALSE
 * Note:
 *      None
 */
extern int32 sal_util_isFileConsistent_ret(char *srcFilename, char *tarFilename);

/* Function Name:
 *      sal_util_file_touch
 * Description:
 *      Create an empty file
 * Input:
 *      filename - file name
 *      tofile   - destination file
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_FILE_OPEN
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_util_file_touch(char *filename);

/* Function Name:
 *      sal_util_file_copy
 * Description:
 *      Copy file
 * Input:
 *      fromfile - source file
 *      tofile   - destination file
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_FILE_OPEN
 *      SYS_ERR_FILE_SEEK
 *      SYS_ERR_FILE_SIZE
 *      SYS_ERR_FILE_READ
 *      SYS_ERR_FILE_WRITE
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_util_file_copy(char *fromfile, char *tofile);

/* Function Name:
 *      sal_util_file_sync
 * Description:
 *      Dump all buffered files to the file system.
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *
 */
extern int32 sal_util_file_sync(void);

/* Function Name:
 *      sal_util_file_read
 * Description:
 *      Read data from file.
 * Input:
 *      pFilename - specify the file name to read data
 *      pBuffer   - data buffer for store read data.
 *      nbytes    - number of bytes of data to read from file.
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_FAILED
 * Note:
 *
 */
extern int32 sal_util_file_read(char *pFilename, char *pBuffer, uint32 nbytes);

/* Function Name:
 *      sal_util_file_write
 * Description:
 *      Write data to a file.
 * Input:
 *      pFilename - specify the file name to write data
 *      pBuffer   - data buffer to write to file.
 *      nbytes    - number of bytes to write to file.
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_FAILED
 * Note:
 *      1) The file will be created, if the file does not exist.
 */
extern int32 sal_util_file_write(char *pFilename, char *pBuffer, uint32 nbytes);

/* Function Name:
 *      sal_util_dir_create
 * Description:
 *      Check if the file exist or not
 * Input:
 *      filename - the file name which need checking
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FILE_NOT_EXIST
 * Note:
 *      None
 */
extern int32 sal_util_dir_create(char *dirpath);

/* Function Name:
 *      sal_util_fileDateStr_get
 * Description:
 *      Copy file
 * Input:
 *      file - source file
 *      date - date string
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_util_fileDateStr_get(char *file, char *date);

/* Function Name:
 *      sal_util_randomfileName_gen
 * Description:
 *      Generate file name with random number in the tail
 * Input:
 *      path     - path string
 *      basename - random file base name
 * Output:
 *      filename - random file name
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_util_randomfileName_gen(char *path, char *basename, char *filename);

/* Function Name:
 *      sal_util_str2Queuemask
 * Description:
 *      Convert string to queuemask
 * Input:
 *      str        - queuemask string
 * Output:
 *      pQueuemask - queuemask pointer
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_QUEUE_ID
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_util_str2Queuemask(const char *str, sys_queuemask_t *pQueuemask);

/* Function Name:
 *      sal_util_crc32_ret
 * Description:
 *      Calculate crc32 checksum
 * Input:
 *      crc - crc checksum
 *      buf - data buffer
 *      len - data length
 * Output:
 *      None
 * Return:
 *      checksum
 * Note:
 *      None
 */
extern uint32 sal_util_crc32_ret(uint32 crc, const char *buf, uint32 len);

/* Function Name:
 *      sal_util_process_kill
 * Description:
 *      kill process by looking process keyword
 * Input:
 *      keyword - keyword of process
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int sal_util_process_kill(char *keyword);

/* Function Name:
 *      sal_util_currFreeMemSize_ret
 * Description:
 *      Get current free memory size
 * Input:
 *      None
 * Output:
 *      None
 * Return:
 *      free memory size
 * Note:
 *      None
 */
extern int32 sal_util_currFreeMemSize_ret(void);

/* Function Name:
 *      sal_util_password_encrypt
 * Description:
 *      Encrypted the password
 * Input:
 *      passwd  - password need to be encrypted
 *      saltstr - encryption salt string
 * Output:
 *      result  - encrypted password result
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_util_password_encrypt(char *passwd, char *saltstr, char *result);

/* Function Name:
 *      sal_util_validString_check
 * Description:
 *      Check the string contain invalid characters or not
 * Input:
 *      str        - string to be checked
 *      validChars - valid characters
 * Output:
 *      None
 * Return:
 *      TRUE
 *      FALSE
 * Note:
 *      None
 */
extern uint32 sal_util_validStringCheck_ret(char *str, char *validChars);

/* Function Name:
 *      sal_util_processNum_ret
 * Description:
 *      Return number of active process with specific keyword
 * Input:
 *      keyword - keyword of process
 * Output:
 *      None
 * Return:
 *      active process number
 * Note:
 *      None
 */
extern int32 sal_util_processNum_ret(char *keyword);

/* Function Name:
 *      sal_util_fileExtNameValid_ret
 * Description:
 *      Check file extenstion name is valid or not
 * Input:
 *      filename - filename to be checked
 *      extname  - valid file extension name
 * Output:
 *      None
 * Return:
 *      TRUE  - file extension name is valid
 *      FALSE - file extension name is invalid
 * Note:
 *      None
 */
extern int32 sal_util_fileExtNameValid_ret(char *filename, char *extname);

/* Function Name:
 *      sal_util_ipv4str_vlidate
 * Description:
 *      validate ipv4 string
 * Input:
 *      pStr - ascii string
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK      --   it's valid
 *      SYS_ERR_FAILED  --   it's not valid
 * Note:
 *
 */
extern int32 sal_util_ipv4str_vlidate(const char *str);

/* Function Name:
 *      sal_util_ipv6str_vlidate
 * Description:
 *      validate ipv6 string
 * Input:
 *      pStr - ascii string
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK      --   it's valid
 *      SYS_ERR_FAILED  --   it's not valid
 * Note:
 *
 */
extern int32 sal_util_ipv6str_vlidate (const char *str);

/* Function Name:
 *      sal_util_ipv4subnet_vlidate
 * Description:
 *      validate ipv4 sunbet mask
 * Input:
 *      ipSubnet - ip subnet mask
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK      --   it's valid
 *      SYS_ERR_FAILED  --   it's not valid
 * Note:
 *
 */
extern int32 sal_util_ipv4subnet_vlidate(uint32 ipSubnet);

/* Function Name:
 *      sal_util_ipv4addrValid_ret
 * Description:
 *      validate ipv4 address
 * Input:
 *      ip   - ip address
 *      type - 0 (all), 1 (unicast), 2 (multicast)
 * Output:
 *      None
 * Return:
 *      TRUE  - ip address is valid
 *      FALSE - ip address is invalid
 * Note:
 *
 */
extern int32 sal_util_ipv4addrValid_ret(uint32 ip, uint32 type);

extern int32 sal_util_getHostByName(uint32 *pIp, char *pName);
extern int32 sal_util_getHostByName2(char *pIp, char *pName);
/* Function Name:
 *      sal_util_hostExistChk_ret
 * Description:
 *      Check the host is exsit or not
 * Input:
 *      hostname - Host Name
 * Output:
 *      None
 * Return:
 *      TRUE  - host exist
 *      FALSE - unknown host
 * Note:
 *
 */
extern uint32 sal_util_hostExistChk_ret(char *hostname);

/* Function Name:
 *      sal_util_ipv4StrValidate_ret
 * Description:
 *      validate ipv4 string
 * Input:
 *      str  - ascii string
 *      type - ip type
 * Output:
 *      None
 * Return:
 *      TRUE   --   it's valid
 *      FALSE  --   it's not valid
 * Note:
 *
 */
extern int32 sal_util_ipv4StrValidate_ret(const char *str, sys_ip_type_t type);

/* Function Name:
 *      sal_util_ipv6StrValidate_ret
 * Description:
 *      validate ipv6 string
 * Input:
 *      str  - ascii string
 *      type - ip type
 * Output:
 *      None
 * Return:
 *      TRUE   --   it's valid
 *      FALSE  --   it's not valid
 * Note:
 *
 */
extern int32 sal_util_ipv6StrValidate_ret (const char *str, sys_ip_type_t type);

/* Function Name:
 *      sal_util_hostnameStrValidate_ret
 * Description:
 *      validate host name (RFC1034)
 * Input:
 *      pStr - ascii string
 * Output:
 *      None
 * Return:
 *      TRUE  - hostname is valid
 *      FALSE - hostname is invalid
 * Note:
 *
 */
extern uint32 sal_util_hostnameStrValidate_ret(char *str);

/* Function Name:
 *      sal_util_baudrateValid_ret
 * Description:
 *      Check valid baudrate
 * Input:
 *      baudrate - console baudrate
 * Output:
 *      None
 * Return:
 *      TRUE  - baudrate is valid
 *      FALSE - baudrate is invalid
 * Note:
 *
 */
extern int32 sal_util_baudrateValid_ret(uint32 baudrate);

/* Function Name:
 *      sal_util_str2lowerStr_xlate
 * Description:
 *      Translate all upper case char in ther string to lower case
 * Input:
 *      str - string need to be transrate
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 sal_util_str2lowerStr_xlate(char *str);

/* Function Name:
 *      sal_util_base64_encode
 * Description:
 *      Encode binary to base64 format
 * Input:
 *      input  - input binary
 *      length - input binary len
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern char *sal_util_base64_encode(char *input, int32 length);

/* Function Name:
 *      sal_util_base64_decode
 * Description:
 *      Decode base64 format to  binary
 * Input:
 *      input  - input base64 format string
 *      length - input length
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern char *sal_util_base64_decode(char *input, int32 length);

/* Function Name:
 *      sal_util_str_encrypt
 * Description:
 *      Encrypt string
 * Input:
 *      input  - input binary
 *      output - encrypted binary
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_util_str_encrypt(char *input, char *output);

/* Function Name:
 *      sal_util_str_decrypt
 * Description:
 *      Decrypt string
 * Input:
 *      input  - input binary
 *      output - decrypted binary
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_util_str_decrypt(char *input, char *output);

/* Function Name:
 *        sal_util_salt_get
 * Description:
 *        get token from password
 * Input:
 *        password   - user info password which contains type password salt and ciphertext
 * Output:
 *        salt       - random string
 *        hashvalue  - ciphertext of password
 * Return:
 *        SYS_ERR_STRING
 * Note:
 *        None
 */
extern int32 sal_util_salt_get(char *password, char *salt, char *hashvalue);

/* Function Name:
 *      sal_util_salt_gen
 * Description:
 *      generate salt
 * Input:
 *      salt
 * Output:
 *      salt       - random string
 * Return:
 *      SYS_ERR_OK
 * Note:
 *      None
 */
extern int32 sal_util_salt_gen(char *salt);

/* Function Name:
 *      _sal_util_sha256_hash
 * Description:
 *         Encrypt string with sha256
 * Input:
 *        userInfo - local username/password information
 * Output:
 *         out  - $8$SALT$ciphertext
 * Return:
 *         SYS_ERR_OK
 *         SYS_ERR_FAILED
 *        SYS_ERR_LOCALUSER_FULL
 * Note:
 *      None
 */
extern int32 sal_util_sha256_hash(const char *passwd, const char *salt, char *out);

/* Function Name:
 *      sal_util_md5_hash
 * Description:
 *      Get hash value with md5 of data
 * Input:
 *      data   - pointer of data
 *      len    - data length
 * Output:
 *      md5sum - string of md5sum hash value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_util_md5_hash(char *data, uint32 len, char *md5sum);

/* Function Name:
 *      sal_util_sha1_hash
 * Description:
 *      Get hash value with sha1 of data
 * Input:
 *      data    - pointer of data
 *      len     - data length
 * Output:
 *      sha1sum - string of sha1sum hash value
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None
 */
extern int32 sal_util_sha1_hash(char *data, uint32 len, char *sha1sum);

/* Function Name:
 *      sal_util_key_generate
 * Description:
 *      Generate ssh key by type
 * Input:
 *      type - indicate which key to generate
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *
 */
extern int32 sal_util_key_generate(sys_crypt_keyType_t type);

/* Function Name:
 *      sal_util_rsaModulus_get
 * Description:
 *      Get public modulus for http encription
 * Input:
 *      None
 * Output:
 *      pBuf - pointer of buffer to return msg. Buffer length must at least 256 bytes.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_util_rsaModulus_get(char *pBuf);

/* Function Name:
 *      sal_util_rsa_decrypt
 * Description:
 *      Decrypt encrypted message with rsa private key.
 * Input:
 *      privateKey  -- RSA private key file
 *      pEcryptMsg  -- message to decrypt. Must encrypt by base64.
 * Output:
 *      pDecryptMsg -- pointer of buffer to return decrypt msg.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_util_rsa_decrypt(char *privateKey, char *pEcryptMsg, char *pDecryptMsg);

/* Function Name:
 *      sal_util_string_chk
 * Description:
 *      check string validation
 * Input:
 *      pStr -- string input
 * Output:
 *       None.
 * Return:
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_STR_LEN_EMPTY
 *      SYS_ERR_STRING
 *      SYS_ERR_OK
 * Note:
 *     in valid string return TRUE
 */
extern int32 sal_util_string_chk(char *pStr, char isFilename, char isSNMP, char allowEmpty);

/* Function Name:
 *      sal_util_hostname_resolv
 * Description:
 *      Resolv the hostname to IPv4/IPv6 address string
 * Input:
 *      hostname - hostname
 *      size     - maximum size of address string
 * Output:
 *       pStr    - IPv4/IPv6 address string
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_DNS_RESOLVE
 * Note:
 *     None
 */
extern int32 sal_util_hostname_resolv(char *hostname, char *pStr, uint32 size);

/* Function Name:
 *      sal_util_cmd_execute
 * Description:
 *      To execute the specific command
 * Input:
 *      pPath - executiable binary file path
 *      pCmd  - specific command string
 *      flags - specific flags
 * Output:
 *      None
 * Return:
 *      specific command return value
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_FAILED
 * Note:
 *
 */
extern int32 sal_util_cmd_execute(char *pPath, char *pCmd, sys_cmd_exe_flag_t flags);

/* Function Name:
 *      sal_util_macStrValidate_ret
 * Description:
 *      validate MAC string
 * Input:
 *      str  - ascii string
 *      type - mac type
 * Output:
 *      None
 * Return:
 *      TRUE   --   it's valid
 *      FALSE  --   it's not valid
 * Note:
 *
 */
extern int32 sal_util_macStrValidate_ret(const char *str, sys_mac_type_t type);

/* Function Name:
 *      sal_util_add_entropy
 * Description:
 *      Add entropy to /dev/random and /dev/urandom
 * Input:
 *      buf  -- the entropy data to be added into RNG
 *      size -- size of input buffer
 *      addDevRandom - Add entropy to /dev/random too.
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      Check "/proc/sys/kernel/random/entropy_avail"
 *      for available size.
 */
extern int32 sal_util_add_entropy(void *buf,
                                  uint32 size,
                                  sys_enable_t addDevRandom);

/* Function Name:
 *      sal_util_key_pair_verify
 * Description:
 *      Verify certificate, key is pair or not
 * Input:
 *      prikey      -- RSA private key file
 *      certfile    -- certificate file
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_FILE_OPEN
 *      SYS_ERR_FILE_READ
 *      SYS_ERR_SSL_CERT_KEY_PAIR_MISMATCH
 * Note:
 *      None
 */
extern int32 sal_util_key_pair_verify(const char * const prikey, const char * const certfile);

/* Function Name:
 *      sal_util_SSLError_print
 * Description:
 *      Print SSL errors
 * Input:
 *      None.
 * Output:
 *      None
 * Return:
 *      None.
 * Note:
 *      None
 */
void sal_util_SSLError_print(void);

/* Function Name:
 *      sal_util_privateKey_encrypted
 * Description:
 *      Encrypted the private key with the passphrase
 * Input:
 *      prikeyFile      -- private key file
 *      passphrase      -- passPhrase
 *      encryptedKeyFile - private key file which is encrypted with passphrase
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_FILE_OPEN
 *      SYS_ERR_FILE_READ
 * Note:
 *      None
 */
int32 sal_util_privateKey_encrypted(const char * const prikeyFile,
                                    const char * const passphrase,
                                    const char * const encryptedKeyFile);

/* Function Name:
 *      sal_util_verify_pkcs12
 * Description:
 *      Verify PKCS#12 files
 * Input:
 *      None
 * Output:
 *      fileName - the file to be validate. Maximum allow length is 256.
 *      passPhrase - the pass phrase of given key. NULL if no pass phrase is needed.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_FILE_OPEN
 *      SYS_ERR_FILE_READ
 *      SYS_ERR_SSL_CERT_INVALID_PKCS_FILE
 * Note:
 *      None
 */
extern int32 sal_util_verify_pkcs12(const char * const fileName, const char * const passPhrase);

/* Function Name:
 *      sal_util_parse_and_extrace_pkcs12
 * Description:
 *      Parsing the PKCS#12 file and extract the certificates and key from it.
 * Input:
 *      pkcsFile     - the pkcs#12 file
 *      destCertFile - the destination file of output certificate(s)
 *      destKeyFile  - the destination file of output private key (encrypted with AES-128-CES algorithm)
 *      passPhrase   - the key to parse PKCS file and also become the pass phrase of output private key
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      This API will try to parse the input file and extract the certificates and key from it.
 *      Only validates the PKCS file and it's caller's duty to validate the certificate and private key file.
 */
extern int32 sal_util_parse_and_extrace_pkcs12(const char * const pkcsFile,
                                               const char * const destCertFile,
                                               const char * const destKeyFile,
                                               const char * const passPhrase);

/* Function Name:
 *      sal_util_cert_set_user_phassphrase
 * Description:
 *      Write the pass phrase to file.
 * Input:
 *      passPhrase  - the pass phrase if exist. Pass phase may be empty if no pass phrase is required.
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED.
 *      SYS_ERR_INPUT
 *      SYS_ERR_FILE_NOT_EXIST - if pass phrase is not present.
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      The pass phrase write into file is encrypted by sal_util_str_encrypted.
 *      To reading the pass phrase from file, using sal_util_get_user_cert_phassphrase API.
 */
extern int32 sal_util_cert_set_user_phassphrase(const char * const passPhrase);

/* Function Name:
 *      sal_util_cert_get_user_phassphrase
 * Description:
 *      Reading the pass phrase if exist.
 *      Returns SYS_ERR_FILE_NOT_EXIST if pass phrase is not exist. (probably there is no user's certificate).
 * Input:
 *      passPhrase  - the pass phrase if exist. Pass phase may be empty if no pass phrase is required.
 *      size        - the maximum length of pass phrase
 * Output:
 *      passPhrase
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED.
 *      SYS_ERR_INPUT
 *      SYS_ERR_FILE_NOT_EXIST - if pass phrase is not present.
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None.
 */
extern int32 sal_util_cert_get_user_phassphrase(char *passPhrase, uint32 size);

/* Function Name:
 *      sal_util_user_cert_is_exist
 * Description:
 *      Check if the user's certificate is exist.
 * Input:
 *      None.
 * Output:
 *      None.
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *      None.
 */
extern int32 sal_util_user_cert_is_exist(void);

/* Function Name:
 *      sal_util_cert_get_user_info
 * Description:
 *      Getting the information from user's certificate.
 * Input:
 *      type.
 *      info - the buffer to store the information
 * Output:
 *      info
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED.
 *      SYS_ERR_INPUT
 *      SYS_ERR_FILE_NOT_EXIST - if pass phrase is not present.
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None.
 */
extern int32 sal_util_cert_get_user_info(sys_ssl_cert_info_t type, char *info, uint32 infoSize);

#endif
