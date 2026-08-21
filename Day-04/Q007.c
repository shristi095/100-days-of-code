/*
Day 4 - Q7
Write a program to swap two numbers without using a third variable.
*/

#include <stdio.h>
int main()
{
    int a, b;
    printf("Enter values: ");
    scanf("%d %d", &a, &b);
    a = a + b;
    b = a - b;
    a = a - b;
    printf("%d %d\n", a, b);
    return 0;
}
