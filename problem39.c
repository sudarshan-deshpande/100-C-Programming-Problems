/*Write a program to find the smallest digit in a number n.*/

#include <stdio.h>

int input(int *n)
{
    return scanf("%d", n);
}

int smallest_digit(int n)
{
    int digit;
    int smallest = n % 10;

    while (n != 0)
    {
        digit = n % 10;
        if (digit < smallest)
        {
            smallest = digit;
        }
        n /= 10;
    }
    return smallest;
}

int main()
{
    int n;
    printf("Enter a number : ");

    if (input(&n) == 1 && n >= 0)
    {
        printf("Smallest digit in %d is %d\n", n, smallest_digit(n));
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}