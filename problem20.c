/*Write a program to read the age of a person and check whether they are eligible to vote.*/

#include <stdio.h>

int input(int *age)
{
    return scanf("%d", age);
}

void check_eligibility(int age)
{
    if (age >= 18)
    {
        printf("You are eligible to vote\n");
    }
    else
    {
        printf("You are not eligible to vote\n");
    }
}

int main()
{
    int age;
    printf("Enter age : ");
    if (input(&age) == 1 && age >= 0)
    {
        check_eligibility(age);
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}