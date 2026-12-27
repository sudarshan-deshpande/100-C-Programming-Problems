/*Write a program to find the sum of all natural numbers from 1 to n.*/

#include <stdio.h>

int input(int *n)
{
    return scanf("%d", n);
}

long long sum_of_natural_nos(int n)
{
    long long sum = 1;
    for (long long i = 2; i <= n; i++)
    {
        sum += i;
    }
    return sum;
}

int main()
{
    int n;
    printf("Enter a number : ");
    if (input(&n) == 1 && n >= 1)
    {
        printf("Sum of first %d natural number = %lld\n", n, sum_of_natural_nos(n));
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }

    return 0;
}