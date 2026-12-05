#ifndef AUTH_H
#define AUTH_H

#define MAX_ACCOUNTS 256

/* Ma ket qua cua auth_register */
#define AUTH_OK            0
#define AUTH_ERR_INVALID  -1 /* ERR 400: ten/mat khau khong hop le */
#define AUTH_ERR_EXISTS   -2 /* ERR 409: ten tai khoan da ton tai */
#define AUTH_ERR_FULL     -3 /* ERR 500: het cho luu tai khoan */

typedef struct {
    char username[32];
    char password[64];
    int wins;
    int losses;
} Account;

void auth_init(void);
int auth_register(const char *user, const char *pass);
int auth_verify(const char *user, const char *pass);
void auth_record_result(const char *user, int won);

#endif
