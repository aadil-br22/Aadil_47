#include <stdio.h>

int gcd(int a, int b) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    if (b == 0) {
        return a; // Base case: gcd(a, 0) = a
    }
    return gcd(b, a % b); // Recursive case: gcd(a, b) = gcd(b, a % b)
}

int main() {
    int a, b;
    if (scanf("%d %d", &a, &b) == 2) {
        printf("GCD = %d\n", gcd(a, b));
    }
    return 0;
}