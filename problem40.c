/*Write a program to count the number of even digits and odd digits in a number n.*/

#include <stdio.h>

int input(int *n)
{
    return scanf("%d", n);
}

int even_count(int n)
{
    int count = 0;
    int digit;

    do
    {
        digit = n % 10;
        if (digit % 2 == 0)
        {
            count++;
        }
        n /= 10;
    } while (n != 0);

    return count;
}

int odd_count(int n)
{
    int count = 0;
    int digit;
    do
    {
        digit = n % 10;
        if (digit % 2 != 0)
        {
            count++;
        }
        n /= 10;
    } while (n != 0);

    return count;
}

int main()
{
    int n;
    printf("Enter a number : ");
    if (input(&n) == 1 && n >= 0)
    {
        printf("Number of even digits in %d is equal to %d\n", n, even_count(n));
        printf("Number of odd digits in %d is equal to %d\n", n, odd_count(n));
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}