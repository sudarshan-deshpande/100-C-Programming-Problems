/*Write a program to find the product of all digits of a number n.*/

#include <stdio.h>

int input(int *n)
{
    return scanf("%d", n);
}

int product_of_digits(int n)
{
    int product = 1;

    if (n == 0)
    {
        return 0;
    }

    while (n != 0)
    {
        product *= n % 10;
        n /= 10;
    }
    return product;
}

int main()
{
    int n;
    printf("Enter a number : ");
    if (input(&n) == 1 && n >= 0)
    {
        printf("Product of digits in %d is equal to %d\n", n, product_of_digits(n));
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}