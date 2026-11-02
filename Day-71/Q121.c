/*
Day 71 - Q121
Create info.txt in write mode, take user's name and age, write them using fprintf(), and confirm successful save.
*/

#include <stdio.h>
int main()
{
    FILE *fp;
    char name[50];
    int age;
    fp=fopen("info.txt","w");
    if(fp==NULL)
    {
        printf("File error");
        return 0;
    }
    printf("Enter name: ");
    fgets(name,50,stdin);
    printf("Enter age: ");
    scanf("%d",&age);
    fprintf(fp,"Name: %sAge: %d\n",name,age);
    fclose(fp);
    printf("Data successfully saved.\n");
    return 0;
}
