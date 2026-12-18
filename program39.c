
#include <stdio.h>

int main()
{
    int a[10][10], m, n, i, j, k, temp;

    printf("Enter rows and columns: ");
    scanf("%d%d", &m, &n);

    printf("Enter matrix elements:\n");

    for(i = 0; i < m; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    
    for(i = 0; i < m*n; i++)
    {
        for(j = i+1; j < m*n; j++)
        {
            if(a[i/n][i%n] > a[j/n][j%n])
            {
                temp = a[i/n][i%n];
                a[i/n][i%n] = a[j/n][j%n];
                a[j/n][j%n] = temp;
            }
        }
    }

    printf("Matrix in ascending order:\n");

    for(i = 0; i < m; i++)
    {
        for(j = 0; j < n; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
