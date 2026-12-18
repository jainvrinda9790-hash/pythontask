#include <stdio.h>
int main()
{
    int x = 25;
    int *p = &x;
    printf("x  = %d\n", x);
    printf("*p = %d\n", *p);
    if(x == *p)
        printf("Both values are same\n");
    else
        printf("Values are not same\n");
    return 0;
}