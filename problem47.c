/*Write a program to check whether a number is an Armstrong number.*/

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

int main()
{
    int n;
    printf("Enter a number: ");
    if (input(&n) == 1 && n >= 0)
    {
        printf("%d %s\n", n, is_armstrong(n) ? "is an armstrong number" : "is not an armstrong number");
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}