
#include <stdio.h>

int main() {
    int n, key;
    scanf("%d", &n);

    int a[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    scanf("%d", &key);

    int low = 0, high = n - 1, result = -1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (a[mid] == key) {
            result = mid;
            high = mid - 1;
        } else if (key < a[mid]) {
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    if (result != -1)
        printf("First occurrence at index %d", result);
    else
        printf("Not found");

    return 0;
}
