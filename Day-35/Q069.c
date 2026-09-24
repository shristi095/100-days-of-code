/*
Day 35 - Q69
Find the second largest element in an array.
*/

#include <stdio.h>
int main()
{
    int a[100],n,i,largest,second=-2147483648;
    scanf("%d",&n);
    for(i=0; i<n; i++)scanf("%d",&a[i]);
    largest=a[0];
    for(i=1; i<n; i++)
    {
        if(a[i]>largest)
        {
            second=largest;
            largest=a[i];
        }
        else if(a[i]>second&&a[i]!=largest)second=a[i];
    }
    printf("%d",second);
    return 0;
}
