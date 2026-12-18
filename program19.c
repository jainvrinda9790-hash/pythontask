#include<stdio.h>
int main()
{
    int a[5];
    int *p=a;
    int sum=0;
    int i, n;

    printf("enter values of array");
    for
    (i=0;i<5;i++)
    {
        scanf("%d",p+i);
        

    }
    for
    (i=0;i<5;i++)
{
    sum=sum+ *(p+i);
}
    
    printf("%d",sum);
    return 0;
}