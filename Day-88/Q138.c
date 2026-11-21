/*
Day 88 - Q138
Print all enum names and integer values using a loop.
*/

#include <stdio.h>
int main()
{
    enum Color
    {
        RED,GREEN,BLUE,YELLOW
    }
    ;
    char *name[]=
    {
        "RED","GREEN","BLUE","YELLOW"
    }
    ;
    int i;
    for(i=RED; i<=YELLOW; i++)printf("%s = %d\n",name[i],i);
    return 0;
}
