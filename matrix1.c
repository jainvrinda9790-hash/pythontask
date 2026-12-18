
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
            if (a[i][j] != a[j][i]) {
                flag = 0;
                break;
            }
        }
    }

    if (flag)
        printf("The given matrix is symmetric");
    else
        printf("The given matrix is non-symmetric");

    return 0;
}
