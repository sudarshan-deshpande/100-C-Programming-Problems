/*Write a program to swap two numbers without using a third variable.*/

#include <stdio.h>

int main()
{
    int a, b;
    printf("Enter two numbers : ");
    if (scanf("%d%d", &a, &b) == 2)
    {
        printf("Before swapping : %d,%d\n", a, b);
        a ^= b;
        b = a ^ b;
        a ^= b;

        printf("After Swapping : %d,%d\n", a, b);
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }

    return 0;
}