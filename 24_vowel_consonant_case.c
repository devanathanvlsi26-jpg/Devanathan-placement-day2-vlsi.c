#include <stdio.h>

int main() {
    char ch;
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
        // (a) Vowel or Consonant
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
            printf("Vowel\n");
        } else {
            printf("Consonant\n");
        }

        // (b) Uppercase or Lowercase
        if (ch >= 'A' && ch <= 'Z')
            printf("Uppercase letter\n");
        else
            printf("Lowercase letter\n");
    } else {
        printf("Not an alphabet\n");
    }

    return 0;
}
