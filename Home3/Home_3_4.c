#include <stdio.h>

int main() {
    int m, n, key;

    if (scanf("%d %d", &m, &n) != 2 || m <= 0 || n <= 0) {
        return 1;
    }

    int a[m][n];
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    scanf("%d", &key);

    int found = 0;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (a[i][j] == key) {
                printf("Found at (%d, %d)\n", i, j);
                found = 1;
                break;
            }
        }
        if (found) {
            break;
        }
    }

    if (!found) {
        printf("Not found\n");
    }

    return 0;
}