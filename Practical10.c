// Practical 10: Calculate grade using if-else ladder and display remarks using switch-case
#include <stdio.h>

int main() {
    float marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%f", &marks);

    if (marks < 0 || marks > 100) {
        grade = 'I';
    } else if (marks >= 90) {
        grade = 'A';
    } else if (marks >= 80) {
        grade = 'B';
    } else if (marks >= 70) {
        grade = 'C';
    } else if (marks >= 60) {
        grade = 'D';
    } else {
        grade = 'F';
    }

    if (grade != 'I') {
        printf("Grade: %c\n", grade);
    }

    switch (grade) {
        case 'A':
            printf("Remark: Excellent\n");
            break;
        case 'B':
            printf("Remark: Very Good\n");
            break;
        case 'C':
            printf("Remark: Good\n");
            break;
        case 'D':
            printf("Remark: Average\n");
            break;
        case 'F':
            printf("Remark: Fail\n");
            break;
        default:
            printf("Invalid marks entered.\n");
            break;
    }

    return 0;
}