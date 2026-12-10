#include "func.h"

void check_balance(void)
{
    struct Holder users[MAX_HOLDERS];
    int count = load_users(users);
    int index;

    if (authenticate(users, count, &index) == Success)
    {
        printf("Available balance: %.2f\n", users[index].bk_bal);
    }
}
