#include<stdio.h>
int main()
{
    int n,i,isPrime=1;
printf("enter a number");
scanf("%d",&n);
if (n<=1)
{
    isPrime=0;
}
else
{
    for(i=2;i<=n/2;i++)
    {
        if(n%i!=0)
        {
            continue;
        }

        isPrime=0;
        break;
    }
}
if(isPrime==1)
{
    printf("%d is prime\n",n);
}
 else
 printf("%d is not prime\n",n);

    return 0;

}