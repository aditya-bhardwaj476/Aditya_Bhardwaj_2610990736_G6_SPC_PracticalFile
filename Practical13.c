// Practical 13: Count digits in a number and print its reverse
#include <stdio.h>

int main() {
    int num, temp, count = 0, rev = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    temp = num;
    do {
        rev = rev * 10 + (temp % 10);
        count++;
        temp /= 10;
    } while (temp != 0);

    printf("Number of digits: %d\n", count);
    printf("Reversed number: %d\n", rev);

    return 0;
}