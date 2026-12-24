/*Write a program to read the marks of a student and print the grade (A/B/C/D/Fail).*/

#include <stdio.h>

int input(int *marks)
{
    return scanf("%d", marks);
}

void grade(int marks)
{
    if (marks <= 100 && marks > 80)
    {
        printf("Grade :A\n");
    }
    else if (marks <= 80 && marks > 60)
    {
        printf("Grade :B\n");
    }
    else if (marks <= 60 && marks > 40)
    {
        printf("Grade :C\n");
    }
    else if (marks <= 40 && marks > 20)
    {
        printf("Grade :D\n");
    }
    else
    {
        printf("Grade :Fail\n");
    }
}

int main()
{
    int marks;
    printf("Enter Marks : ");
    if (input(&marks) == 1 && marks >= 0 && marks <= 100)
    {
        grade(marks);
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}