/*
Day 42 - Q83
Count vowels and consonants in a string.
*/

#include <stdio.h>
int main()
{
    char s[200],ch;
    int i,v=0,c=0;
    fgets(s,200,stdin);
    for(i=0; s[i]; i++)
    {
        ch=s[i];
        if((ch>='A'&&ch<='Z'))ch+=32;
        if(ch>='a'&&ch<='z')
        {
            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')v++;
            else c++;
        }
    }
    printf("Vowels=%d Consonants=%d",v,c);
    return 0;
}
