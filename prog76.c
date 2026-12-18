#include<stdio.h>
int main()
{
    int i,j,temp,n,k;
    int a[100];
    printf("enter the value of n");
    scanf("%d",&n);
     a[n];
    printf("enter the value of k");
    scanf("%d",&k);
    k=k%n;
    printf("enter the %d array value",n);
    for(i=0;i<=n;i++)
    {
        scanf("%d",a+i);
    }
    for(i=0;i<k;i++)
    temp=*(a+n-1);
    for(j=n-1;j>1;j--)
    {
        *(a+j)=*(a+j-1);
    }

 *a=temp;
 printf("array after%d rotations",k);
 for(i=0;i<n;i++)
 { printf("%d",*(a+i));}
 return 0;
}