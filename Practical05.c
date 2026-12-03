// Practical 5: Declare variables, constants, naming conventions, and scope
#include <stdio.h>

int globalVar = 100;

int main() {
    int studentAge = 19;
    float average_marks = 85.5;
    char grade = 'A';
    const int MAX_SCORE = 100;

    printf("Global Variable : %d\n", globalVar);
    printf("Student Age     : %d\n", studentAge);
    printf("Average Marks   : %.2f\n", average_marks);
    printf("Grade           : %c\n", grade);
    printf("Max Score       : %d\n", MAX_SCORE);

    return 0;
}