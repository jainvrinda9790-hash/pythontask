
#include <stdio.h>

void doubleArray(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        a[i] = a[i] * 2;
    }
}

int main()
{
    int n;
    printf("Enter size: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter elements: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Before: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    doubleArray(a, n);

    printf("\nAfter: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
