/*
Day 91 - Q141
Define a structure Student with name, roll_no, and marks, then read and print one student's data.
*/

#include <stdio.h>
struct Student
{
    char name[30];
    int roll_no;
    float marks;
}
;
int main()
{
    struct Student s;
    scanf("%s%d%f",s.name,&s.roll_no,&s.marks);
    printf("Name: %s\nRoll: %d\nMarks: %.2f",s.name,s.roll_no,s.marks);
    return 0;
}
