/*
Day 76 - Q126
Ask for a filename, check if it exists by opening in read mode; if it exists display its content.
*/

#include <stdio.h>
int main()
{
    FILE *fp;
    char name[50],line[200];
    scanf("%s",name);
    fp=fopen(name,"r");
    if(fp==NULL)
    {
        printf("File does not exist");
        return 0;
    }
    while(fgets(line,200,fp)!=NULL)printf("%s",line);
    fclose(fp);
    return 0;
}
