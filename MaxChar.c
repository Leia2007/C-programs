#include <stdio.h>
int main()
{
    char str[100], ch;
    int i,j,c=0,max=0;
    printf("Enter a string: ");
    fgets(str, 100, stdin);
    for(i = 0; str[i] != '\0' && str[i] != '\n'; i++)
    {
        c = 0;
        for(j = 0; str[j] != '\0' && str[j] != '\n'; j++)
        {
            if(str[i] == str[j])
                c++;
        }
        if(c > max)
        {
            max = c;
            ch = str[i];
        }
    }
    printf("Most frequent character = %c\n", ch);
    printf("Frequency = %d", max);
    return 0;
}