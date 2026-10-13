/*
Day 53 - Q103
Take an integer array and print its leftmost pivot index where left sum equals right sum, or -1.
*/

#include <stdio.h>
int main()
{
    int a[100],n,i,total=0,left=0;
    scanf("%d",&n);
    for(i=0; i<n; i++)
    {
        scanf("%d",&a[i]);
        total+=a[i];
    }
    for(i=0; i<n; i++)
    {
        if(left==total-left-a[i])
        {
            printf("%d",i);
            return 0;
        }
        left+=a[i];
    }
    printf("-1");
    return 0;
}
