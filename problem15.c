/*Write a program to read a year and check whether it is a leap year or not.*/

#include <stdio.h>

int input(int *year)
{
    return scanf("%d", year);
}

void check_leap(int year)
{
    if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
    {
        printf("%d is a leap year\n", year);
    }
    else
    {
        printf("%d is not leap year\n", year);
        return;
    }
}
int main()
{
    int year;
    printf("Enter year : ");
    if (input(&year) == 1 && year > 0)
    {
        check_leap(year);
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}