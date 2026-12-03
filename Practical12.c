// Practical 12: Check whether a number is an Armstrong number or not using 'for' loop
#include <stdio.h>

int main() {
    int num, digits = 0, sum = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    for (int temp = num; temp != 0; temp /= 10) {
        digits++;
    }

    for (int temp = num; temp != 0; temp /= 10) {
        int rem = temp % 10;
        int power = 1;
        for (int i = 0; i < digits; i++) {
            power *= rem;
        }
        sum += power;
    }

    if (num >= 0 && sum == num) {
        printf("%d is an Armstrong number.\n", num);
    } else {
        printf("%d is not an Armstrong number.\n", num);
    }

    return 0;
}