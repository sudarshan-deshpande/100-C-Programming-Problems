#include <stdio.h>

int input(int *n)
{
    return scanf("%d", n);
}

void count_digits(int n, int *even, int *odd)
{
    int digit;
    do
    {
        digit = n % 10;
        if (digit % 2 == 0)
        {
            (*even)++;
        }
        else
        {
            (*odd)++;
        }

        n /= 10;
    } while (n != 0);
}

int main()
{
    int n;
    int even = 0, odd = 0;
    printf("Enter a number : ");
    if (input(&n) == 1)
    {
        count_digits(n, &even, &odd);
        printf("Number of even digits = %d\n", even);
        printf("Number of odd digits = %d\n", odd);
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}