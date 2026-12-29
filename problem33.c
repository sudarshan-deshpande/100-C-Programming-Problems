/*Write a program to count the number of digits in a number n.*/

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

int main()
{
    int n;
    printf("Enter a number : ");
    if (input(&n) == 1 && n >= 0)
    {
        printf("There are %d digits in %d\n", count_digits(n), n);
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}