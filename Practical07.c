// Practical 7: Perform arithmetic, relational, logical, assignment, increment/decrement, and bitwise operations
#include <stdio.h>

int main() {
    int a = 10, b = 3, c;

    // Arithmetic operators
    printf("Arithmetic Operators (a = %d, b = %d):\n", a, b);
    printf("a + b  = %d\n", a + b);
    printf("a - b  = %d\n", a - b);
    printf("a * b  = %d\n", a * b);
    printf("a / b  = %d\n", a / b);
    printf("a %% b  = %d\n\n", a % b);

    // Relational operators
    printf("Relational Operators:\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n\n", a <= b);

    // Logical operators
    printf("Logical Operators:\n");
    printf("(a > 5) && (b < 5) : %d\n", (a > 5) && (b < 5));
    printf("(a > 5) || (b > 5) : %d\n", (a > 5) || (b > 5));
    printf("!(a == b)          : %d\n\n", !(a == b));

    // Assignment operators
    printf("Assignment Operators:\n");
    c = a;
    printf("c = a  -> %d\n", c);
    c += b;
    printf("c += b -> %d\n", c);
    c -= b;
    printf("c -= b -> %d\n", c);
    c *= b;
    printf("c *= b -> %d\n", c);
    c /= b;
    printf("c /= b -> %d\n", c);
    c %= b;
    printf("c %%= b -> %d\n\n", c);

    // Increment and decrement operators
    c = a;
    printf("Increment/Decrement Operators (c = %d):\n", c);
    printf("++c = %d\n", ++c);
    printf("c++ = %d\n", c++);
    printf("After c++, c = %d\n", c);
    printf("--c = %d\n", --c);
    printf("c-- = %d\n", c--);
    printf("After c--, c = %d\n\n", c);

    // Bitwise operators
    printf("Bitwise Operators (a = %d, b = %d):\n", a, b);
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}