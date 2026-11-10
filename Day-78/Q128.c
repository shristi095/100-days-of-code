/*
Day 78 - Q128
Read a text file and count vowels and consonants, ignoring digits and special characters.
*/

#include <stdio.h>
int main()
{
    FILE *fp;
    int ch,v=0,c=0;
    fp=fopen("input.txt","r");
    if(fp==NULL)
    {
        printf("File error");
        return 0;
    }
    while((ch=fgetc(fp))!=EOF)
    {
        if(ch>='A'&&ch<='Z')ch+=32;
        if(ch>='a'&&ch<='z')
        {
            if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')v++;
            else c++;
        }
    }
    printf("Vowels=%d Consonants=%d",v,c);
    fclose(fp);
    return 0;
}
