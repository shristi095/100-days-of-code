/*
Day 65 - Q115
Take lowercase strings s and t and print Anagram if they are valid anagrams, otherwise Not Anagram.
*/

#include <stdio.h>
int main()
{
    char s[100],t[100];
    int f[26]=
    {
        0
    }
    ,i;
    scanf("%s%s",s,t);
    for(i=0; s[i]; i++)f[s[i]-'a']++;
    for(i=0; t[i]; i++)f[t[i]-'a']--;
    for(i=0; i<26; i++)if(f[i])
    {
        printf("Not Anagram");
        return 0;
    }
    printf("Anagram");
    return 0;
}
