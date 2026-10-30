/*
Day 68 - Q118
Take an array of size n containing integers 0 to n except one. Print the missing number.
*/

#include <stdio.h>
int main()
{
    int n,i,x,sum=0,expected;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&x);
        sum+=x;
    }
    expected=n*(n+1)/2;
    printf("%d",expected-sum);
    return 0;
}
