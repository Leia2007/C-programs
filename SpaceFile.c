#include <stdio.h>
int main()
{
    FILE *fp;
    char ch;
    int c=0;
    fp = fopen("A.txt","r");
    while(1)
    {
        ch = fgetc(fp);
        if(ch == EOF)
        {
            break;
        }
        if(ch ==' ')
        {
            c++;
        }
    }
    fclose(fp);
    printf("Number of spaces: %d\n", c);
    return 0;
}