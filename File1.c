#include <stdio.h>
int main()
{
    FILE *A;
    char str[100];
    A = fopen("A.txt","w");
    printf("Enter a text with # at the end.");
    fgets(str, 100, stdin);
    int i = 0;
    while(1)
    {
        if(str[i] == '#')
        {
            break;
        }
        fputc(str[i], A);
        i++;
    }
    fclose(A);
    return 0;
}
