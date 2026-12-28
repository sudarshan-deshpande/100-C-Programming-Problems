/*Write a program to display all numbers from 1 to n that are divisible by 3 or 5.*/

#include <stdio.h>

int input(int *n)
{
    return scanf("%d", n);
}

void divisible_by_three_or_five(int n)
{
    for (long long i = 1; i <= n; i++)
    {
        if (i % 3 == 0 || i % 5 == 0)
        {
            printf("%lld\n", i);
        }
    }
}

int main()
{
    int n;
    printf("Enter a number : ");
    if (input(&n) == 1 && n >= 1)
    {
        divisible_by_three_or_five(n);
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}