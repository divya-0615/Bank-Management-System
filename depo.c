#include "func.h"

void deposit_money(void)
{
    struct Holder users[MAX_HOLDERS];
    int count = load_users(users);
    int index;
    double amount;

    if (authenticate(users, count, &index) == Failure)
        return;

    printf("Enter deposit amount: ");
    if (scanf("%lf", &amount) != 1 || amount <= 0)
    {
        printf("Enter a valid amount greater than zero.\n");
        return;
    }

    users[index].bk_bal += amount;

    if (save_users(users, count) == Success)
    {
        record_transaction(users[index].acc_num, "DEPOSIT",
                           amount, users[index].bk_bal);
        
        printf("Deposit successful. New balance: %.2f\n",
               users[index].bk_bal);
    }
}
