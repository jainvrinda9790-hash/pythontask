
#include <stdio.h>
#include <string.h>

struct Patient
{
    int id, age;
    char name[30], severity[20];
};

int main()
{
    struct Patient p[50], temp;
    int n, i, j, id, found = 0;
    int c = 0, h = 0, m = 0, l = 0;

    printf("Enter number of patients: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter ID: ");
        scanf("%d", &p[i].id);

        printf("Enter name: ");
        scanf("%s", p[i].name);

        printf("Enter age: ");
        scanf("%d", &p[i].age);

        printf("Enter severity: ");
        scanf("%s", p[i].severity);

        if(strcmp(p[i].severity, "Critical") == 0)
            c++;
        else if(strcmp(p[i].severity, "High") == 0)
            h++;
        else if(strcmp(p[i].severity, "Medium") == 0)
            m++;
        else if(strcmp(p[i].severity, "Low") == 0)
            l++;
    }

    
    for(i = 0; i < n-1; i++)
    {
        for(j = 0; j < n-i-1; j++)
        {
            int a = 0, b = 0;

            if(strcmp(p[j].severity, "Critical") == 0) a = 1;
            else if(strcmp(p[j].severity, "High") == 0) a = 2;
            else if(strcmp(p[j].severity, "Medium") == 0) a = 3;
            else if(strcmp(p[j].severity, "Low") == 0) a = 4;

            if(strcmp(p[j+1].severity, "Critical") == 0) b = 1;
            else if(strcmp(p[j+1].severity, "High") == 0) b = 2;
            else if(strcmp(p[j+1].severity, "Medium") == 0) b = 3;
            else if(strcmp(p[j+1].severity, "Low") == 0) b = 4;

            if(a > b || (a == b && p[j].age < p[j+1].age))
            {
                temp = p[j];
                p[j] = p[j+1];
                p[j+1] = temp;
            }
        }
    }

    printf("\nPatient Records:\n");

    for(i = 0; i < n; i++)
    {
        printf("\n%d %s %d %s", p[i].id,
               p[i].name, p[i].age, p[i].severity);
    }

    printf("\n\nCritical patients = %d", c);
    printf("\nHigh patients = %d", h);
    printf("\nMedium patients = %d", m);
    printf("\nLow patients = %d", l);

    printf("\n\nEnter ID to search: ");
    scanf("%d", &id);

    for(i = 0; i < n; i++)
    {
        if(p[i].id == id)
        {
            printf("\nPatient found!");
            printf("\nName: %s", p[i].name);
            printf("\nAge: %d", p[i].age);
            printf("\nSeverity: %s", p[i].severity);
            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("\nPatient not found.");

    return 0;
}

