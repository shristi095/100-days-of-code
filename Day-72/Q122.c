/*
Day 72 - Q122
Open an existing file (e.g. info.txt), read using fgets(), and print all lines until EOF.
*/

#include <stdio.h>
int main()
{
    FILE *fp;
    char line[200];
    fp=fopen("info.txt","r");
    if(fp==NULL)
    {
        printf("File not found");
        return 0;
    }
    while(fgets(line,200,fp)!=NULL)printf("%s",line);
    fclose(fp);
    return 0;
}
