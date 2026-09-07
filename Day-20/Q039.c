/*
Day 20 - Q39
Write a program to find the product of odd digits of a number.
*/

#include <stdio.h>
int main()
{
    int n,d,p=1,found=0;
    scanf("%d",&n);
    while(n)
    {
        d=n%10;
        if(d%2!=0)
        {
            p*=d;
            found=1;
        }
        n/=10;
    }
    if(found)printf("%d",p);
    else printf("0");
    return 0;
}
