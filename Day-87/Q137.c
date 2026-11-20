/*
Day 87 - Q137
Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role.
*/

#include <stdio.h>
int main()
{
    enum Role
    {
        ADMIN,USER,GUEST
    }
    ;
    int r;
    scanf("%d",&r);
    if(r==ADMIN)printf("Welcome Admin");
    else if(r==USER)printf("Welcome User");
    else if(r==GUEST)printf("Welcome Guest");
    else printf("Invalid");
    return 0;
}
