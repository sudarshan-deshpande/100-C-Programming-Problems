/*Write a program to find the largest digit in a number n.*/

#include <stdio.h>

int input(int *n)
{
    return scanf("%d", n);
}

int largest_digit(int n)
{
    int digit, largest;
    largest = n % 10;
    while (n != 0)
    {
        digit = n % 10;
        if (digit > largest)
        {
            largest = digit;
        }
        n /= 10;
    }
    return largest;
}

int main()
{
    int n;
    printf("Enter a number : ");
    if (input(&n) == 1 && n >= 0)
    {
        printf("Largest digit in %d is %d\n", n, largest_digit(n));
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}