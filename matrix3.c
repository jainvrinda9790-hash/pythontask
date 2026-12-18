
#include <stdio.h>
#include <math.h>

int main() {
    int a[10][10], m, n, i, j;
    float sum = 0, norm;

    scanf("%d %d", &m, &n);

    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            sum += a[i][j] * a[i][j];
        }
    }

    norm = sqrt(sum);

    printf("Norm = %.2f", norm);

    return 0;
}
