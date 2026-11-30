//Reversing a string
#include <stdio.h>
int main()
{
    char str[100], rev[100];
    int i,j = 0,len = 0;

    printf("Enter a sentence: ");
    fgets(str, 100, stdin);

    for(i = 0;str[i] != '\0';i++)
    {
        if(str[i] == '\n')
            break;
        len++;
    }
    for(i = len - 1;i >= 0;i--)
    {
        rev[j] = str[i];
        j++;
    }

    rev[j] = '\0';

    printf("Reversed sentence = %s", rev);

    return 0;
}