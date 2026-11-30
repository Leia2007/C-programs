#include <stdio.h>

int main()
{
    char str[100];
    int i, start = 0, len = 0, max = 0, pos = 0;

    printf("Enter a sentence: ");
    fgets(str, 100, stdin);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] != ' ' && str[i] != '\n')
        {
            len++;
        }
        else
        {
            if(len > max)
            {
                max = len;
                pos = start;
            }

            len = 0;
            start = i + 1;
        }
    }

    if(len > max)
    {
        max = len;
        pos = start;
    }

    printf("Longest word = ");

    for(i = pos; i < pos + max; i++)
        printf("%c", str[i]);

    printf("\nLength = %d", max);

    return 0;
}