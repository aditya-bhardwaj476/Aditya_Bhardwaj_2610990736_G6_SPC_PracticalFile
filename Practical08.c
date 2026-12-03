// Practical 8: Find maximum of three numbers using ternary operator and demonstrate type casting
#include <stdio.h>

int main() {
    int n1 = 15, n2 = 42, n3 = 27;
    int max = (n1 > n2) ? ((n1 > n3) ? n1 : n3) : ((n2 > n3) ? n2 : n3);

    printf("Numbers: %d, %d, %d\n", n1, n2, n3);
    printf("Maximum: %d\n\n", max);

    int i = 65;
    float f = 97.75f;
    char ch = 'Z';

    printf("Type Casting:\n");
    printf("int (%d) to float    : %.2f\n", i, (float)i);
    printf("int (%d) to char     : %c\n", i, (char)i);
    printf("float (%.2f) to int  : %d\n", f, (int)f);
    printf("float (%.2f) to char : %c\n", f, (char)f);
    printf("char (%c) to int     : %d\n", ch, (int)ch);
    printf("char (%c) to float   : %.2f\n", ch, (float)ch);

    return 0;
}