/*
Day 74 - Q124
Take source and destination filenames and copy all content using fgetc() and fputc().
*/

#include <stdio.h>
int main()
{
    FILE *s,*d;
    char src[50],dst[50];
    int ch;
    scanf("%s%s",src,dst);
    s=fopen(src,"r");
    d=fopen(dst,"w");
    if(s==NULL||d==NULL)
    {
        printf("File error");
        return 0;
    }
    while((ch=fgetc(s))!=EOF)fputc(ch,d);
    fclose(s);
    fclose(d);
    printf("Copied");
    return 0;
}
