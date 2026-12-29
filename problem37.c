/*Write a program to reverse a number n.*/

#include <stdio.h>

int input(int *n)
{
    return scanf("%d", n);
}

long long reverse_number(int n)
{
    long long reverse = 0;

    while (n != 0)

    { // Extract the last digit and append it to reverse
        reverse = reverse * 10 + n % 10;

        // Remove the last digit from n
        n /= 10;
    }
    return reverse;
}

int main()
{
    int n;
    printf("Enter a number :");
    if (input(&n) == 1)
    {
        printf("Reverse of %d is %lld\n", n, reverse_number(n));
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}