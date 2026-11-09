/*
Day 77 - Q127
Read text from input.txt, convert lowercase letters to uppercase, and write result to output.txt.
*/

#include <stdio.h>
int main()
{
    FILE *in,*out;
    int ch;
    in=fopen("input.txt","r");
    out=fopen("output.txt","w");
    if(in==NULL||out==NULL)
    {
        printf("File error");
        return 0;
    }
    while((ch=fgetc(in))!=EOF)
    {
        if(ch>='a'&&ch<='z')ch=ch-32;
        fputc(ch,out);
    }
    fclose(in);
    fclose(out);
    printf("Done");
    return 0;
}
