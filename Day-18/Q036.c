/*
Day 18 - Q36
Write a program to find the HCF (GCD) of two numbers.
*/

#include <stdio.h>
int main()
{
    int a,b,r;
    scanf("%d%d",&a,&b);
    while(b!=0)
    {
        r=a%b;
        a=b;
        b=r;
    }
    printf("%d",a);
    return 0;
}
