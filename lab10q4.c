
#include <stdio.h>
#include <string.h>

struct Patient
{
    int id;
    char name[30];
    int age;
};

union Patient1
{
    int id;
    char name[30];
    int age;
};

struct Student
{
    int roll;
    char name[30];
    float marks[5];
};

union Student1
{
    int roll;
    char name[30];
    float marks[5];
};

int main()
{
    struct Patient p;
    union Patient1 p1;

    struct Student s;
    union Student1 s1;

    
    p.id = 101;
    strcpy(p.name, "Rahul");
    p.age = 20;

    printf("Patient Structure\n");
    printf("ID = %d\n", p.id);
    printf("Name = %s\n", p.name);
    printf("Age = %d\n", p.age);

    
    p1.id = 101;
    printf("\nPatient Union\n");
    printf("ID = %d\n", p1.id);

    strcpy(p1.name, "Rahul");
    printf("Name = %s\n", p1.name);

    p1.age = 20;
    printf("Age = %d\n", p1.age);

    
    s.roll = 1;
    strcpy(s.name, "Aman");

    for(int i = 0; i < 5; i++)
        s.marks[i] = 80 + i;

    printf("\nStudent Structure\n");
    printf("Roll = %d\n", s.roll);
    printf("Name = %s\n", s.name);

    
    s1.roll = 1;
    printf("\nStudent Union\n");
    printf("Roll = %d\n", s1.roll);

    strcpy(s1.name, "Aman");
    printf("Name = %s\n", s1.name);

    
    printf("\nMemory Comparison\n");

    printf("Patient Structure = %zu\n", sizeof(p));
    printf("Patient Union = %zu\n", sizeof(p1));

    printf("Student Structure = %zu\n", sizeof(s));
    printf("Student Union = %zu\n", sizeof(s1));

    return 0;
}
