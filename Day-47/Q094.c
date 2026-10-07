/*
Day 47 - Q94
Find the longest word in a sentence.
*/

#include <stdio.h>
#include <string.h>
int main()
{
    char s[200],word[100],longest[100];
    int i=0,j=0,max=0;
    fgets(s,200,stdin);
    while(1)
    {
        if(s[i]!=' '&&s[i]!='\n'&&s[i]!='\0')word[j++]=s[i];
        else
        {
            if(j>max)
            {
                word[j]='\0';
                strcpy(longest,word);
                max=j;
            }
            j=0;
            if(s[i]=='\0'||s[i]=='\n')break;
        }
        i++;
    }
    printf("%s",longest);
    return 0;
}
