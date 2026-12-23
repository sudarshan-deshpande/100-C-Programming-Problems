/*Write a program to read two numbers and print their sum,
difference, product and quotient.*/

#include <stdio.h>

int input(int *a, int *b)
{
    return scanf("%d%d", a, b);
}

int sum(int a, int b)
{
    return a + b;
}

int difference(int a, int b)
{
    return a - b;
}

int product(int a, int b)
{
    return a * b;
}
float quotient(int a, int b)
{
    return (float)a / b;
}

int main()
{
    int a, b;

    printf("Enter two numbers : ");

    if (input(&a, &b) != 2)
    {
        printf("Invalid Input\n");
        return 1;
    }

    printf("Sum = %d\n", sum(a, b));
    printf("Difference = %d\n", difference(a, b));
    printf("Product = %d\n", product(a, b));

    if (b != 0)
    {
        printf("Quotient = %.2f\n", quotient(a, b));
    }
    else
    {
        printf("Quotient = Undefined (Division by zero)\n");
    }

    return 0;
}