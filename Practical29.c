// Practical 29: Store information of five employees using array of structure and array within structure
#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary[3];
};

int main() {
    struct Employee emp[5];
    int i, j;

    for (i = 0; i < 5; i++) {
        printf("\nEnter details for Employee %d:\n", i + 1);
        printf("Employee ID: ");
        scanf("%d", &emp[i].id);

        while (getchar() != '\n') {
        }
        printf("Name       : ");
        fgets(emp[i].name, sizeof(emp[i].name), stdin);
        
        for (j = 0; emp[i].name[j] != '\0'; j++) {
            if (emp[i].name[j] == '\n') {
                emp[i].name[j] = '\0';
                break;
            }
        }

        printf("Enter salaries for 3 months: ");
        for (j = 0; j < 3; j++) {
            scanf("%f", &emp[i].salary[j]);
        }
    }

    printf("\n--- Employee Information ---\n");
    for (i = 0; i < 5; i++) {
        printf("ID: %d | Name: %s | Salaries: %.2f, %.2f, %.2f\n",
               emp[i].id, emp[i].name, emp[i].salary[0], emp[i].salary[1], emp[i].salary[2]);
    }

    return 0;
}