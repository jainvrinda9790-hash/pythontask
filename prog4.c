
#include <stdio.h>

long long factorial(int n)
{
    if (n == 0 || n == 1)
        return 1;

    return n * factorial(n - 1);
}

int main()
{
    int n;
    scanf("%d", &n);

    if (n < 0)
        printf("Factorial not defined");
    else
        printf("Factorial = %lld", factorial(n));

    return 0;
}
