#include<stdio.h>
struct student{
    int rollno;
    float marks;
    char name;
};
int main()
{
    struct student s1;
    printf("enter his roll no");
    scanf("%d",&s1.rollno);
    printf("the roll no of student is %d",s1.rollno);
    return 0;
}