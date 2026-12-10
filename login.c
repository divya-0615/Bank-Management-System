#include "func.h"

void login_account(void)
{
    struct Holder users[MAX_HOLDERS];
    int count = load_users(users);
    int index;

    if (authenticate(users, count, &index) == Success)
    {
        printf("Login successful.\n                 Welcome, %s!\n", users[index].name);
    }
}
