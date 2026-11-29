//Concatenates two string without using strcat()
#include <stdio.h>
int main()
{
    char str1[200],str2[200],str3[400];
    int i,j;
    printf("Enter first string: ");
    fgets(str1,200,stdin);
    printf("Enter second string: ");
    fgets(str2,200,stdin);
    for(i=0;str1[i]!='\0';i++)
    {
        if(str1[i] == '\n')
            break;
        str3[i] = str1[i];
    }
    for(j=0;str2[j]!='\0';j++)
    {
        if(str2[j] == '\n')
            break;
        str3[i+j] = str2[j];
    }
    str3[i+j] = '\0';
    printf("Concatenated string: %s", str3);
    return 0;
}