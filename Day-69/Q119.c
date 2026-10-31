/*
Day 69 - Q119
Take an integer array where only one element is repeated. Print the repeated element in one iteration.
*/

#include <stdio.h>
int main()
{
    int n,i,x,seen[1001]=
    {
        0
    }
    ;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&x);
        if(seen[x])
        {
            printf("%d",x);
            return 0;
        }
        seen[x]=1;
    }
    return 0;
}
