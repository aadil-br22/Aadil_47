#include <stdio.h>

int countKey(int a[], int n, int key) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] == key) {
            count++;
        }
    }
    return count;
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

    int occurrences = countKey(a, n, key);
    printf("%d appears %d times\n", key, occurrences);

    return 0;
}