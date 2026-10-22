/*
Day 61 - Q111
Find the first negative integer in each subarray of size k; print 0 if none.
*/

#include <stdio.h>
int main()
{
    int a[100],n,k,i,j,found;
    scanf("%d",&n);
    for(i=0; i<n; i++)scanf("%d",&a[i]);
    scanf("%d",&k);
    for(i=0; i<=n-k; i++)
    {
        found=0;
        for(j=i; j<i+k; j++)if(a[j]<0)
        {
            printf("%d ",a[j]);
            found=1;
            break;
        }
        if(!found)printf("0 ");
    }
    return 0;
}
