/*
Day 67 - Q117
Take two sorted arrays and merge them so the result is sorted. Print the merged array.
*/

#include <stdio.h>
int main()
{
    int a[100],b[100],c[200],m,n,i=0,j=0,k=0,x;
    scanf("%d",&m);
    for(x=0; x<m; x++)scanf("%d",&a[x]);
    scanf("%d",&n);
    for(x=0; x<n; x++)scanf("%d",&b[x]);
    while(i<m&&j<n)
    {
        if(a[i]<b[j])c[k++]=a[i++];
        else c[k++]=b[j++];
    }
    while(i<m)c[k++]=a[i++];
    while(j<n)c[k++]=b[j++];
    for(x=0; x<k; x++)printf("%d ",c[x]);
    return 0;
}
