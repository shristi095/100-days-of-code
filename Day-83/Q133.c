/*
Day 83 - Q133
Create an enum for months and print how many days each month has.
*/

#include <stdio.h>
int main()
{
    enum Month
    {
        JAN=1,FEB,MAR,APR,MAY,JUN,JUL,AUG,SEP,OCT,NOV,DEC
    }
    ;
    int m;
    scanf("%d",&m);
    switch(m)
    {
        case FEB:printf("28 or 29");
        break;
        case APR:case JUN:case SEP:case NOV:printf("30");
        break;
        case JAN:case MAR:case MAY:case JUL:case AUG:case OCT:case DEC:printf("31");
        break;
        default:printf("Invalid");
    }
    return 0;
}
