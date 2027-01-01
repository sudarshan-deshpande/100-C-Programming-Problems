/*Write a program to read a number and check whether it is prime or not.*/

#include <stdio.h>

int input(int *n)
{
    return scanf("%d", n);
}

void check_prime(int n)
{
    if (n <= 1)
    {
        printf("Not a prime number\n");
        return;
    }

    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            printf("Not a prime number\n");
            return;
        }
    }
    printf("The number is prime\n");
}

int main()
{
    int n;
    printf("Enter a number: ");
    if (input(&n) == 1 && n > 0)
    {
        check_prime(n);
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}