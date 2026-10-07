/*
Day 47 - Q93
Check if two strings are anagrams of each other.
*/

#include <stdio.h>
int main()
{
    char a[100],b[100];
    int f[256]=
    {
        0
    }
    ,i;
    scanf("%s%s",a,b);
    for(i=0; a[i]; i++)f[(unsigned char)a[i]]++;
    for(i=0; b[i]; i++)f[(unsigned char)b[i]]--;
    for(i=0; i<256; i++)if(f[i]!=0)
    {
        printf("Not Anagram");
        return 0;
    }
    printf("Anagram");
    return 0;
}
