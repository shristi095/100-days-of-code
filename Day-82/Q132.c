/*
Day 82 - Q132
Define an enum for traffic lights (RED, YELLOW, GREEN) and print Stop, Wait, or Go based on its value.
*/

#include <stdio.h>
int main()
{
    enum Light
    {
        RED,YELLOW,GREEN
    }
    ;
    enum Light light;
    int x;
    scanf("%d",&x);
    light=x;
    if(light==RED)printf("Stop");
    else if(light==YELLOW)printf("Wait");
    else if(light==GREEN)printf("Go");
    else printf("Invalid");
    return 0;
}
