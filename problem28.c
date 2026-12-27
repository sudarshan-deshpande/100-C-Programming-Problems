/*Write a program to find the product of all natural numbers from 1 to n (factorial of n).*/

#include <stdio.h>

int input(int *n)
{
    return scanf("%d", n);
}

long long factorial(int n)
{
    long long prod = 1;
    for (long long i = 1; i <= n; i++)
    {
        prod *= i;
    }

    return prod;
}

int main()
{
    int n;
    printf("Enter a number : ");
    if (input(&n) == 1 && n >= 0 && n <= 20)
    {
        printf("Product of natural numbers from 1 to %d = %lld\n", n, factorial(n));
    }
    else
    {
        printf("Invalid Input! Enter a number between 0 and 20.\n");
        return 1;
    }

    return 0;
}