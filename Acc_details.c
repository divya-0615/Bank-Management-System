#include "func.h"

void view_account_details(void)
{
    struct Holder users[MAX_HOLDERS];
    int count = load_users(users);
    int index;

    if (authenticate(users, count, &index) == Failure)
        return;

    printf("\n-------- ACCOUNT DETAILS --------\n");
    printf("Name          : %s\n", users[index].name);
    printf("Account Number: %lld\n", users[index].acc_num);
    printf("Balance       : %.2f\n", users[index].bk_bal);
    printf("---------------------------------\n");
}
