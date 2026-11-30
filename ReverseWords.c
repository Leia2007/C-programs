#include <stdio.h>
int main()
{
    char str[100], temp;
    int i, j, start = 0, end;

    printf("Enter a sentence: ");
    fgets(str, 100, stdin);

    for(i = 0; str[i] != '\0' && str[i] != '\n'; i++)
    {
        if(str[i] == ' ' || str[i + 1] == '\0' || str[i + 1] == '\n')
        {
            if(str[i] == ' ')
                end = i - 1;
            else
                end = i;

            for(j = start; j < end; j++, end--)
            {
                temp = str[j];
                str[j] = str[end];
                str[end] = temp;
            }

            start = i + 1;
        }
    }

    printf("Reversed words = %s", str);

    return 0;
}