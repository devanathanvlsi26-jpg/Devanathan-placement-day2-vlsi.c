#include <stdio.h>

int main() {
    int units;
    char type;
    float bill;

    printf("Enter units consumed: ");
    scanf("%d", &units);
    printf("Enter connection type (D for Domestic, C for Commercial): ");
    scanf(" %c", &type);

    if (type == 'D' || type == 'd') {
        if (units <= 100)
            bill = units * 2.0;
        else
            bill = units * 4.0;
        printf("Domestic Bill Amount = %.2f\n", bill);
    } else if (type == 'C' || type == 'c') {
        if (units <= 100)
            bill = units * 5.0;
        else
            bill = units * 8.0;
        printf("Commercial Bill Amount = %.2f\n", bill);
    } else {
        printf("Invalid connection type\n");
    }

    return 0;
}
