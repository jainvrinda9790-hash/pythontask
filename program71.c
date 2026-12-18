#include<stdio.h>
int main()
{
    int i,n,j,k;
    printf("enter number of rows:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        printf("\n");
        for(j=n-1/2;j<=1;j--)
        {
        printf(" ");
        }
        for (k=1;k<=2*n-1;k++)
        {
            printf("*");
        }
    }
    printf("\n");
    return 0;
    }
