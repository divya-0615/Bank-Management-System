#include "func.h"
#include <string.h>

int load_users(struct Holder users[])
{
    FILE *fp = fopen(USER_FILE, "rb");
    int count = 0;

    if (fp == NULL)
        return 0; /* File does not exist yet: no accounts */

    while (count < MAX_HOLDERS &&
           fread(&users[count], sizeof(struct Holder), 1, fp) == 1)
    {
        count++;
    }

    fclose(fp);
    return count;
}

int save_users(struct Holder users[], int count)
{
    FILE *fp = fopen(USER_FILE, "wb");

    if (fp == NULL)
    {
        printf("Unable to open account file.\n");
        return Failure;
    }

    if (fwrite(users, sizeof(struct Holder), count, fp) != (size_t)count)
    {
        printf("Unable to save account information.\n");
        fclose(fp);
        return Failure;
    }

    fclose(fp);
    return Success;
}

int find_account(struct Holder users[], int count, long long acc_num)
{
    int i;

    for (i = 0; i < count; i++)
    {
        if (users[i].acc_num == acc_num)
            return i;
    }

    return -1;
}

int authenticate(struct Holder users[], int count, int *index)
{
    long long acc_num;
    int pin;
    int pos;

    printf("Enter account number: ");
    if (scanf("%lld", &acc_num) != 1)
    {
        printf("Invalid account number input.\n");
        return Failure;
    }

    printf("Enter 4-digit PIN: ");
    if (scanf("%d", &pin) != 1)
    {
        printf("Invalid PIN input.\n");
        return Failure;
    }

    pos = find_account(users, count, acc_num);

    if (pos == -1 || users[pos].pin != pin)
    {
        printf("Incorrect account number or PIN.\n");
        return Failure;
    }

    *index = pos;
    return Success;
}


void record_transaction(long long acc_num, const char type[],
                        double amount, double balance)
{
    FILE *fp;
    Transaction trans;

    trans.acc_num = acc_num;
    strcpy(trans.type, type);
    trans.amount = amount;
    trans.balance = balance;

    fp = fopen(HISTORY_FILE, "ab");

    if (fp == NULL)
    {
        printf("Unable to open transaction file\n");
        return;
    }

    fwrite(&trans, sizeof(Transaction), 1, fp);

    fclose(fp);
}