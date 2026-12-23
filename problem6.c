/*Write a program to swap two numbers using a third variable.*/

#include <stdio.h>

int main()
{
    int a, b;
    int temp;

    printf("Enter two numbers : ");
    if (scanf("%d%d", &a, &b) == 2)
    {
        printf("Before swap : %d %d\n", a, b);

        temp = a;
        a = b;
        b = temp;

        printf("After swap : %d %d", a, b);
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}