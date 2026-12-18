
#include <stdio.h>

void binary(unsigned int n)
{
    if (n > 1)
        binary(n / 2);

    printf("%u", n % 2);
}

int main()
{
    unsigned int n;
    scanf("%u", &n);

    printf("Binary = ");
    binary(n);

    return 0;
}
