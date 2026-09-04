/*
Day 17 - Q33
Write a program to check if a number is an Armstrong number.
*/

#include <stdio.h>
int main()
{
    int n,t,d=0,sum=0,r,p,i;
    scanf("%d",&n);
    t=n;
    while(t)
    {
        d++;
        t/=10;
    }
    t=n;
    while(t)
    {
        r=t%10;
        p=1;
        for(i=0; i<d; i++)p*=r;
        sum+=p;
        t/=10;
    }
    if(sum==n)printf("Armstrong");
    else printf("Not Armstrong");
    return 0;
}
