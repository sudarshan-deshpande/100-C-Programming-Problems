/*Write a program to read a number and check whether it is positive, negative or zero.*/
#include <stdio.h>

int input(int *a)
{
    return scanf("%d", a);
}

void check_sign(int a)
{
    if (a > 0)
    {
        printf("%d is positive\n", a);
    }
    else if (a < 0)
    {
        printf("%d is negative\n", a);
    }
    else
    {
        printf("%d is zero\n", a);
    }
}
int main()
{
    int a;
    printf("Enter a number : ");
    if (input(&a) == 1)
    {
        check(a);
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}