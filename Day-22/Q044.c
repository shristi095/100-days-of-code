/*
Day 22 - Q44
Write a program to find the sum of the series: 1 + 3/4 + 5/6 + 7/8 + ... up to n terms.
*/

#include <stdio.h>
int main()
{
    int n,i;
    float s=1;
    scanf("%d",&n);
    for(i=2;i<=n;i++)s+=(float)(2*i-1)/(2*i);
    printf("%.2f",s);
    return 0;
}
