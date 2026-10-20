/*
Day 59 - Q109
Take integer array arr and k. Print the maximum sum of all subarrays of size k.
*/

#include <stdio.h>
int main()
{
    int a[100],n,k,i,j,s,max;
    scanf("%d",&n);
    for(i=0; i<n; i++)scanf("%d",&a[i]);
    scanf("%d",&k);
    max=-2147483648;
    for(i=0; i<=n-k; i++)
    {
        s=0;
        for(j=i; j<i+k; j++)s+=a[j];
        if(s>max)max=s;
    }
    printf("%d",max);
    return 0;
}
