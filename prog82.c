#include<stdio.h>
struct student
{
    int rollno;
    float marks;
    char name[30];
};
int main()
{
    struct student s1={101,56.5,"hina"};
    struct student *ptr;
    ptr=&s1;
    printf("student details\n");
    printf("roll no is %d", ptr->rollno);
    printf("marks is %.2f",(*ptr).marks);
}