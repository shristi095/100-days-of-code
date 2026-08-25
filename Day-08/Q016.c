/*
Day 8 - Q16
Write a program to input three numbers and find the largest among them using if-else.
*/

#include <stdio.h>
int main()
{
    int a,b,c;
    scanf("%d%d%d",&a,&b,&c);
    if(a>=b&&a>=c) printf("%d\n",a);
    else if(b>=a&&b>=c) printf("%d\n",b);
    else printf("%d\n",c);
    return 0;
}
