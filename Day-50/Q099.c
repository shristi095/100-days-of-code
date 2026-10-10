/*
Day 50 - Q99
Change the date format from dd/04/yyyy to dd-Apr-yyyy.
*/

#include <stdio.h>
#include <string.h>
int main()
{
    int d,m,y;
    char *mon[]=
    {
        "","Jan","Feb","Mar","Apr","May","Jun","Jul","Aug","Sep","Oct","Nov","Dec"
    }
    ;
    scanf("%d/%d/%d",&d,&m,&y);
    if(m>=1&&m<=12)printf("%02d-%s-%04d",d,mon[m],y);
    else printf("Invalid month");
    return 0;
}
