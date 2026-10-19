/*
Day 58 - Q108
Print product of array except self for every index, preferably without division.
*/

#include <stdio.h>
int main()
{
    int a[100],ans[100],n,i,j,p;
    scanf("%d",&n);
    for(i=0; i<n; i++)scanf("%d",&a[i]);
    for(i=0; i<n; i++)
    {
        p=1;
        for(j=0; j<n; j++)if(i!=j)p*=a[j];
        ans[i]=p;
    }
    for(i=0; i<n; i++)printf("%d ",ans[i]);
    return 0;
}
