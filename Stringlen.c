// Calculates the length of a string entered by the user without using strlen()
#include <stdio.h>
int main() 
{
    char str[100];
    int i,c=0;
    printf("Enter a string: ");
    fgets(str, 100, stdin);
    for(i=0;str[i]!='\0';i++)
    {
        if(str[i] == '\n')
        break;
        c++;
    }
    printf("Length of the string is: %d\n", i);
    return 0;
}