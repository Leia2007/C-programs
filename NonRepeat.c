#include <stdio.h>

int main()
{
    char str[100];
    int i, j, count, found = 0;
    printf("Enter a string: ");
    fgets(str, 100, stdin);
    for(i = 0; str[i] != '\0' && str[i] != '\n'; i++)
    {
        count = 0;
        for(j = 0; str[j] != '\0' && str[j] != '\n'; j++)
        {
            if(str[i] == str[j])
                count++;
        }
        if(count == 1)
        {
            printf("First non-repeating character = %c", str[i]);
            found = 1;
            break;
        }
    }
    if(found == 0)
        printf("No non-repeating character");
    return 0;
}
