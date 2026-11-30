//Count no of vowels in a string
#include <stdio.h>
int main()
{
    char str[100];
    int i, c = 0;
    printf("Enter a string: ");
    fgets(str, 100, stdin);
    for(i=0; str[i] != '\0'; i++)
    {
        str[i] = tolower(str[i]);
    }
    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u')
        {
            c++;
        }
    }
    printf("Number of vowels in the string = %d", c);
    return 0;
}