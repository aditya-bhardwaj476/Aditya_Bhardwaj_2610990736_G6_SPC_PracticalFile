// Practical 23: Find all duplicates in an array of integers
#include <stdio.h>

int main() {
    int arr[100], visited[100];
    int n, i, j, count, found = 0;

    printf("Enter number of elements (1-100): ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Invalid array size.\n");
        return 0;
    }

    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        visited[i] = 0;
    }

    printf("Duplicate elements in the array: ");
    for (i = 0; i < n; i++) {
        if (visited[i] == 1) {
            continue;
        }
        count = 1;
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                visited[j] = 1;
                count++;
            }
        }
        if (count > 1) {
            printf("%d ", arr[i]);
            found = 1;
        }
    }

    if (!found) {
        printf("None");
    }
    printf("\n");

    return 0;
}