/*
Day 3 - Q6
Write a program to swap two numbers using a third variable.
*/

#include <stdio.h>
int main()
{
    int a, b;
    printf("Enter values: ");
    scanf("%d %d", &a, &b);
    int temp = a;
    a = b;
    b = temp;
    printf("%d %d\n", a, b);
    return 0;
}
