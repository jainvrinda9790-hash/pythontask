#include <stdio.h>
#include <string.h>
int main() {
    char names[7][20] = { "Amit", "Rahul", "Amit", "Priya", "Rahul", "Neha", "Amit"};
    int i, j;
    printf("Unique names:\n");
    for (i = 0; i < 7; i++)
    {
        int duplicate = 0;
        for (j = 0; j < i; j++)
        {
            if (strcmp(names[i], names[j]) == 0)
            {
                duplicate = 1;
                break;
            }
        }
        if (!duplicate)
            printf("%s\n", names[i]);
    }
    return 0;
}