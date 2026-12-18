#include<stdio.h>
int main()
{ 
    int i,n,j,k;
    printf("enter %d value of n",n);
    scanf("%d",&n);
    for(i=5;i<=n;i--)
    { printf("\n"); 
    for(k=0;k<=n-i;k++)
    {
    printf(" ");
    }
    for (j=i;j<=n;j--) {
    printf("*");
    }
}
return 0;
}