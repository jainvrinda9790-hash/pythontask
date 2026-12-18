
#include <stdio.h>
#include <stdlib.h>

struct Student
{
    int roll;
    char name[30];
    float per;
};

int main()
{
    struct Student s;
    FILE *fp;
    int ch, r, found;

    while(1)
    {
        printf("\n\n1. Add Student");
        printf("\n2. Display Students");
        printf("\n3. Search Student");
        printf("\n4. Update Percentage");
        printf("\n5. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &ch);

        if(ch == 1)
        {
            fp = fopen("student.dat", "ab");

            printf("Enter roll number: ");
            scanf("%d", &s.roll);

            printf("Enter name: ");
            scanf("%s", s.name);

            printf("Enter percentage: ");
            scanf("%f", &s.per);

            fwrite(&s, sizeof(s), 1, fp);
            fclose(fp);

            printf("Record added.");
        }

        else if(ch == 2)
        {
            fp = fopen("student.dat", "rb");

            if(fp == NULL)
            {
                printf("No records found.");
                continue;
            }

            while(fread(&s, sizeof(s), 1, fp) == 1)
            {
                printf("\nRoll: %d", s.roll);
                printf("\nName: %s", s.name);
                printf("\nPercentage: %.2f\n", s.per);
            }

            fclose(fp);
        }

        else if(ch == 3)
        {
            fp = fopen("student.dat", "rb");

            if(fp == NULL)
            {
                printf("No records found.");
                continue;
            }

            printf("Enter roll number: ");
            scanf("%d", &r);

            found = 0;

            while(fread(&s, sizeof(s), 1, fp) == 1)
            {
                if(s.roll == r)
                {
                    printf("\nRecord found!");
                    printf("\nName: %s", s.name);
                    printf("\nPercentage: %.2f", s.per);
                    found = 1;
                    break;
                }
            }

            if(found == 0)
                printf("Record not found.");

            fclose(fp);
        }

        else if(ch == 4)
        {
            fp = fopen("student.dat", "rb+");

            if(fp == NULL)
            {
                printf("No records found.");
                continue;
            }

            printf("Enter roll number: ");
            scanf("%d", &r);

            found = 0;

            while(fread(&s, sizeof(s), 1, fp) == 1)
            {
                if(s.roll == r)
                {
                    printf("Enter new percentage: ");
                    scanf("%f", &s.per);

                    fseek(fp, -(long)sizeof(s), SEEK_CUR);
                    fwrite(&s, sizeof(s), 1, fp);

                    found = 1;
                    printf("Record updated.");
                    break;
                }
            }

            if(found == 0)
                printf("Record not found.");

            fclose(fp);
        }

        else if(ch == 5)
        {
            exit(0);
        }

        else
        {
            printf("Wrong choice!");
        }
    }

    return 0;
}
