#include<stdio.h>
int main()
{
    int i,j,n;

    printf("enter any number:");
    
    scanf("%d",&n);
    for(i=1;i<=n;i++)
{
    for (j=i;j<=n;j++)
    {
        printf("%d",j);
    }
}
return 0;
}