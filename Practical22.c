// Practical 22: Store marks in 1D array (total, average, highest, lowest) and 2D array matrix addition
#include <stdio.h>

int main() {
    float marks[100], total = 0, average, highest, lowest;
    int n, i, j;

    // 1D Array for student marks
    printf("Enter number of students (1-100): ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Invalid number of students.\n");
        return 0;
    }

    for (i = 0; i < n; i++) {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%f", &marks[i]);
    }

    highest = marks[0];
    lowest = marks[0];

    for (i = 0; i < n; i++) {
        total += marks[i];
        if (marks[i] > highest) {
            highest = marks[i];
        }
        if (marks[i] < lowest) {
            lowest = marks[i];
        }
    }

    average = total / n;

    printf("\nTotal Marks   : %.2f\n", total);
    printf("Average Marks : %.2f\n", average);
    printf("Highest Marks : %.2f\n", highest);
    printf("Lowest Marks  : %.2f\n\n", lowest);

    // 2D Array for matrix addition
    int rows, cols;
    int a[10][10], b[10][10], sum[10][10];

    printf("Enter rows and columns for matrix addition (1-10): ");
    scanf("%d %d", &rows, &cols);

    if (rows <= 0 || rows > 10 || cols <= 0 || cols > 10) {
        printf("Invalid matrix dimensions.\n");
        return 0;
    }

    printf("Enter elements of first matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter elements of second matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("Sum of the two matrices:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}