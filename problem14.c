/*Write a program to read three numbers and find the smallest among them.*/

#include <stdio.h>

int input(int *a, int *b, int *c)
{
    return scanf("%d%d%d", a, b, c);
}

void check_smallest(int a, int b, int c)
{
    if (a <= b && a <= c)
    {
        printf("%d is smallest\n", a);
    }
    else if (b <= a && b <= c)
    {
        printf("%d is smallest\n", b);
    }
    else
    {
        printf("%d is smallest\n", c);
    }
}
int main()
{
    int a, b, c;
    if (input(&a, &b, &c) == 3)
    {
        check_smallest(a, b, c);
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}