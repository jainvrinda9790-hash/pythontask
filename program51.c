#include <stdio.h>
void change(int a)
{
    a = 100;
    printf("%d\n", a);
}
int main()
{
    int a = 10;
    change(a);
    printf("%d", a);
    return 0;
}
