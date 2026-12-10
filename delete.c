#include "func.h"
#include <string.h>

void delete_account(void)
{
    struct Holder users[MAX_HOLDERS];
    int count = load_users(users);
    int index, i;

    if (authenticate(users, count, &index) == Failure)
        return;

    printf("Are you sure you want to delete this account? (1 = Yes, 0 = No): ");
    {
        int confirm;
        if (scanf("%d", &confirm) != 1 || confirm != 1)
        {
            printf("Account deletion cancelled.\n");
            return;
        }
    }

    for (i = index; i < count - 1; i++)
        users[i] = users[i + 1];

    count--;

    if (save_users(users, count) == Success)
        printf("Account deleted successfully.\n");
}
