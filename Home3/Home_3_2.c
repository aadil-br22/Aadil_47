#include <stdio.h>

int findFloor(int a[], int n, int key) {
    int low = 0, high = n - 1;
    int floorVal = -1;
    int found = 0;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (a[mid] <= key) {
            floorVal = a[mid]; // candidate floor; try to find a larger one on the right
            found = 1;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    return found ? floorVal : -1;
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

    int floorVal = findFloor(a, n, key);
    if (floorVal == -1) {
        printf("none\n");
    } else {
        printf("Floor = %d\n", floorVal);
    }

    return 0;
}