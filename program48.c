#include<stdio.h>
void checkEvenOdd(int n)
{
    if (n%2==0)
    printf("it is even");
    else
    printf("it is odd");
}
int main()
{
    checkEvenOdd(3);
    checkEvenOdd(2);
    return 0;
}