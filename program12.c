
#include <stdio.h>
int main()
{
    int price,object;
    
    printf("1.car");
    printf("2.toy");
    printf("3.bus");
    printf("enter any object");
    scanf("%d",&object);

    switch(object)
    {
        case 1:
        printf("enter price");
        scanf("%d",&price);
        printf("price of car is %d",price);
        break;

        case 2:
        printf("enter price");
        scanf("%d",&price);
        break;

        case 3:
        printf("enter price");
        scanf("%d",&price);
        break;
    }
    return 0;







    }

