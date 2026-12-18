#include<stdio.h>
#include<string.h>
int main()
{
    char username[100];
    char email[100]="";
    printf("enter username");
    scanf("%49s",username);
    strcat(email,username);
    strcat(email,"@gmail.com");
    printf("your email addressis %s",email);
    return 0;


}