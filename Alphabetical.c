#include <stdio.h>
int main()
{
    char str[100],t;
    int i,j,len=0;
    printf("Enter a string: ");
    fgets(str,100,stdin);
    for(i=0;str[i]!='\0'&&str[i]!='\n';i++)
    {
        len++;
    }
    for(i=0;i<len-1;i++)
    {
        for(j=0;j<len-1-i;j++)
        {
            if(str[j]>str[j+1])
            {
                t=str[j];
                str[j]=str[j+1];
                str[j+1]=t;
            }
        }
    }
    str[len]='\0';
    printf("String in alphabetical order: %s",str);
    return 0;
}