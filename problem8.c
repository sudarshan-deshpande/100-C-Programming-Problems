/*Write a program to read a temperature in Celsius and convert it to Fahrenheit.*/

#include <stdio.h>

int input(float *celcius)
{
    return scanf("%f", celcius);
}

float celcius_to_fahrenheit(float celcius)
{
    return ((float)9 / 5) * celcius + 32;
}

int main()
{
    float celcius;
    printf("Enter temperature in celcius : ");
    if (input(&celcius) == 1)
    {
        printf("Temperature in fahrenheit = %.2f\n", celcius_to_fahrenheit(celcius));
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }

    return 0;
}