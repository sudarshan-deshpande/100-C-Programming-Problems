/*Write a program to read the length and breadth of a rectangle and print its area and perimeter.*/

#include <stdio.h>

int input(float *length, float *breadth)
{
    return scanf("%f%f", length, breadth);
}

float area(float length, float breadth)
{
    return (length) * (breadth);
}

float perimeter(float length, float breadth)
{
    return 2 * (length + breadth);
}

int main()
{
    float length, breadth;
    printf("Enter Length and Breadth : ");
    if (input(&length, &breadth) == 2 && length > 0 && breadth > 0)
    {
        printf("Area of rectangle = %.2f\n", area(length, breadth));
        printf("Perimeter of rectangle = %.2f\n", perimeter(length, breadth));
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }

    return 0;
}