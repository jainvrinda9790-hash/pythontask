
#include <stdio.h>

int main()
{
    int a[10][10], m, n, i, j, T = 0;

    printf("Enter rows and columns: ");
    scanf("%d%d", &m, &n);

    printf("Enter matrix elements:\n");

    for(i = 0; i < m; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);

            if(a[i][j] == 0)
                T++;
        }
    }

    printf("Number of zero elements = %d\n", T);

    if(T >= (m * n) / 2.0)
        printf("The given matrix is Sparse Matrix");
    else
        printf("The given matrix is Not Sparse Matrix");

    return 0;
}
