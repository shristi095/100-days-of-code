/*
Day 85 - Q135
Assign explicit enum values starting from 10 and print them.
*/

#include <stdio.h>
int main()
{
    enum Number
    {
        A=10,B,C,D
    }
    ;
    printf("A=%d B=%d C=%d D=%d",A,B,C,D);
    return 0;
}
