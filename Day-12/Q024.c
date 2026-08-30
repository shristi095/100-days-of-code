/*
Day 12 - Q24
Write a program to calculate electricity bill: first 100 units Rs5/unit, next 100 Rs7/unit, next 100 Rs10/unit, above Rs12/unit.
*/

#include <stdio.h>
int main()
{
    int u;
    float b;
    scanf("%d",&u);
    if(u<=100)b=u*5;
    else if(u<=200)b=500+(u-100)*7;
    else if(u<=300)b=1200+(u-200)*10;
    else b=2200+(u-300)*12;
    printf("Bill = %.2f\n",b);
    return 0;
}
