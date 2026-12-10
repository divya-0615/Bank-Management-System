#include "func.h"

void change_pin(void)
{
    struct Holder users[MAX_HOLDERS];
    int count = load_users(users);
    int index;
    int new_pin;

    if (authenticate(users, count, &index) == Failure)
        return;

    printf("Enter new 4-digit PIN: ");
    if (scanf("%d", &new_pin) != 1 ||
        new_pin < 1000 || new_pin > 9999)
    {
        printf("PIN must be a 4-digit number.\n");
        return;
    }

    users[index].pin = new_pin;

    if (save_users(users, count) == Success)
        printf("PIN changed successfully.\n");
}
