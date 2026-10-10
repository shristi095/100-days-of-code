/*
Day 50 - Q100
Print all sub-strings of a string.
*/

#include <stdio.h>
#include <string.h>
int main()
{
    char s[100];
    int i,j,k,n;
    scanf("%s",s);
    n=strlen(s);
    for(i=0; i<n; i++)for(j=i; j<n; j++)
    {
        for(k=i; k<=j; k++)printf("%c",s[k]);
        printf("\n");
    }
    return 0;
}
