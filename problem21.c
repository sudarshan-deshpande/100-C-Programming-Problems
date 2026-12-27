/*Write a program to display all the natural numbers from 1 to n. (n is user input)*/

#include <stdio.h>

int input(int *n)
{
    return scanf("%d", n);
}

void print_natural_numbers(int n)
{
    for (long long i = 1; i <= n; i++)
    {
        printf("%lld\n", i);
    }
}

int main()
{
    int n;
    printf("Enter number :");

    if (input(&n) == 1 && n >= 1)
    {
        print_natural_numbers(n);
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }

    return 0;
}