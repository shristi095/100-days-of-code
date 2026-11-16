/*
Day 84 - Q134
Define an enum with SUCCESS, FAILURE, and TIMEOUT, and print messages accordingly.
*/

#include <stdio.h>
int main()
{
    enum Status
    {
        SUCCESS,FAILURE,TIMEOUT
    }
    ;
    enum Status s;
    int x;
    scanf("%d",&x);
    s=x;
    if(s==SUCCESS)printf("Operation successful");
    else if(s==FAILURE)printf("Operation failed");
    else if(s==TIMEOUT)printf("Operation timed out");
    else printf("Invalid");
    return 0;
}
