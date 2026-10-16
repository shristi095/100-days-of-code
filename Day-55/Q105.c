/*
Day 55 - Q105
Take integer array nums and print the majority element occurring strictly more than n/2 times, otherwise -1.
*/

#include <stdio.h>
int main()
{
    int a[100],n,i,j,c;
    scanf("%d",&n);
    for(i=0; i<n; i++)scanf("%d",&a[i]);
    for(i=0; i<n; i++)
    {
        c=0;
        for(j=0; j<n; j++)if(a[j]==a[i])c++;
        if(c>n/2)
        {
            printf("%d",a[i]);
            return 0;
        }
    }
    printf("-1");
    return 0;
}
