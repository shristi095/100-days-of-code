/*
Day 49 - Q98
Print initials of a name with the surname displayed in full.
*/

#include <stdio.h>
int main()
{
    char s[200];
    int i,last=0;
    fgets(s,200,stdin);
    for(i=0; s[i]&&s[i]!='\n'; i++)if(s[i]==' ')last=i+1;
    if(last==0)
    {
        printf("%s",s);
        return 0;
    }
    printf("%c. ",s[0]);
    for(i=1; i<last-1; i++)if(s[i-1]==' ')printf("%c. ",s[i]);
    printf("%s",&s[last]);
    return 0;
}
