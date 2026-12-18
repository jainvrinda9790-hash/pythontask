#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p;
    int i;

    p = malloc(5 * sizeof(int));

    if (p == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    for (i = 0; i < 5; i++)
    {
        p[i] = (i + 1) * 10;
    }

    for (i = 0; i < 5; i++)
    {
        printf("%d ", p[i]);
    }

    free(p);

    return 0;
}