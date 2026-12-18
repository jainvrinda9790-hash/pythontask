#include <stdio.h>
int main()
{
    int n, i = 0, words = 0, inWord = 0;
    printf("Enter array size: ");
    scanf("%d", &n);
    if (n < 2 || n > 10000)
    {
        printf("Invalid array size!\n");
        return 1;
    }
    getchar();  // Consume newline after size input
    char str[n];
    printf("Enter a sentence: ");
    fgets(str, n, stdin);
    while (str[i] != '\0' && str[i] != '\n')
    {
        if (str[i] != ' ' && str[i] != '\t')
        {
            if (inWord == 0)
            {
                words++;
                inWord = 1;
            }
        }
        else
        {
            inWord = 0;
        }
        i++;
    }
    printf("Number of words = %d\n", words);
    return 0;
}
