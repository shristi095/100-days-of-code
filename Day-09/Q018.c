/*
Day 9 - Q18
Write a program that accepts a percentage (0-100) and assigns grade A/B/C/D/F for 90+/80+/70+/60+/below 60.
*/

#include <stdio.h>
int main()
{
    float p;
    scanf("%f",&p);
    if(p<0||p>100) printf("Invalid\n");
    else if(p>=90) printf("A\n");
    else if(p>=80) printf("B\n");
    else if(p>=70) printf("C\n");
    else if(p>=60) printf("D\n");
    else printf("F\n");
    return 0;
}
