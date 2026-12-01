#include <stdio.h>

void mergeSortedArrays(int a[], int n, int b[], int m) {
    int i = 0, j = 0, k = 0;
    int merged[n + m];

    // Pick the smaller current element from a or b
    while (i < n && j < m) {
        if (a[i] <= b[j]) {
            merged[k++] = a[i++];
        } else {
            merged[k++] = b[j++];
        }
    }

    // Copy any remaining elements from a
    while (i < n) {
        merged[k++] = a[i++];
    }

    // Copy any remaining elements from b
    while (j < m) {
        merged[k++] = b[j++];
    }

    // Print the merged sorted array
    for (int idx = 0; idx < n + m; idx++) {
        printf("%d", merged[idx]);
        if (idx < n + m - 1) {
            printf(" ");
        }
    }
    printf("\n");
}

int main() {
    int n, m;

    if (scanf("%d", &n) != 1 || n < 0) {
        return 0;
    }
    int a[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    if (scanf("%d", &m) != 1 || m < 0) {
        return 0;
    }
    int b[m];
    for (int j = 0; j < m; j++) {
        scanf("%d", &b[j]);
    }

    mergeSortedArrays(a, n, b, m);

    return 0;
}