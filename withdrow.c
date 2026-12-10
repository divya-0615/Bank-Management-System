#include "func.h"

void withdraw_money(void)
{
    struct Holder users[MAX_HOLDERS];
    int count = load_users(users);
    int index;
    double amount;

    if (authenticate(users, count, &index) == Failure)
        return;

    printf("Enter withdrawal amount: ");
    if (scanf("%lf", &amount) != 1 || amount <= 0)
    {
        printf("Enter a valid amount greater than zero.\n");
        return;
    }

    if (amount > users[index].bk_bal)
    {
        printf("Insufficient balance.\n");
        return;
    }

    users[index].bk_bal -= amount;

    if (save_users(users, count) == Success)
    {
        record_transaction(users[index].acc_num, "WITHDRAW",
                           amount, users[index].bk_bal);
        printf("Withdrawal successful. New balance: %.2f\n",
               users[index].bk_bal);
    }
}
