/*
Day 12 - Q23
Write a program to calculate library fine: first 5 days Rs2/day, next 5 Rs4/day, next 20 Rs6/day, more than 30 days membership cancelled.
*/

#include <stdio.h>
int main()
{
    int d;
    float f=0;
    scanf("%d",&d);
    if(d>30) printf("Membership Cancelled\n");
    else
    {
        if(d<=5) f=d*2;
        else if(d<=10) f=5*2+(d-5)*4;
        else f=5*2+5*4+(d-10)*6;
        printf("Fine = %.2f\n",f);
    }
    return 0;
}
