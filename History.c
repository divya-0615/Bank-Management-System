#include "func.h"

void transaction_history(void)
{
    struct Holder users[MAX_HOLDERS];
    int count = load_users(users);
    int index;
    int found = 0;
    FILE *fp;

    if (authenticate(users, count, &index) == Failure)
        return;

    fp = fopen(HISTORY_FILE, "rb");
    if (fp == NULL)
    {
        printf("No transaction history available.\n");
        return;
    }

    if (!found)
        printf("No transactions found for this account.\n");

    fclose(fp);
}
