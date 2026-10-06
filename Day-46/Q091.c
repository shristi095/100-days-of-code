/*
Day 46 - Q91
Remove all vowels from a string.
*/

#include <stdio.h>
int main()
{
    char s[200],out[200],ch;
    int i,j=0;
    fgets(s,200,stdin);
    for(i=0; s[i]; i++)
    {
        ch=s[i];
        if(!(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'))out[j++]=ch;
    }
    out[j]='\0';
    printf("%s",out);
    return 0;
}
