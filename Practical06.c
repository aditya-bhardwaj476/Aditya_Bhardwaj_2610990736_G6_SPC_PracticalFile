// Practical 6: Demonstrate data types, type modifiers, sizeof(), and arithmetic operations
#include <stdio.h>

int main() {
    char c = 'A';
    short int s = 10;
    int i = 25;
    unsigned int u = 50;
    long int l = 100000L;
    float f = 5.5f;
    double d = 12.345;

    printf("Size of char         : %zu bytes\n", sizeof(c));
    printf("Size of short int    : %zu bytes\n", sizeof(s));
    printf("Size of int          : %zu bytes\n", sizeof(i));
    printf("Size of unsigned int : %zu bytes\n", sizeof(u));
    printf("Size of long int     : %zu bytes\n", sizeof(l));
    printf("Size of float        : %zu bytes\n", sizeof(f));
    printf("Size of double       : %zu bytes\n", sizeof(d));

    printf("\nArithmetic Operations:\n");
    printf("i + s = %d\n", i + s);
    printf("u - i = %u\n", u - i);
    printf("f * 2 = %.2f\n", f * 2);
    printf("d / 3 = %.3lf\n", d / 3);

    return 0;
}