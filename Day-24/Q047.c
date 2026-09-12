/*
Day 24 - Q47
Write a program to print a left-aligned triangle star pattern with 1 to 5 stars.
*/

#include <stdio.h>
int main()
{
    int i,j;
    for(i=1;i<=5;i++)
    {
        for(j=1;j<=i;j++)printf("*");
        printf("\n");
    }
    return 0;
}
