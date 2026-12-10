#include <stdio.h>

int main() {
    double amount, discount = 0.0, payable;
    printf("Enter amount: ");
    scanf("%lf", &amount);

    if (amount >= 10000)
        discount = amount * 0.20;
    else if (amount >= 5000)
        discount = amount * 0.15;
    else if (amount >= 1000)
        discount = amount * 0.10;
    else
        discount = 0.0;

    payable = amount - discount;

    printf("Discount = %.2lf\n", discount);
    printf("Payable Amount = %.2lf\n", payable);

    return 0;
}
