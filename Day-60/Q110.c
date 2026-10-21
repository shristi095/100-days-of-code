/*
Day 60 - Q110
Take integer array arr and k. Print the maximum element in each subarray of size k.
*/

#include <stdio.h>
int main()
{
    int a[100],n,k,i,j,max;
    scanf("%d",&n);
    for(i=0; i<n; i++)scanf("%d",&a[i]);
    scanf("%d",&k);
    for(i=0; i<=n-k; i++)
    {
        max=a[i];
        for(j=i+1; j<i+k; j++)if(a[j]>max)max=a[j];
        printf("%d ",max);
    }
    return 0;
}
