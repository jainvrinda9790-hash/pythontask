#include <stdio.h>
int main()
{
    char str[] = "BANANA";
    char target = 'A';
    int i, count = 0;
    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == target)
            count++;
    }
    printf("%c occurs %d times", target, count);
    return 0;
}
