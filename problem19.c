/*Write a program to read a number and check whether it is divisible by both 3 and 5.*/

#include <stdio.h>

int input(int *num)
{
    return scanf("%d", num);
}

void divisibility(int num)
{
    if (num % 3 == 0 && num % 5 == 0)
    {
        printf("%d is divisible by both 3 and 5\n", num);
    }
    else
    {
        printf("%d is not divisible by both 3 and 5\n", num);
    }
}

int main()
{
    int num;
    printf("Enter a number :");
    if (input(&num) == 1)
    {
        divisibility(num);
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}