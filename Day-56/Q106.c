/*
Day 56 - Q106
For each array element print the nearest greater element to its right, or -1. Use brute force nested loops.
*/

#include <stdio.h>
int main()
{
    int a[100],n,i,j,ans;
    scanf("%d",&n);
    for(i=0; i<n; i++)scanf("%d",&a[i]);
    for(i=0; i<n; i++)
    {
        ans=-1;
        for(j=i+1; j<n; j++)if(a[j]>a[i])
        {
            ans=a[j];
            break;
        }
        printf("%d",ans);
        if(i<n-1)printf(", ");
    }
    return 0;
}
