/*
Day 79 - Q129
numbers.txt contains integers separated by spaces. Read them, compute sum and average, and print both.
*/

#include <stdio.h>
int main()
{
    FILE *fp;
    int x,sum=0,count=0;
    float avg;
    fp=fopen("numbers.txt","r");
    if(fp==NULL)
    {
        printf("File error");
        return 0;
    }
    while(fscanf(fp,"%d",&x)==1)
    {
        sum+=x;
        count++;
    }
    if(count>0)
    {
        avg=(float)sum/count;
        printf("Sum=%d Average=%.2f",sum,avg);
    }
    fclose(fp);
    return 0;
}
