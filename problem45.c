/*Write a program to display all prime numbers from 1 to n.*/

#include <stdio.h>

int input(int *n)
{
    return scanf("%d", n);
}

int is_prime(int n)
{
    if (n <= 1)
    {
        return 0;
    }

    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }
    return 1;
}

void display_prime(int n)
{
    for (long long i = 2; i <= n; i++)
    {
        if (is_prime(i) == 1)
        {
            printf("%lld ", i);
        }
    }
    printf("\n");
}

int main()
{
    int n;
    printf("Enter a number : ");
    if (input(&n) == 1 && n >= 1)
    {
        printf("Prime numbers from 1 to %d are:\n", n);
        display_prime(n);
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }

    return 0;
}