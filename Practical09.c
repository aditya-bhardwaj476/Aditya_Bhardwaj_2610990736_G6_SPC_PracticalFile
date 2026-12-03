// Practical 9: Evaluate given mathematical equations
#include <stdio.h>
#include <math.h>

int main() {
    double u, a, t, b, c, p;
    double V, S, T, H;

    printf("Enter values for u, a, t: ");
    scanf("%lf %lf %lf", &u, &a, &t);

    printf("Enter values for b, c, p: ");
    scanf("%lf %lf %lf", &b, &c, &p);

    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    T = 2 * a + sqrt(b) + 9 * c;
    H = sqrt(b * b + p * p);

    printf("\nResults:\n");
    printf("V = %.2lf\n", V);
    printf("S = %.2lf\n", S);
    printf("T = %.2lf\n", T);
    printf("H = %.2lf\n", H);

    return 0;
}