/*Write a program to read seconds and convert them into hours, minutes and seconds.*/

#include <stdio.h>

int main()
{
    int seconds;
    printf("Enter seconds : ");
    if (scanf("%d", &seconds) == 1 && seconds >= 0)
    {

        int hours = seconds / 3600;

        int remaining_seconds = seconds % 3600;

        int minutes = remaining_seconds / 60;

        int final_seconds = remaining_seconds % 60;

        printf("Hours : Minutes : Seconds : %d : %d : %d\n", hours, minutes, final_seconds);
    }

    else
    {
        printf("Invalid Input\n");
        return 1;
    }
    return 0;
}