#include <stdio.h>
int sum(int n) 
{
    if (n == 1)
        return 1;
    return  n + sum(n - 1);
}

int main() 
{
    int n;
    printf("%d", sum(7));
    return 0;
}