/*
Day 27 - Q54
Write a program to print a centered diamond star pattern.
*/

#include <stdio.h>
int main()
{
    int i,j,n,sp;
    for(i=1; i<=7; i++)
    {
        if(i<=4)
        {
            n=2*i-1;
            sp=4-i;
        }
        else
        {
            n=2*(8-i)-1;
            sp=i-4;
        }
        for(j=1; j<=sp; j++)printf(" ");
        for(j=1; j<=n; j++)printf("*");
        printf("\n");
    }
    return 0;
}
