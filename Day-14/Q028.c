/*
Day 14 - Q28
Write a program to print the product of even numbers from 1 to n.
*/

#include <stdio.h>
int main()
{
    int n,i;
    long long p=1;
    scanf("%d",&n);
    for(i=2;i<=n;i=i+2) p=p*i;
    printf("%lld",p);
    return 0;
}
