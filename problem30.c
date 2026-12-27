/*Write a program to display all multiples of a number m up to n terms.*/

#include <stdio.h>

int input(int *m, int *n)
{
    return scanf("%d%d", m, n);
}

void multiplication(int m, int n)
{
    for (long long i = 1; i <= n; i++)
    {
        printf("%d X %lld = %lld\n", m, i, (long long)m * i);
    }
}

int main()
{
    int m, n;
    printf("Enter m and n : ");
    if (input(&m, &n) == 2 && n >= 1)
    {
        multiplication(m, n);
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}