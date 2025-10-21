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
 * $Revision: 16374 $
 * $Date: 2011-03-21 15:43:28 +0800 (Mon, 21 Mar 2011) $
 *
 * Purpose : SAL System User Authentication API
 *
 * Feature : SAL System User Authentication API
 *
 */
#ifndef __SAL_SYS_AUTH_H__
#define __SAL_SYS_AUTH_H__

/*
 * Include Files
 */

/*
 * Symbol Definition
 */

#define SYS_LOCALUSER_PASSWDTIME_DIR       "/var/sys/auth"
#define SYS_LOCALUSER_PASSWDTIME_FLSHDIR   "/mnt/auth"
#define SYS_LOCALUSER_EMPTY_USER "__!empty!__"

typedef enum sys_passwdTime_sync_e
{
    SYS_PASSWDTIME_SYNC_FLSH2RAM,
    SYS_PASSWDTIME_SYNC_RAM2FLSH,
    SYS_PASSWDTIME_SYNC_END,
} sys_passwdTime_sync_t;

/* Local User */
#define SYS_LOCALUSER_PRIV_ADMIN        15
#define SYS_LOCALUSER_PRIV_USER         1
#define SYS_LOCALUSER_SALT_LEN          8

typedef enum sys_passwd_type_e
{
    SYS_PASSWD_TYPE_NOPASSWD = 0,
    SYS_PASSWD_TYPE_CLEARTEXT,
    SYS_PASSWD_TYPE_ENCRYPT,
    SYS_PASSWD_TYPE_SHA256,
    SYS_PASSWD_TYPE_END
} sys_passwd_type_t;

typedef struct sys_userInfo_s
{
    char   username[SYS_USERNAME_LEN + 1];
    char   password[SYS_CRYPT_PASSWD_LEN + 1];
    int32  priv;
    sys_passwd_type_t passwdType;
} sys_userInfo_t;

typedef struct sys_enblPasswd_s
{
    char   password[SYS_CRYPT_PASSWD_LEN + 1];
    sys_passwd_type_t passwdType;
} sys_enblPasswd_t;


/*
 * Data Declaration
 */

/*
 * Macro Definition
 */

 /*
 * Function Declaration
 */

/* Function Name:
 *      sal_sys_localUser_add
 * Description:
 *      Add local username/password to database
 * Input:
 *      userInfo - local username/password information
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_AAA_LOCALUSER_FULL
 * Note:
 *      None
 */
extern int32 sal_sys_localUser_add(sys_userInfo_t userInfo);

/* Function Name:
 *      sal_sys_localUser_add_with_salt
 * Description:
 *      Add local username/password to database
 * Input:
 *      userInfo - local username/password information
 *      salt - user defined salt
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_AAA_LOCALUSER_FULL
 * Note:
 *      None
 */
extern int32 sal_sys_localUser_add_with_salt(sys_userInfo_t userInfo, char *salt);


/* Function Name:
 *      sal_sys_localUserForce_add
 * Description:
 *      Add local username/password to database without complexity check
 * Input:
 *      userInfo - local username/password information
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_AAA_LOCALUSER_FULL
 * Note:
 *      None
 */
extern int32 sal_sys_localUserForce_add(sys_userInfo_t userInfo);

/* Function Name:
 *      sal_sys_localUserPasswdDirect_add
 * Description:
 *      Add local username/password to database and copy the clear text and encrypted password
 *      directly
 * Input:
 *      userInfo - local username/password information
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_AAA_LOCALUSER_FULL
 * Note:
 *      None
 */
extern int32 sal_sys_localUserPasswdDirect_add(sys_userInfo_t userInfo);


/* Function Name:
 *      sal_sys_localUser_del
 * Description:
 *      Delete local user from database
 * Input:
 *      username - local user name to be deleted
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_AAA_LOCALUSER_NOT_EXIST
 * Note:
 *      None
 */
extern int32 sal_sys_localUser_del(char *username);

/* Function Name:
 *      sal_sys_localUser_get
 * Description:
 *      Get local username/password by index
 * Input:
 *      index     - local user index
 * Output:
 *      pUserInfo - local username/password information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_localUser_get(uint32 index, sys_userInfo_t *pUserInfo);

/* Function Name:
 *      sal_sys_localUser_getByName
 * Description:
 *      Get local username/password by index
 * Input:
 *      username  - local user name
 * Output:
 *      pUserInfo - local username/password information
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_localUser_getByName(char *username, sys_userInfo_t *pUserInfo);

/* Function Name:
 *      sal_sys_localLogin_auth
 * Description:
 *      Authentication from local username/password database
 * Input:
 *      username - local user name
 *      password - password for authentication
 * Output:
 *      pPriv    - authenticated local user privileged level
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_AAA_LOCALUSER_NOT_EXIST
 *      SYS_ERR_AAA_PASSWORD_INVALID
 * Note:
 *      None
 */
extern int32 sal_sys_localLogin_auth(char *username, char *password, int32 *pPriv);

/* Function Name:
 *      sal_sys_enablePassword_set
 * Description:
 *      Set local enable password
 * Input:
 *      priv     - privilege level
 *      password - local enable password
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_sys_enablePassword_set(int32 priv, sys_enblPasswd_t password);

/* Function Name:
 *      sal_sys_enablePasswordDirect_set
 * Description:
 *      Set local enable password and copy password string directly
 * Input:
 *      priv     - privilege level
 *      password - local enable password
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *      None
 */
extern int32 sal_sys_enablePasswordDirect_set(int32 priv, sys_enblPasswd_t password);

/* Function Name:
 *      sal_sys_enablePassword_get
 * Description:
 *      Get local enable password
 * Input:
 *      priv      - privilege level
 * Output:
 *      pPassword - local enable password
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_sys_enablePassword_get(int32 priv, sys_enblPasswd_t *pPassword);


#endif /* __SAL_SYS_AUTH_H__ */

