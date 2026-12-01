#include <stdio.h>
int fib(int n) 
{
    if (n <= 0)
       {
        return 0;
       }
    if (n == 1)
       {
        return 1;
       }
    else
       {
        return fib(n - 2) + fib(n - 1);
       } 
}

int main() 
{
    int n;
    for (int i = 0; i < 7; i++)
    {
        printf("%d\t", fib(i));
    }
    return 0;
}