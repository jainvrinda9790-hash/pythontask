#include <stdio.h>
int findLength(char str[])
{
    int i = 0;
    while (str[i] != '\0')
    {
        i++;
    }
    return i;
}

int main()
{
    char word[50];
    int length;
    printf("Enter a word: ");
    scanf("%49s", word);
    length = findLength(word);
    printf("Length = %d", length);
    return 0;
}