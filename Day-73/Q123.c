/*
Day 73 - Q123
Read a text file and count total characters, words, and lines.
*/

#include <stdio.h>
int main()
{
    FILE *fp;
    char ch,prev=' ';
    int c=0,w=0,l=0;
    fp=fopen("input.txt","r");
    if(fp==NULL)
    {
        printf("File error");
        return 0;
    }
    while((ch=fgetc(fp))!=EOF)
    {
        c++;
        if(ch=='\n')l++;
        if(ch!=' '&&ch!='\n'&&ch!='\t'&&(prev==' '||prev=='\n'||prev=='\t'))w++;
        prev=ch;
    }
    printf("Characters=%d Words=%d Lines=%d",c,w,l);
    fclose(fp);
    return 0;
}
