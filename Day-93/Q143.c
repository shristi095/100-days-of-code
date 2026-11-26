/*
Day 93 - Q143
Find and print the student with the highest marks.
*/

#include <stdio.h>
struct Student
{
    char name[30];
    int roll;
    float marks;
}
;
int main()
{
    struct Student s[5];
    int i,top=0;
    for(i=0; i<5; i++)
    {
        scanf("%s%d%f",s[i].name,&s[i].roll,&s[i].marks);
        if(i>0&&s[i].marks>s[top].marks)top=i;
    }
    printf("%s %d %.2f",s[top].name,s[top].roll,s[top].marks);
    return 0;
}
