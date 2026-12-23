/*Write a program to read two numbers and print their sum.*/

#include <stdio.h>

int input(int *a, int *b)
{
    return scanf("%d%d", a, b);
}

int sum(int a, int b)
{
    return a + b;
}

int main()
{

    int a, b, num;
    printf("Enter Two numbers : ");
    num = input(&a, &b);
    if (num == 2)
    {
        printf("Sum of %d and %d is : %d\n", a, b, sum(a, b));
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }

    return 0;
}