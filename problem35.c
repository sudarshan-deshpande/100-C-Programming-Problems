/*Write a program to find the sum of all digits of a number n.*/

#include <stdio.h>

int input(int *n)
{
    return scanf("%d", n);
}

int sum_of_all_digits(int n)
{
    int sum = 0;

    while (n != 0)
    {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

int main()
{
    int n;
    printf("Enter a number : ");
    if (input(&n) == 1 && n >= 0)
    {
        printf("Sum of digits of %d is equal to %d\n", n, sum_of_all_digits(n));
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}