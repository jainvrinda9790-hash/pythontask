#include<stdio.h>
int main()
{
    int i;
    char name[5]= {'R','A','M','A','N'};
    name[2]='V';
    for(i=0;i<5;i++)
{
    printf("%c",name[i]);

}
return 0;
}