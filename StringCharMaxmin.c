#include <stdio.h>
int main()
{
    char str[100];
    char max = str[0];
    char min = str[0];
    int i;
    printf("Enter a string: ");
    fgets(str, 100, stdin);
    for(i = 1; str[i] != '\0' && str[i] != '\n'; i++)
    {
        if(str[i] > max)
            max = str[i];

        if(str[i] < min)
            min = str[i];
    }
    printf("Largest character = %c\n", max);
    printf("Smallest character = %c\n", min);
    return 0;
}