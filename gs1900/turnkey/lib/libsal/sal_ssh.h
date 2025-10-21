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
 * $Revision: 14210 $
 * $Date: 2010-11-16 18:21:05 +0800 (Tue, 16 Nov 2010) $
 *
 * Purpose : SAL SSH
 *
 * Feature : SAL SSH
 *
 */
#ifndef __SAL_SSH_H__
#define __SAL_SSH_H__

/*
 * Include Files
 */

/*
 * Symbol Definition
 */
#define SSH_RSA1                    "rsa1"
#define SSH_RSA2                    "rsa2"
#define SSH_DSA2                    "dsa2"
#define SSH_CERT                    "ssl_cert"

#define SYS_SSH_CLIENT_KNOWNHOST_FILE     "/etc/ssh/sshc_known_hosts"
#define SYS_SSH_CLIENT_PASSWORD_FILE      "/etc/ssh/sshc_passwd"
#define SYS_SSH_ERRSTR_FILE               "/etc/ssh/ssh_errstr"

#define SYS_SSH_FLH_KEY_DIR               "/mnt/ssh"
#define SYS_SSH_RAM_KEY_DIR               "/etc/ssh"

#define SYS_SSH_RSAV1_PRIKEY_FILE         SYS_SSH_FLH_KEY_DIR"/ssh_host_rsa_v1_key"
#define SYS_SSH_RSAV2_PRIKEY_FILE         SYS_SSH_FLH_KEY_DIR"/ssh_host_rsa_v2_key"
#define SYS_SSH_DSAV2_PRIKEY_FILE         SYS_SSH_FLH_KEY_DIR"/ssh_host_dsa_v2_key"

#define SYS_SSH_RSAV1_PUBKEY4SSHD_FILE    SYS_SSH_FLH_KEY_DIR"/ssh_host_rsa_v1_key.pub"
#define SYS_SSH_RSAV2_PUBKEY4SSHD_FILE    SYS_SSH_FLH_KEY_DIR"/ssh_host_rsa_v2_key.pub"
#define SYS_SSH_DSAV2_PUBKEY4SSHD_FILE    SYS_SSH_FLH_KEY_DIR"/ssh_host_dsa_v2_key.pub"

#define SYS_SSH_RSAV1_PUBKEY_FILE         SYS_SSH_RAM_KEY_DIR"/ssh_host_rsa_v1_pubkey"
#define SYS_SSH_RSAV2_PUBKEY_FILE         SYS_SSH_RAM_KEY_DIR"/ssh_host_rsa_v2_pubkey"
#define SYS_SSH_DSAV2_PUBKEY_FILE         SYS_SSH_RAM_KEY_DIR"/ssh_host_dsa_v2_pubkey"

#define SYS_SSH_HTTP_RSA_FILE             SYS_SSH_FLH_KEY_DIR"/http_rsa_key"
#define SYS_SSH_HTTP_RSA_MODULUS_FILE     SYS_SSH_FLH_KEY_DIR"/http_rsa_modulus"

/*SSL Cert file*/
#define SSL_CERT_FILE                     SYS_SSH_FLH_KEY_DIR"/ssl_cert.pem"
#define SSL_CERT_KEY_FILE                 SYS_SSH_FLH_KEY_DIR"/ssl_key.pem"

/* SSL User uploaded cert files */
#define SSL_USER_PKCS12_FILE              "keystore.pfx"
#define SSL_USER_CERT_FILE                SYS_SSH_FLH_KEY_DIR"/usr_ssl_cert.pem"
#define SSL_USER_CERT_KEY_FILE            SYS_SSH_FLH_KEY_DIR"/usr_ssl_key.pem"
#define SSL_USER_CERT_PASSPHRASE_FILE     SYS_SSH_FLH_KEY_DIR"/usr_ep"

typedef enum sys_ssh_authType_e
{
    SYS_SSH_AUTHTYPE_PASSWD = 0,
    SYS_SSH_AUTHTYPE_KEY_RSA,
    SYS_SSH_AUTHTYPE_KEY_DSA,
    SYS_SSH_AUTHTYPE_END,
} sys_ssh_authType_t;

typedef struct sys_ssh_account_s
{
    char username[SYS_SSH_USERNAME_LEN];
    char password[SYS_SSH_PASSWORD_LEN];
} sys_ssh_account_t;

typedef struct sys_ssh_cAuth_s
{
    sys_ssh_authType_t authType;
    sys_ssh_account_t  account;
} sys_ssh_cAuth_t;

typedef struct sys_ssh_cAuthSrv_s
{
    char host[SYS_HOSTNAME_LEN + 1];
    char fingerprint[SYS_SSH_FP_STR_LEN];
} sys_ssh_cAuthSrv_t;

typedef struct sys_ssh_cAuthSrvDb_s
{
    sys_enable_t       srvAuth;
    sys_ssh_cAuthSrv_t authSrvs[SYS_SSH_CAUTHSRV_NUM];
} sys_ssh_cAuthSrvDb_t;

/*
 * Data Declaration
 */

/*
 * Macro Definition
 */

/*
 * Function Declaration
 */
#ifdef CONFIG_USER_SSH_SSH
/* Function Name:
 *      sal_ssh_cAuthType_set
 * Description:
 *      Set SSH client authentication type
 * Input:
 *      type - ssh clietn authentication type
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 * Note:
 *
 */
extern int32 sal_ssh_cAuthType_set(sys_ssh_authType_t type);

/* Function Name:
 *      sal_ssh_cAuthType_get
 * Description:
 *      Get SSH client authentication type
 * Input:
 *      pType - pointer of ssh clietn authentication type
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *
 */
extern int32 sal_ssh_cAuthType_get(sys_ssh_authType_t *pType);

/* Function Name:
 *      sal_ssh_cAuthAccount_set
 * Description:
 *      Set SSH client authentication global account
 * Input:
 *      pAccount - pointer of ssh clietn authentication global account
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *
 */
extern int32 sal_ssh_cAuthAccount_set(sys_ssh_account_t *pAccount);

/* Function Name:
 *      sal_ssh_cAuthAccount_get
 * Description:
 *      Get SSH client authentication global account
 * Input:
 *      pAccount - pointer of ssh clietn authentication global account
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *
 */
extern int32 sal_ssh_cAuthAccount_get(sys_ssh_account_t *pAccount);

/* Function Name:
 *      sal_ssh_cAuthSrvEnbl_set
 * Description:
 *      Set SSH client authentication server state
 * Input:
 *      enable - ssh clietn authentication server state
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *
 */
extern int32 sal_ssh_cAuthSrvEnbl_set(sys_enable_t enable);

/* Function Name:
 *      sal_ssh_cAuthSrvEnbl_get
 * Description:
 *      Get SSH client authentication server state
 * Input:
 *      pEnable - pointer of ssh clietn authentication server state
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *
 */
extern int32 sal_ssh_cAuthSrvEnbl_get(sys_enable_t *pEnable);

/* Function Name:
 *      sal_ssh_cAuthSrvEntry_set
 * Description:
 *      Set SSH client authentication server known host entry
 * Input:
 *      type - ssh clietn authentication type
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *
 */
extern int32 sal_ssh_cAuthSrvEntry_set(sys_ssh_cAuthSrv_t *pEntry);

/* Function Name:
 *      sal_ssh_cAuthSrvEntry_del
 * Description:
 *      Delete SSH client authentication server known host entry
 * Input:
 *      host - The host name of known host entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *
 */
extern int32 sal_ssh_cAuthSrvEntry_del(char *host);

/* Function Name:
 *      sal_ssh_cAuthSrvEntry_get
 * Description:
 *      Get SSH client authentication type
 * Input:
 *      index  - entry index
 *      pEntry - pointer of ssh clietn authentication known host entry
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *
 */
extern int32 sal_ssh_cAuthSrvEntry_get(uint32 index, sys_ssh_cAuthSrv_t *pEntry);

/* Function Name:
 *      sal_ssh_keyFingerPrintStr_get
 * Description:
 *      Get finter print string of public key
 * Input:
 *      keyFname - public key file name
 *      fpStr    - finger print string
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 *      SYS_ERR_FILE_OPEN
 * Note:
 *
 */
extern int32 sal_ssh_keyFingerPrintStr_get(char *keyFname, char *fpStr);
#endif

#ifdef CONFIG_USER_SSH_SSHD
/* Function Name:
 *      sal_ssh_sshdEnable_set
 * Description:
 *      Set SSH daemon enable/disable
 * Input:
 *      enable -- enable/disable
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_INPUT
 * Note:
 *
 */
extern int32 sal_ssh_sshdEnable_set(sys_enable_t enable);

/* Function Name:
 *      sal_ssh_sshdEnable_get
 * Description:
 *      Get SSH daemon enable/disable
 * Input:
 *      None
 * Output:
 *      pEnable - SSH daemon enable/disable
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      None
 */
extern int32 sal_ssh_sshdEnable_get(sys_enable_t *pEnable);
#endif

#ifdef CONFIG_USER_SSH_SCP
/* Function Name:
 *      sal_scp_file_download
 * Description:
 *      Download file from the SCP server and save to specific path
 * Input:
 *      lFilename - local file name
 *      rFilename - remote file name
 *      host      - host name of the SCP server
 * Output:
 *      None
 * Return:
 *      SYS_ERR_OK
 *      SYS_ERR_FAILED
 *      SYS_ERR_NULL_POINTER
 * Note:
 *      download file from scp server
 */
extern int32 sal_scp_file_download(char *lFilename, char *rFilename, char *host);
#endif

#endif /* __SAL_SSH_H__ */

