/*Write a program to check whether a number is a perfect number.*/
#include <stdio.h>

int input(int *n)
{
    return scanf("%d", n);
}

void perfect_number(int n)
{
    long long sum = 0;
    for (int i = 1; i < n; i++)
    {
        if (n % i == 0)
        {
            sum += i;
        }
    }
    printf("%d %s\n", n, (sum == n) ? "is a perfect number" : "is not a perfect number");
}

int main()
{
    int n;
    printf("Enter a number: ");
    if (input(&n) == 1 && n > 0)
    {
        perfect_number(n);
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}