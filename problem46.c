/*Write a program to display the first n prime numbers.*/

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

void display_n_prime(long long n)
{
    int count = 0;
    long long i = 2;

    while (count < n)
    {
        if (is_prime(i) == 1)
        {
            printf("%lld ", i);
            count++;
        }
        i++;
    }
}

int main()
{
    int n;
    printf("Enter a number: ");
    if (input(&n) == 1 && n > 0)
    {
        display_n_prime(n);
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}