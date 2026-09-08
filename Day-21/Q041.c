/*
Day 21 - Q41
Write a program to swap the first and last digit of a number.
*/

#include <stdio.h>
int main()
{
    int n,t,last,first,p=1,middle,result;
    scanf("%d",&n);
    t=n;
    last=n%10;
    while(t>=10)
    {
        t/=10;
        p*=10;
    }
    first=t;
    middle=(n%p)/10;
    result=last*p+middle*10+first;
    printf("%d",result);
    return 0;
}
