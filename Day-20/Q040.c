/*
Day 20 - Q40
Write a program to find the 1's complement of a binary number and print it.
*/

#include <stdio.h>
int main()
{
    long long n,place=1,ans=0,d;
    scanf("%lld",&n);
    if(n==0)printf("1");
    else
    {
        while(n)
        {
            d=n%10;
            ans+=(1-d)*place;
            place*=10;
            n/=10;
        }
        printf("%lld",ans);
    }
    return 0;
}
