// Practical 30: Menu-driven program to demonstrate in-built string functions
#include <stdio.h>
#include <string.h>

int main() {
    char str1[200], str2[100], copy[200];
    int choice, result;

    printf("--- String Functions Menu ---\n");
    printf("1. String Length (strlen)\n");
    printf("2. String Copy (strcpy)\n");
    printf("3. String Concatenate (strcat)\n");
    printf("4. String Compare (strcmp)\n");
    printf("5. String Reverse (strrev)\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    getchar();

    switch (choice) {
        case 1:
            printf("Enter a string: ");
            fgets(str1, sizeof(str1), stdin);
            str1[strcspn(str1, "\n")] = '\0';
            printf("Length of string = %d\n", (int)strlen(str1));
            break;

        case 2:
            printf("Enter a string: ");
            fgets(str1, sizeof(str1), stdin);
            str1[strcspn(str1, "\n")] = '\0';
            strcpy(copy, str1);
            printf("Copied string = %s\n", copy);
            break;

        case 3:
            printf("Enter first string: ");
            fgets(str1, sizeof(str1), stdin);
            str1[strcspn(str1, "\n")] = '\0';
            printf("Enter second string: ");
            fgets(str2, sizeof(str2), stdin);
            str2[strcspn(str2, "\n")] = '\0';
            strcat(str1, str2);
            printf("Concatenated string = %s\n", str1);
            break;

        case 4:
            printf("Enter first string: ");
            fgets(str1, sizeof(str1), stdin);
            str1[strcspn(str1, "\n")] = '\0';
            printf("Enter second string: ");
            fgets(str2, sizeof(str2), stdin);
            str2[strcspn(str2, "\n")] = '\0';
            result = strcmp(str1, str2);
            if (result == 0) {
                printf("Both strings are equal.\n");
            } else if (result < 0) {
                printf("First string is smaller than second string.\n");
            } else {
                printf("First string is greater than second string.\n");
            }
            break;

        case 5:
            printf("Enter a string: ");
            fgets(str1, sizeof(str1), stdin);
            str1[strcspn(str1, "\n")] = '\0';
            printf("Reversed string = %s\n", strrev(str1));
            break;

        default:
            printf("Invalid choice!\n");
            break;
    }

    return 0;
}