// to insert a value in a string

#include <stdio.h>
#include <string.h>

int main()
{
    char str[100], ch;
    int i, pos, n;

    printf("Enter string: ");
    fgets(str, sizeof(str), stdin);

    n = strlen(str);

    if (n > 0 && str[n - 1] == '\n')
    {
        str[n - 1] = '\0';
        n--;
    }

    printf("Enter character: ");
    scanf(" %c", &ch);

    printf("Enter position: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > n + 1 || n >= 99)
    {
        printf("Invalid position or string too long");
        return 0;
    }

    for (i = n; i >= pos - 1; i--)
    {
        str[i + 1] = str[i];
    }

    str[pos - 1] = ch;

    printf("New string: %s", str);

    return 0;
}
