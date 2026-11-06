/*
Day 75 - Q125
Open an existing file in append mode and append a new line without overwriting existing content.
*/

#include <stdio.h>
int main()
{
    FILE *fp;
    char text[200];
    fp=fopen("info.txt","a");
    if(fp==NULL)
    {
        printf("File error");
        return 0;
    }
    fgets(text,200,stdin);
    fprintf(fp,"%s",text);
    fclose(fp);
    printf("Text appended");
    return 0;
}
