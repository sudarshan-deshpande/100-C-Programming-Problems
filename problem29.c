/*Write a program to display the multiplication table of a number n.*/

#include <stdio.h>

int input(int *n)
{
    return scanf("%d", n);
}

void table(int n)
{
    for (int i = 1; i <= 10; i++)
    {
        printf("%d X %d = %lld\n", n, i, (long long)n * i);
    }
}

int main()
{
    int n;
    printf("Enter a number : ");
    if (input(&n) == 1)
    {
        printf("Table of %d is : \n", n);
        table(n);
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}