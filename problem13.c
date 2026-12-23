/*Write a program to read three numbers and find the largest among them.*/

#include <stdio.h>

int input(int *a, int *b, int *c)
{
    return scanf("%d%d%d", a, b, c);
}

void check_largest(int a, int b, int c)
{
    if (a >= b && a >= c)
    {
        printf("%d is largest\n", a);
    }
    else if (b >= a && b >= c)
    {
        printf("%d is largest\n", b);
    }
    else
    {
        printf("%d is largest\n", c);
    }
}

int main()
{
    int a, b, c;
    printf("Enter three numbers :");
    if (input(&a, &b, &c) == 3)
    {
        check_largest(a, b, c);
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}