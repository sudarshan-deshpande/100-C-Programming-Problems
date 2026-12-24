/*Write a program to read a character and check whether it is an alphabet, digit or special
symbol*/

#include <stdio.h>

int input(char *c)
{
    return scanf("%c", c);
}

void check(char c)
{
    if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
    {
        printf("%c is an alphabet\n", c);
    }
    else if (c >= '0' && c <= '9')
    {
        printf("%c is a digit\n", c);
    }
    else
    {
        printf("%c is a special character\n", c);
    }
}

int main()
{
    char c;
    printf("Enter a character : ");
    if (input(&c) == 1)
    {
        check(c);
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }

    return 0;
}