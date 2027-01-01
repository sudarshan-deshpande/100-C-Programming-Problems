/*Write a program to display all Armstrong numbers from 1 to n.*/

#include <stdio.h>

int input(int *n)
{
    return scanf("%d", n);
}

int count_digits(int n)
{
    int count = 0;
    if (n == 0)
    {
        return 1;
    }

    while (n != 0)
    {
        n /= 10;
        count++;
    }
    return count;
}

long long power(int base, int exponent)
{
    long long product = 1;

    for (int i = 1; i <= exponent; i++)
    {
        product *= base;
    }

    return product;
}

int is_armstrong(int n)
{
    int original = n;
    int digits = count_digits(n);
    long long sum = 0;
    int temp;

    while (n != 0)
    {
        temp = n % 10;
        sum += power(temp, digits);
        n /= 10;
    }

    return (sum == original) ? 1 : 0;
}

void display_armstrong(int n)
{
    for (long long i = 1; i <= n; i++)
    {
        if (is_armstrong(i) == 1)
        {
            printf("%lld ", i);
        }
    }
    printf("\n");
}

int main()
{
    int n;
    printf("Enter a number: ");
    if (input(&n) == 1 && n >= 0)
    {
        display_armstrong(n);
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}