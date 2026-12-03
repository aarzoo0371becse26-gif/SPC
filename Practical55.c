/*
Practice while an array of integers is given, find all duplicates in the array.
  */
#include <stdio.h>

#define MAX_SIZE 100

int main(void) {
    int n;
    int arr[MAX_SIZE];
    int visited[MAX_SIZE] = {0}; /* Tracks elements already counted/printed */
    int foundAny = 0;

    printf("Enter number of elements (1 to %d): ", MAX_SIZE);
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX_SIZE) {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("\nDuplicate elements in the array:\n");
    for (int i = 0; i < n; i++) {
        if (visited[i]) {
            continue;
        }

        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                visited[j] = 1; /* Mark later occurrence so we don't re-report */
            }
        }

        if (count > 1) {
            printf("%d (appears %d times)\n", arr[i], count);
            foundAny = 1;
        }
    }

    if (!foundAny) {
        printf("No duplicate elements found.\n");
    }

    return 0;
}
