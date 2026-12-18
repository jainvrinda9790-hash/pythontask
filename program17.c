
#include <stdio.h>
//The poiner size depends primarily on the system's address representation, not the size of the pointed-to data type.
int main()
{
    int *p1;
    char *p2;
    float *p3;
    double *p4;
    long long *p5;
    printf("%d\n", sizeof(p1));
    printf("%d\n", sizeof(p2));
    printf("%d\n", sizeof(p3));
    printf("%d\n", sizeof(p4));
    printf("%d\n",sizeof(p5));
    return 0;
}
