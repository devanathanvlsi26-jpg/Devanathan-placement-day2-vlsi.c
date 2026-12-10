#include <stdio.h>

int main() {
    int math, phy, chem, total;
    printf("Enter Mathematics, Physics, and Chemistry marks: ");
    scanf("%d %d %d", &math, &phy, &chem);

    total = math + phy + chem;

    if (math >= 60 && phy >= 50 && chem >= 50 && total >= 180)
        printf("Eligible for Admission\n");
    else
        printf("Not Eligible for Admission\n");

    return 0;
}
