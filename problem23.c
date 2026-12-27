/*Write a program to display all even numbers from 1 to n.*/
#include <stdio.h>

int input(int *n)
{
    return scanf("%d", n);
}

void print_even(int n)
{
    for (long long i = 2; i <= n; i += 2)
    {
        printf("%lld\n", i);
    }
}

int main()
{
    int n;
    printf("Enter a number : ");
    if (input(&n) == 1 && n >= 1)
    {
        print_even(n);
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }

    return 0;
}