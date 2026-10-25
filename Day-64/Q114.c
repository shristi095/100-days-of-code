/*
Day 64 - Q114
Take a string s and print the length of the longest substring without repeating characters.
*/

#include <stdio.h>
int main()
{
    char s[200];
    int i,j,k,max=0,len,repeat;
    scanf("%s",s);
    for(i=0; s[i]; i++)
    {
        for(j=i; s[j]; j++)
        {
            repeat=0;
            for(k=i; k<j; k++)if(s[k]==s[j])
            {
                repeat=1;
                break;
            }
            if(repeat)break;
            len=j-i+1;
            if(len>max)max=len;
        }
    }
    printf("%d",max);
    return 0;
}
