
#include <stdio.h>

int main() {
    int a[4][4], i, j;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (i = 0; i < 3; i++) {
        a[i][3] = 0;
        for (j = 0; j < 3; j++) {
            a[i][3] += a[i][j];
        }
    }

    for (j = 0; j < 3; j++) {
        a[3][j] = 0;
        for (i = 0; i < 3; i++) {
            a[3][j] += a[i][j];
        }
    }

    a[3][3] = 0;
    for (i = 0; i < 3; i++) {
        a[3][3] += a[i][3];
    }

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
