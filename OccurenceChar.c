#include <stdio.h>
int main()
{
    char str[100];
    int i,first=-1,last = -1;
    printf("Enter a string: ");
    fgets(str,100,stdin);
    printf("Enter a character to find its first and last occurrence: ");
    char ch = getchar();
    for(i=0;str[i]!='\0';i++)
    {
        if(str[i]==ch)
        {
            if(first == -1)
            {
                first = i;
            }
            last = i;
        }
    }
    printf("First occurrence of '%c' is at index: %d\n", ch, first);
    printf("Last occurrence of '%c' is at index: %d\n", ch, last);
    return 0;
}