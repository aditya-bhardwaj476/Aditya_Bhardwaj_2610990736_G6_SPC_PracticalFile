// Practical 26: Store and display multiple student details using array of structures
#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    struct Student s[50];
    int n, i, j;

    printf("Enter number of students (1-50): ");
    scanf("%d", &n);

    if (n <= 0 || n > 50) {
        printf("Invalid number of students.\n");
        return 0;
    }

    for (i = 0; i < n; i++) {
        printf("\nEnter details for student %d:\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &s[i].rollNo);

        while (getchar() != '\n') {
        }
        printf("Name       : ");
        fgets(s[i].name, sizeof(s[i].name), stdin);
        
        for (j = 0; s[i].name[j] != '\0'; j++) {
            if (s[i].name[j] == '\n') {
                s[i].name[j] = '\0';
                break;
            }
        }

        printf("Marks      : ");
        scanf("%f", &s[i].marks);
    }

    printf("\n--- Student Records ---\n");
    for (i = 0; i < n; i++) {
        printf("Roll No: %d | Name: %s | Marks: %.2f\n", s[i].rollNo, s[i].name, s[i].marks);
    }

    return 0;
}