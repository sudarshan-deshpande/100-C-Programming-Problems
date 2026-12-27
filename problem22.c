/*Write a program to display all natural numbers from 1 to n in reverse order.*/
#include <stdio.h>

int input(int *n)
{
    return scanf("%d", n);
}

void print_reverse(int n)
{
    for (int i = n; i >= 1; i--)
    {
        printf("%d\n", i);
    }
}

int main()
{
    int n;
    printf("Enter a number : ");
    if (input(&n) == 1 && n >= 1)
    {
        print_reverse(n);
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }

    return 0;
}