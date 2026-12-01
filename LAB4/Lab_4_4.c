#include <stdio.h>
int power(int x, int n) 
{
    if (n == 1)
    {
        return x;
    }
    if ( n == 0 || x == 1)
    {
        return 1;
    }
    else
    {
        return x * power(x, n - 1);
    }
}

int main() 
{  
    printf("%d", power(3,5));
    return 0;
}