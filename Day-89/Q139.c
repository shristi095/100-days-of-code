/*
Day 89 - Q139
Show that enums store integers by printing assigned values.
*/

#include <stdio.h>
int main()
{
    enum Level
    {
        LOW=1,MEDIUM=5,HIGH=10
    }
    ;
    printf("LOW=%d\nMEDIUM=%d\nHIGH=%d\n",LOW,MEDIUM,HIGH);
    return 0;
}
