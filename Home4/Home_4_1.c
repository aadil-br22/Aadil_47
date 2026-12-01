#include <stdio.h>

int sumOfDigits(int n) {
    if (n < 0) {
        n = -n; // Handle negative numbers safely
    }
    if (n == 0) {
        return 0; // Base case
    }
    return (n % 10) + sumOfDigits(n / 10); // Recursive case
}

int main() {
    int num;
    if (scanf("%d", &num) == 1) {
        printf("Sum of digits = %d\n", sumOfDigits(num));
    }
    return 0;
}