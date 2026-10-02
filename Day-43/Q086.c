/*
Day 43 - Q86
Check if a string is a palindrome.
*/

#include <stdio.h>
int main()
{
    char s[200];
    int i=0,j,flag=1;
    fgets(s,200,stdin);
    while(s[i]&&s[i]!='\n')i++;
    j=i-1;
    for(i=0; i<j; i++,j--)if(s[i]!=s[j])flag=0;
    if(flag)printf("Palindrome");
    else printf("Not Palindrome");
    return 0;
}
