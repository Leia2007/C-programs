#include <stdio.h>
int main()
{
    char str[100],str2[100];
    int i, j=0;
    printf("Enter a string: ");
    fgets(str,100,stdin);
    for(i=0; str[i]!='\0'; i++)
    {
        if(str[i]!=' ')
        {
            str2[j]=str[i];
            j++;
        }
    }
    str2[j]='\0';
    printf("String after removing spaces: %s", str2);
    return 0;
}