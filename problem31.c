/*Write a program to count how many numbers from 1 to n are divisible by 3.*/

#include <stdio.h>

int input(int *n)
{
    return scanf("%d", n);
}

int count_divisible_by_three(int n)
{
    int count = 0;
    for (long long i = 3; i <= n; i += 3)
    {
        count++;
    }
    return count;
}

int main()
{
    int n;
    printf("Enter a number : ");
    if (input(&n) == 1 && n >= 1)
    {
        printf("%d numbers are divisible by 3 from 1 to %d\n", count_divisible_by_three(n), n);
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }

    return 0;
}