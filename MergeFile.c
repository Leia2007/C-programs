#include <stdio.h>
int main()
{
    FILE *fp1, *fp2, *fp3;
    int ch;
    fp1 = fopen("A.txt","r");
    fp2 = fopen("B.txt","r");
    fp3 = fopen("C.txt","w");
    while(1)
    {
        ch = fgetc(fp1);
        if(ch == EOF)
        {
            break;
        }
        fputc(ch, fp3);
    }
    while(1)
    {
        ch = fgetc(fp2);
        if(ch == EOF)
        {
            break;
        }
        fputc(ch, fp3);
    }
    fclose(fp3);
    fp3 = fopen("C.txt","r");
    while(1)
    {
        ch = fgetc(fp3);
        if(ch == EOF)
        {
            break;
        }
        putchar(ch);
    }
    fclose(fp1);
    fclose(fp2);
    fclose(fp3);
    return 0;
}