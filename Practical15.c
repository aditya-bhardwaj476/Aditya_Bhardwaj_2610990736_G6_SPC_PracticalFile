// Practical 15: Check vowel/consonant and positive/negative/zero using switch-case
#include <stdio.h>

int main() {
    char ch;
    int num;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
        switch (ch) {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
            case 'A':
            case 'E':
            case 'I':
            case 'O':
            case 'U':
                printf("%c is a vowel.\n", ch);
                break;
            default:
                printf("%c is a consonant.\n", ch);
                break;
        }
    } else {
        printf("%c is not an alphabet.\n", ch);
    }

    printf("\nEnter an integer: ");
    scanf("%d", &num);

    switch (num > 0) {
        case 1:
            printf("%d is positive.\n", num);
            break;
        case 0:
            switch (num < 0) {
                case 1:
                    printf("%d is negative.\n", num);
                    break;
                case 0:
                    printf("The number is zero.\n");
                    break;
            }
            break;
    }

    return 0;
}