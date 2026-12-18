#include<stdio.h>
int getNumber(void)
{
    return 100;
}
int main()
{
    int num;
    num = getNumber();
    printf("Number=%d\n",num);
    return 0;
}
