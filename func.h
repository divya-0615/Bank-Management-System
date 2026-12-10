#ifndef FUNC_H
#define FUNC_H

#include <stdio.h>

#define MAX_HOLDERS 50
#define USER_FILE "users.dat"
#define HISTORY_FILE "transactions.dat"

enum Status
{
    Failure = 0,
    Success = 1
};

struct Holder
{
    char name[100];
    long long acc_num;
    int pin;
    double bk_bal;
};


typedef struct
{
    long long acc_num;
    char type[20];
    double amount;
    double balance;
} Transaction;



/* Common functions */
int load_users(struct Holder users[]);
int save_users(struct Holder users[], int count);
int find_account(struct Holder users[], int count, long long acc_num);
int authenticate(struct Holder users[], int count, int *index);
void record_transaction(long long acc_num, const char type[],
                        double amount, double balance);
        

/* Banking operations */
void create_account(void);
void login_account(void);
void deposit_money(void);
void withdraw_money(void);
void check_balance(void);
void view_account_details(void);
void change_pin(void);
void transaction_history(void);
void delete_account(void);

#endif
