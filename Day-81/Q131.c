/*
Day 81 - Q131
Create an enumeration for days (SUNDAY to SATURDAY) and print each day with its integer value.
*/

#include <stdio.h>
int main()
{
    enum Day
    {
        SUNDAY,MONDAY,TUESDAY,WEDNESDAY,THURSDAY,FRIDAY,SATURDAY
    }
    ;
    char *name[]=
    {
        "SUNDAY","MONDAY","TUESDAY","WEDNESDAY","THURSDAY","FRIDAY","SATURDAY"
    }
    ;
    int i;
    for(i=SUNDAY; i<=SATURDAY; i++)printf("%s = %d\n",name[i],i);
    return 0;
}
