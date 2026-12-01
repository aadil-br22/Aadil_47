#include <stdio.h>

int linearSearchCount(int a[], int n, int key, int *comparisons) {
    *comparisons = 0;
    for (int i = 0; i < n; i++) {
        (*comparisons)++;
        if (a[i] == key) {
            return i;
        }
    }
    return -1;
}

int binarySearchCount(int a[], int n, int key, int *comparisons) {
    int low = 0, high = n - 1;
    *comparisons = 0;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        (*comparisons)++;
        if (a[mid] == key) {
            return mid;
        }

        (*comparisons)++;
        if (a[mid] < key) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    return -1;
}

int main() {
    int n, key;

    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    int a[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    scanf("%d", &key);

    int linearComps = 0, binaryComps = 0;
    linearSearchCount(a, n, key, &linearComps);
    binarySearchCount(a, n, key, &binaryComps);

    printf("Linear = %d, Binary = %d\n", linearComps, binaryComps);

    return 0;
}