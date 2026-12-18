#include <stdio.h>
void doubleArray(int arr[], int n)
{
    arr[0] = arr[0] * 2;
    n = 100;
}
int main()
{
    int arr[3] = {10, 20, 30};
    doubleArray(arr, 3);
    printf("%d\n", arr[0]);
    printf("%d\n", arr[1]);
    return 0;
}
