#include <stdio.h>

int main() {
    int userId, pin;
    printf("Enter User ID: ");
    scanf("%d", &userId);
    printf("Enter PIN: ");
    scanf("%d", &pin);

    if (userId == 1001 && pin == 1234)
        printf("Login Successful\n");
    else
        printf("Invalid Login\n");

    return 0;
}
