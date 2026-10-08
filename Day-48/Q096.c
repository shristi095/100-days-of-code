/*
Day 48 - Q96
Reverse each word in a sentence without changing the word order.
*/

#include <stdio.h>
int main()
{
    char s[200],t;
    int i,start=0,end;
    fgets(s,200,stdin);
    for(i=0; ; i++)
    {
        if(s[i]==' '||s[i]=='\n'||s[i]=='\0')
        {
            end=i-1;
            while(start<end)
            {
                t=s[start];
                s[start]=s[end];
                s[end]=t;
                start++;
                end--;
            }
            start=i+1;
            if(s[i]=='\0'||s[i]=='\n')break;
        }
    }
    printf("%s",s);
    return 0;
}
