/*
Day 95 - Q145
Return a structure containing top student's details from a function.
*/

#include <stdio.h>
struct Student
{
    char name[30];
    int roll;
    float marks;
}
;
struct Student findTop(struct Student s[],int n)
{
    int i,top=0;
    for(i=1; i<n; i++)if(s[i].marks>s[top].marks)top=i;
    return s[top];
}
int main()
{
    struct Student s[5],top;
    int i;
    for(i=0; i<5; i++)scanf("%s%d%f",s[i].name,&s[i].roll,&s[i].marks);
    top=findTop(s,5);
    printf("%s %d %.2f",top.name,top.roll,top.marks);
    return 0;
}
