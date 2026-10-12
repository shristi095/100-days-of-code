/*
Day 52 - Q102
Take a sorted array arr[] and x. Print the index of the first element greater than or equal to x, or -1.
*/

#include <stdio.h>
int main()
{
    int a[100],n,x,i,ans=-1;
    scanf("%d",&n);
    for(i=0; i<n; i++)scanf("%d",&a[i]);
    scanf("%d",&x);
    for(i=0; i<n; i++)if(a[i]>=x)
    {
        ans=i;
        break;
    }
    printf("%d",ans);
    return 0;
}
