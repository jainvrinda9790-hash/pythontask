#include <stdio.h>
#include <string.h>
int main() {
    char names[7][20] = {"Amit", "Rahul", "Amit", "Priya","Rahul", "Neha", "Amit"};
    char unique[7][20];
    int count = 0, i, j;
    for (i = 0; i < 7; i++)
    {
        int duplicate = 0;
        for (j = 0; j < count; j++)
        {
            if (strcmp(names[i], unique[j]) == 0)
            {
                duplicate = 1;
                break;
            }
        }
        if (!duplicate)
        {
            strcpy(unique[count], names[i]);
            count++;
        }
    }
    printf("Unique names:\n");
    for (i = 0; i < count; i++)
    {
        printf("%s\n", unique[i]);
    }
    return 0;
}