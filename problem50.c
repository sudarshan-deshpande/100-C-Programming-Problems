/*Write a program to check whether a number is a strong number (sum of factorials of its digits).*/

#include <stdio.h>

int input(int *n)
{
    return scanf("%d", n);
}

int factorial(int n)
{
    int fact = 1;
    for (int i = 2; i <= n; i++)
    {
        fact *= i;
    }
    return fact;
}

void strong(int n)
{
    int original = n;
    int digit;
    int sum = 0;

    do
    {
        digit = n % 10;
        sum += factorial(digit);
        n /= 10;
    } while (n != 0);

    printf("%d %s\n", original, (sum == original) ? "is a strong number" : "is not a strong number");
}

int main()
{
    int n;
    printf("Enter a number: ");
    if (input(&n) == 1 && n >= 0)
    {
        strong(n);
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}