#include "func.h"
#include <string.h>

void create_account(void)
{
    struct Holder users[MAX_HOLDERS];
    int count = load_users(users);
    long long acc_num;
    int pin;

    if (count >= MAX_HOLDERS)
    {
        printf("Maximum limit of 50 accounts reached.\n");
        return;
    }

    printf("\n--- CREATE ACCOUNT ---\n");
    printf("Enter account holder name: ");
    if (scanf(" %99[^\n]", users[count].name) != 1)
    {
        printf("Invalid name.\n");
        return;
    }

    printf("Enter 12-digit account number: ");
    if (scanf("%lld", &acc_num) != 1 ||
        acc_num < 100000000000LL || acc_num > 999999999999LL)
    {
        printf("Account number must be exactly 12 digits.\n");
        return;
    }

    if (find_account(users, count, acc_num) != -1)
    {
        printf("This account number already exists.\n");
        return;
    }

    printf("Set a 4-digit PIN: ");
    if (scanf("%d", &pin) != 1 || pin < 1000 || pin > 9999)
    {
        printf("PIN must be a 4-digit number.\n");
        return;
    }

    users[count].acc_num = acc_num;
    users[count].pin = pin;
    users[count].bk_bal = 0.0;

    if (save_users(users, count + 1) == Success)
    {
        printf("\nAccount created successfully!\n");
        printf("Name: %s\n", users[count].name);
        printf("Account number: %lld\n", users[count].acc_num);
        printf("Opening balance: %.2f\n", users[count].bk_bal);
    }
}
