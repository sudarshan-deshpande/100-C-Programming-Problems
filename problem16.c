/*Write a program to read a character and check whether it is a vowel or a consonant.*/

#include <stdio.h>

int input(char *K)
{
    return scanf("%c", K);
}

void vowel_consonant(char K)
{
    if (K == 'a' || K == 'e' || K == 'i' || K == 'o' || K == 'u' ||
        K == 'A' || K == 'E' || K == 'I' || K == 'O' || K == 'U')
    {
        printf("%c is vowel\n", K);
    }
    else
    {
        printf("%c is consonant\n", K);
    }
}

int main()
{
    char c;
    printf("Enter a alphabet : ");
    if (input(&c) == 1 && ((c >= 'A' && c >= 'Z') || (c >= 'a' && c >= 'z')))
    {
        vowel_consonant(c);
    }
    else
    {
        printf("Invalid Input\n");
        return 1;
    }

    return 0;
}