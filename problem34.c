/*Write a program to display all the digits of a number n (one per line).*/

#include <stdio.h>

int input(int *n)
{
    return scanf("%d", n);
}

int count_digits(int n)
{
    int count = 0;
    do
    {
        count++;
        n /= 10;
    } while (n != 0);
    return count;
}

void display_digits(int n)
{
    int digits = count_digits(n);
    int divisor = 1;

    for (int i = 1; i < digits; i++)
    {
        divisor *= 10;
    }
    while (divisor != 0)
    {
        printf("%d\n", n / divisor);
        n %= divisor;
        divisor /= 10;
    }
}

int main()
{
    int n;
    printf("Enter a number : \n");
    if (input(&n) == 1 && n >= 0)
    {
        printf("Digits are :");
        display_digits(n);
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}