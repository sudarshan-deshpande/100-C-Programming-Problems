/*Write a program to read a number and check whether it is even or odd.*/

#include <stdio.h>

int input(int *a)
{
    return scanf("%d", a);
}

void check_even_odd(int a)
{
    if (a % 2 == 0)
    {
        printf("%d is even\n", a);
    }
    else
    {
        printf("%d is odd\n", a);
    }
}

int main()
{
    int a;
    printf("Enter a number : ");

    if (input(&a) == 1)
    {
        check_even_odd(a);
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}