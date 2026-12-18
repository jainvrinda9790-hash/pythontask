#include<stdio.h>
int main()
{
    int day;
    printf("enter day 1-5");
    scanf("%d",&day);
    switch (day)
    {
        case 1: printf("monday\n");
        break;
        case 2: printf("tuesday");
        break;
        case 3: printf("wednesday\n");
        break;
        case 4: printf("thursday\n");
        break;
        case 5:printf("friday\n");
        break;
        default : printf("not a valid day!\n");



    }
    return 0;
}