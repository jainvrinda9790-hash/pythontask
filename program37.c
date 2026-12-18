
#include <stdio.h>

int main()
{
    float a[10][20], temp, ratio;
    int n, i, j, k;

    printf("Enter order of matrix: ");
    scanf("%d", &n);

    printf("Enter matrix elements:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%f", &a[i][j]);
        }
    }

    // Make identity matrix on right side
    for(i = 0; i < n; i++)
    {
        for(j = n; j < 2*n; j++)
        {
            if(j == i+n)
                a[i][j] = 1;
            else
                a[i][j] = 0;
        }
    }

    // Gauss-Jordan elimination
    for(i = 0; i < n; i++)
    {
        if(a[i][i] == 0)
        {
            for(k = i+1; k < n; k++)
            {
                if(a[k][i] != 0)
                {
                    for(j = 0; j < 2*n; j++)
                    {
                        temp = a[i][j];
                        a[i][j] = a[k][j];
                        a[k][j] = temp;
                    }
                    break;
                }
            }
        }

        if(a[i][i] == 0)
        {
            printf("Inverse does not exist");
            return 0;
        }

        temp = a[i][i];

        for(j = 0; j < 2*n; j++)
            a[i][j] = a[i][j] / temp;

        for(k = 0; k < n; k++)
        {
            if(k != i)
            {
                ratio = a[k][i];

                for(j = 0; j < 2*n; j++)
                {
                    a[k][j] = a[k][j] -
                              ratio * a[i][j];
                }
            }
        }
    }

    printf("Inverse of matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = n; j < 2*n; j++)
        {
            printf("%.2f ", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
