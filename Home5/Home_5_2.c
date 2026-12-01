#include <stdio.h>

void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

// Finds the median of a[lo], a[mid], and a[hi] and places it at a[hi]
void moveMedianToHigh(int a[], int lo, int hi) {
    int mid = lo + (hi - lo) / 2;

    if (a[mid] < a[lo]) {
        swap(&a[lo], &a[mid]);
    }
    if (a[hi] < a[lo]) {
        swap(&a[lo], &a[hi]);
    }
    if (a[hi] < a[mid]) {
        swap(&a[mid], &a[hi]);
    }

    // Now a[mid] is the median of the three; move it to a[hi]
    swap(&a[mid], &a[hi]);
}

int partition(int a[], int lo, int hi, long long *comparisons) {
    moveMedianToHigh(a, lo, hi);
    int pivot = a[hi];
    int i = lo - 1;

    for (int j = lo; j < hi; j++) {
        (*comparisons)++;
        if (a[j] <= pivot) {
            i++;
            swap(&a[i], &a[j]);
        }
    }

    swap(&a[i + 1], &a[hi]);
    return i + 1;
}

void quickSort(int a[], int lo, int hi, long long *comparisons) {
    if (lo < hi) {
        int p = partition(a, lo, hi, comparisons);
        quickSort(a, lo, p - 1, comparisons);
        quickSort(a, p + 1, hi, comparisons);
    }
}

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    int a[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    long long comparisons = 0;
    quickSort(a, 0, n - 1, &comparisons);

    printf("Sorted: ");
    for (int i = 0; i < n; i++) {
        printf("%d", a[i]);
        if (i < n - 1) {
            printf(" ");
        }
    }
    printf(", Comparisons: %lld\n", comparisons);

    return 0;
}