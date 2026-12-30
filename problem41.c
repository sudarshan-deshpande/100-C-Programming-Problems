/*Write a program to check whether a number n is a palindrome (reads the same reversed).*/

#include <stdio.h>

int input(int *n)
{
    return scanf("%d", n);
}

void check_palindrome(int n)
{
    int original = n;
    long long reverse = 0;
    while (n != 0)
    {
        reverse = reverse * 10 + n % 10;
        n /= 10;
    }

    if (reverse == original)
    {
        printf("%d is palindrome\n", original);
    }
    else
    {
        printf("%d is not palindrome\n", original);
    }
}

int main()
{
    int n;
    printf("Enter a number : ");
    if (input(&n) == 1 && n >= 0)
    {
        check_palindrome(n);
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}