#include <stdio.h>
int secondLargest(int x[], int k, int *res) // Parameters
{
    int largest = x[0];
    int second = 0, i;
    int foundSecond = 0;
    for (i = 1; i < k; i++)
    {
        if (x[i] > largest)
        {
            second = largest;
            largest = x[i];
            foundSecond = 1;
        }
        else if (x[i] < largest && (!foundSecond || x[i] > second))
        {
            second = x[i];
            foundSecond = 1;
        }
    }
    if (foundSecond)
    {
        *res = second;
        return 1;
    }
    return 0;
}

int main()
{
    int a[] = {45, 12, 89, 67, 89, 34};
    int n = sizeof(a) / sizeof(a[0]);
    int result;
    if (secondLargest(a, n, &result)) // Function call: arguments
    {
        printf("Second-largest distinct element = %d\n", result);
    }
    else
    {
        printf("No second-largest distinct element exists.\n");
    }
    return 0;
}