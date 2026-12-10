#include <stdio.h>

int main() {
    float salary;
    printf("Enter monthly salary: ");
    scanf("%f", &salary);

    if (salary < 15000)
        printf("Low Income\n");
    else if (salary <= 30000)
        printf("Middle Income\n");
    else if (salary <= 60000)
        printf("Upper Middle Income\n");
    else
        printf("High Income\n");

    return 0;
}
