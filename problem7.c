/*Write a program to swap two numbers without using a third variable.*/

#include <stdio.h>

int main()
{
    int a, b;
    printf("Enter two numbers : ");
    if (scanf("%d%d", &a, &b) == 2)
    {
        printf("Before Swapping : %d,%d\n", a, b);
        a = a + b;
        b = a - b;
        a = a - b;
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }

    printf("After swapping : %d,%d\n", a, b);
    return 0;
}