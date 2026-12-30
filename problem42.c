/*Write a program to replace all zeros in a number n with the digit 5.*/

#include <stdio.h>

int input(int *n)
{
    return scanf("%d", n);
}

long long replace_zeros_with_five(int n)
{
    long long result = 0;
    long long place = 1;
    int digit;

    do
    {
        digit = n % 10;
        digit = (digit == 0) ? 5 : digit;

        result += digit * place;
        place *= 10;

        n /= 10;

    } while (n != 0);

    return result;
}

int main()
{
    int n;
    printf("Enter a number : ");
    if (input(&n) == 1 && n >= 0)
    {
        printf("Modified number = %lld\n", replace_zeros_with_five(n));
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}