#include <stdio.h>
void printArray(int a[], int n) 
{
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

void merge(int a[], int lo, int mid, int hi, int n) 
{
    int i = lo, j = mid + 1, k = 0;
    int temp[hi - lo + 1];

    while (i <= mid && j <= hi) 
    {
        if (a[i] <= a[j]) 
        {
            temp[k++] = a[i++];
        } else 
        {
            temp[k++] = a[j++];
        }
    }
    while (i <= mid) 
    {
        temp[k++] = a[i++];
    }
    while (j <= hi) 
    {
        temp[k++] = a[j++];
    }
    for (i = lo, k = 0; i <= hi; i++, k++) 
    {
        a[i] = temp[k];
    }
    printArray(a, n);
}

void mergeSort(int a[], int lo, int hi, int n) 
{
    if (lo >= hi) return;
    int mid = (lo + hi) / 2;
    mergeSort(a, lo, mid, n);
    mergeSort(a, mid + 1, hi, n);
    merge(a, lo, mid, hi, n);
}

int main() 
{
    int a[ ] = {34, 56, 67, 99, 3};
    int n = sizeof(a) / sizeof(a[0]);

    printf("Merging steps:\n");
    mergeSort(a, 0, n - 1, n);

    printf("Final Sorted Array: ");
    printArray(a, n);
    return 0;
}