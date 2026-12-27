/*Write a program to find the sum of all even numbers from 1 to n.*/

#include <stdio.h>

int input(int *n)
{
    return scanf("%d", n);
}

long long sum_even_numbers(int n)
{
    long long sum = 0;
    for (long long i = 2; i <= n; i += 2)
    {
        sum += i;
    }
    return sum;
}

int main()
{
    int n;
    printf("Enter a number :");
    if (input(&n) == 1 && n >= 1)
    {
        printf("Sum of all even even numbers from 1 to %d = %lld\n", n, sum_even_numbers(n));
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }

    return 0;
}