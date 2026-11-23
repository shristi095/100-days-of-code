/*
Day 90 - Q140
Define a struct with enum Gender and print person's gender.
*/

#include <stdio.h>
struct Person
{
    char name[30];
    enum Gender
    {
        MALE,FEMALE,OTHER
    }
    gender;
}
;
int main()
{
    struct Person p;
    int g;
    scanf("%s%d",p.name,&g);
    p.gender=g;
    printf("Name: %s\n",p.name);
    if(p.gender==MALE)printf("Gender: Male");
    else if(p.gender==FEMALE)printf("Gender: Female");
    else printf("Gender: Other");
    return 0;
}
