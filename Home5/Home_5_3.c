#include <stdio.h>

void printPowerSet(int arr[], int n, int index, int subset[], int subSize, int *count) {
    // Base case: all elements have been decided
    if (index == n) {
        printf("{");
        for (int i = 0; i < subSize; i++) {
            printf("%d", subset[i]);
            if (i < subSize - 1) {
                printf(" ");
            }
        }
        printf("}\n");
        (*count)++;
        return;
    }

    // Rule 1: Exclude arr[index]
    printPowerSet(arr, n, index + 1, subset, subSize, count);

    // Rule 2: Include arr[index]
    subset[subSize] = arr[index];
    printPowerSet(arr, n, index + 1, subset, subSize + 1, count);
}

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n < 0) {
        return 0;
    }

    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int subset[n];
    int count = 0;

    printPowerSet(arr, n, 0, subset, 0, &count);
    printf("Count = %d\n", count);

    return 0;
}