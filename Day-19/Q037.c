/*
Day 19 - Q37
Write a program to find the LCM of two numbers.
*/

#include <stdio.h>
int main()
{
    int a,b,x,y,r,g;
    scanf("%d%d",&a,&b);
    x=a;
    y=b;
    while(y)
    {
        r=x%y;
        x=y;
        y=r;
    }
    g=x;
    printf("%d",(a*b)/g);
    return 0;
}
