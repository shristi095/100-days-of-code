/*
Day 22 - Q43
Write a program to check if a number is a strong number.
*/

#include <stdio.h>
int main()
{
    int n,t,d,i,f,sum=0;
    scanf("%d",&n);
    t=n;
    while(t)
    {
        d=t%10;
        f=1;
        for(i=1; i<=d; i++)f*=i;
        sum+=f;
        t/=10;
    }
    if(sum==n)printf("Strong");
    else printf("Not Strong");
    return 0;
}
