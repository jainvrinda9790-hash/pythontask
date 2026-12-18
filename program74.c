#include<stdio.h>
int main()
{
    int i,j,n,k;
    printf("enter rows number");
    scanf("%d",&n);
    for (i=1;i<=n;i++)
   { 
    for(j=n-i;j>=0;j--)
    printf(" ");
    for(k=1;k<=i;k++)
    {
        printf("%d",k);
    }
printf("\n");
}
return 0;
}