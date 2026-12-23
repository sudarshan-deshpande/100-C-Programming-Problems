/*Write a program to read the radius of a circle and print its area and circumference.*/

#include <stdio.h>

#define PI 3.141592653589793

int input(float *rad)
{
    return scanf("%f", rad);
}

float area(float rad)
{
    return PI * rad * rad;
}

float circumference(float rad)
{
    return 2 * PI * rad;
}

int main()
{
    float rad;
    printf("Enter Radius : ");
    if (input(&rad) == 1 && rad >= 0)
    {

        printf("Area = %.2f\n", area(rad));
        printf("Perimeter = %.2f\n", circumference(rad));
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }

    return 0;
}