
#include <stdio.h>
int main()
{
    int a[5];
    int *p = a;
    int sum = 0;
    int i;
    printf("Enter 5 elements:\n");
    for(i = 0; i < 5; i++)
    {
        scanf("%d", p + i);
    }
    for(i = 0; i < 5; i++)
    {
        sum = sum + *(p + i);
    }
    printf("Sum = %d", sum);
    return 0;
}
