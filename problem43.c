/*Write a program to find the sum of the first and last digit of a number n.*/

#include <stdio.h>

int input(int *n)
{
    return scanf("%d", n);
}

int sum_first_last(int n)
{
    int last_digit = n % 10;
    while (n >= 10)
    {
        n /= 10;
    }
    return last_digit + n;
}

int main()
{
    int n;
    printf("Enter a number : ");
    if (input(&n) == 1 && n >= 0)
    {
        printf("Sum of first and last digit of %d is %d\n", n, sum_first_last(n));
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}