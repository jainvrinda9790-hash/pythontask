
#include <stdio.h>

int main() {
    int a[10][10], n, i, j, flag = 1;

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (i == j && a[i][j] != 1)
                flag = 0;
            else if (i != j && a[i][j] != 0)
                flag = 0;
        }
    }

    if (flag)
        printf("The given matrix is unit matrix");
    else
        printf("The given matrix is not a unit matrix");

    return 0;
}
