/*Write a program to read the marks of 5 subjects and print the total and average.*/

#include <stdio.h>

int input(int student[5])
{
    for (int i = 0; i < 5; i++)
    {
        if (scanf("%d", &student[i]) != 1)
        {
            return 0;
        }

        if (student[i] < 0 || student[i] > 100)
        {
            return 0;
        }
    }
    return 1;
}

int total(int student[5])
{
    int sum = 0;
    for (int i = 0; i < 5; i++)
    {
        sum += student[i];
    }
    return sum;
}

float average(int sum)
{
    return (float)sum / 5;
}

int main()
{
    int student[5];
    if (input(student) == 1)
    {
        int sum = total(student);

        printf("Total marks = %d\n", sum);
        printf("Average marks = %.2f\n", average(sum));
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }

    return 0;
}