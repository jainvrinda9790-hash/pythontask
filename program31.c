#include<stdio.h>
int main()
{
    int i;
    char letters[5];
    printf("enter 5 characters");
    for(i=1;i<5;i++)
    {
        scanf("%c",&letters[i]);
    }
    printf("you entered:");
    for(i=0;i<8;i++)
    {
        printf("%c",letters[i])
    }
    return 0;
}