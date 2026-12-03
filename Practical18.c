// Practical 18: Print first 10 Fibonacci numbers, sum of even numbers till N, and demonstrate break, continue, and goto
#include <stdio.h>

int main() {
    int i, n, sum = 0;
    int first = 0, second = 1, next;

    // (a) First 10 Fibonacci numbers
    printf("(a) First 10 Fibonacci numbers:\n");
    for (i = 1; i <= 10; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n\n");

    // (b) Sum of even numbers till N
    printf("(b) Enter N to find sum of even numbers till N: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            sum += i;
        }
    }
    printf("Sum of even numbers till %d = %d\n\n", n, sum);

    // (c) Use of continue, break, and goto in a loop
    printf("(c) Loop using continue (skip 3) and break (stop at 7):\n");
    for (i = 1; i <= 10; i++) {
        if (i == 3) {
            continue;
        }
        if (i == 7) {
            break;
        }
        printf("%d ", i);
    }
    printf("\n");

    printf("Loop using goto (jump out when i == 4):\n");
    for (i = 1; i <= 10; i++) {
        if (i == 4) {
            goto end_loop;
        }
        printf("%d ", i);
    }
    end_loop:
    printf("\n");

    return 0;
}