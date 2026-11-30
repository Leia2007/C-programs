#include <stdio.h>
int main()
{
    FILE *fp1, *fp2;
    int ch;
    fp1 = fopen("A.txt","r");
    fp2 = fopen("B.txt","w");
    while(1)
    {
        ch = fgetc(fp1);
        if(ch == EOF)
        {
            break;
        }
        fputc(ch, fp2);
    }
    fclose(fp1);
    fclose(fp2);
    return 0;
}