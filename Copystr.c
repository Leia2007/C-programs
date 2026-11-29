//Copies string from one to another without using strcpy()
#include <stdio.h>
int main()
{
    char str1[100], str2[100];
    int i;
    printf("Enter a string: ");
    fgets(str1, 100, stdin);
    for(i = 0; str1[i] != '\0'; i++)
    {
        str2[i] = str1[i];
        if(str1[i] == '\n')
            break;
    }
    str2[i] = '\0';
    printf("Copied string = %s", str2);
    return 0;
}
