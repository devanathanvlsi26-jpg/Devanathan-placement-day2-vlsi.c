#include <stdio.h>

int main() {
    int choice;
    double val;

    printf("1. Kilometres to Metres\n");
    printf("2. Metres to Centimetres\n");
    printf("3. Kilograms to Grams\n");
    printf("4. Rupees to Paise\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    printf("Enter value: ");
    scanf("%lf", &val);

    switch (choice) {
        case 1:
            printf("Result = %.2lf Metres\n", val * 1000);
            break;
        case 2:
            printf("Result = %.2lf Centimetres\n", val * 100);
            break;
        case 3:
            printf("Result = %.2lf Grams\n", val * 1000);
            break;
        case 4:
            printf("Result = %.2lf Paise\n", val * 100);
            break;
        default:
            printf("Invalid choice\n");
    }

    return 0;
}
