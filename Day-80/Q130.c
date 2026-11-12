/*
Day 80 - Q130
Store multiple student records (name, roll number, marks) in a file using fprintf(), then read with fscanf() and display.
*/

#include <stdio.h>
int main()
{
    FILE *fp;
    char name[30];
    int roll,n,i;
    float marks;
    scanf("%d",&n);
    fp=fopen("students.txt","w");
    for(i=0; i<n; i++)
    {
        scanf("%s%d%f",name,&roll,&marks);
        fprintf(fp,"%s %d %.2f\n",name,roll,marks);
    }
    fclose(fp);
    fp=fopen("students.txt","r");
    while(fscanf(fp,"%s%d%f",name,&roll,&marks)==3)printf("%s %d %.2f\n",name,roll,marks);
    fclose(fp);
    return 0;
}
