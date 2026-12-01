#include <stdio.h>

int binarySearch(int arr[], int low, int high, int key) {
    if (low > high) {
        return -1; // Base case: element not found
    }

    int mid = low + (high - low) / 2; // Avoids integer overflow

    if (arr[mid] == key) {
        return mid; // Base case: key found at index mid
    } else if (arr[mid] > key) {
        return binarySearch(arr, low, mid - 1, key); // Search left half
    } else {
        return binarySearch(arr, mid + 1, high, key); // Search right half
    }
}

int main() {
    int n, key;
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    if (scanf("%d", &key) == 1) {
        int index = binarySearch(arr, 0, n - 1, key);
        if (index != -1) {
            printf("Found at index %d\n", index);
        } else {
            printf("Not found (-1)\n");
        }
    }

    return 0;
}