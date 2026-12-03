// Practical 24: Multiply two matrices using multi-dimensional arrays
#include <stdio.h>

int main() {
    int a[10][10], b[10][10], mult[10][10];
    int r1, c1, r2, c2, i, j, k;

    printf("Enter rows and columns for first matrix (1-10): ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns for second matrix (1-10): ");
    scanf("%d %d", &r2, &c2);

    if (r1 <= 0 || r1 > 10 || c1 <= 0 || c1 > 10 || r2 <= 0 || r2 > 10 || c2 <= 0 || c2 > 10) {
        printf("Invalid matrix dimensions.\n");
        return 0;
    }

    if (c1 != r2) {
        printf("Matrix multiplication not possible: columns of first matrix must equal rows of second.\n");
        return 0;
    }

    printf("Enter elements of first matrix:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c1; j++) {
            printf("element[%d][%d] : ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter elements of second matrix:\n");
    for (i = 0; i < r2; i++) {
        for (j = 0; j < c2; j++) {
            printf("element[%d][%d] : ", i, j);
            scanf("%d", &b[i][j]);
        }
    }

    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            mult[i][j] = 0;
            for (k = 0; k < c1; k++) {
                mult[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    printf("Product of the two matrices:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            printf("%d\t", mult[i][j]);
        }
        printf("\n");
    }

    return 0;
}