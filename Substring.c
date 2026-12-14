#include <stdio.h> 
#include <string.h> 
int main() { 
char S[100], T[100]; 
int i, j, found = -1; 
printf("Enter the main string: "); 
gets(S); 
printf("Enter the substring: "); 
gets(T); 
int lenS = strlen(S); 
int lenT = strlen(T); 
for(i = 0; i <= lenS - lenT; i++) 
{ 
    for(j = 0; j < lenT; j++) 
    { 
        if(S[i + j] != T[j]) 
        { 
            break; 
        } 
    } 
    if(j == lenT) 
        { 
            found = i; 
            break; 
        } 
    } 
 
    if(found != -1) 
        printf("Substring found at index %d\n", found); 
    else 
        printf("-1\n"); 
 
    return 0; 
} 