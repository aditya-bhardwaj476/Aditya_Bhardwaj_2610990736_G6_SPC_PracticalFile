// Practical 3: Demonstrate macros, preprocessor directives, and comments
#include <stdio.h>

#define PI 3.14159
#define AREA(r) (PI * (r) * (r))

int main() {
    float radius = 5.0;

    // Single-line comment: Calculate area using defined macro and constant
    float area = AREA(radius);

    /* Multi-line comment:
       The printf statement below is commented out, so the compiler ignores it.
       printf("This line will not be executed.\n");
    */

    printf("Radius: %.2f\n", radius);
    printf("Area of circle: %.2f\n", area);

    return 0;
}