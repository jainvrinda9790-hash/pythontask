
#include <stdio.h>

struct Student
{
    int roll;
    char name[30];
    int marks[5];
    int total;
    float per;
    char grade;
};

int main()
{
    struct Student s[50], temp;
    int n, i, j, k, fail;
    float avg[5] = {0};

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter roll number: ");
        scanf("%d", &s[i].roll);

        printf("Enter name: ");
        scanf("%s", s[i].name);

        s[i].total = 0;

        for(j = 0; j < 5; j++)
        {
            printf("Enter marks in subject %d: ", j+1);
            scanf("%d", &s[i].marks[j]);

            s[i].total += s[i].marks[j];
            avg[j] += s[i].marks[j];
        }

        s[i].per = s[i].total / 5.0;

        if(s[i].per >= 90)
            s[i].grade = 'A';
        else if(s[i].per >= 80)
            s[i].grade = 'B';
        else if(s[i].per >= 70)
            s[i].grade = 'C';
        else if(s[i].per >= 60)
            s[i].grade = 'D';
        else if(s[i].per >= 40)
            s[i].grade = 'E';
        else
            s[i].grade = 'F';
    }

    // Sorting according to percentage
    for(i = 0; i < n-1; i++)
    {
        for(j = 0; j < n-i-1; j++)
        {
            if(s[j].per < s[j+1].per)
            {
                temp = s[j];
                s[j] = s[j+1];
                s[j+1] = temp;
            }
        }
    }

    printf("\nStudent Records:\n");

    for(i = 0; i < n; i++)
    {
        printf("\nRoll: %d", s[i].roll);
        printf("\nName: %s", s[i].name);
        printf("\nTotal: %d", s[i].total);
        printf("\nPercentage: %.2f", s[i].per);
        printf("\nGrade: %c\n", s[i].grade);
    }

    printf("\nStudent with highest percentage:");
    printf("\nName: %s", s[0].name);
    printf("\nPercentage: %.2f", s[0].per);

    printf("\n\nStudents who failed:");

    for(i = 0; i < n; i++)
    {
        fail = 0;

        for(j = 0; j < 5; j++)
        {
            if(s[i].marks[j] < 40)
                fail = 1;
        }

        if(fail == 1)
            printf("\n%s", s[i].name);
    }

    printf("\n\nSubject wise average:");

    for(k = 0; k < 5; k++)
    {
        printf("\nSubject %d = %.2f", k+1, avg[k]/n);
    }

    return 0;
}
