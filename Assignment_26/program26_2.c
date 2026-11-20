/*

Accept a character from the user. If the character is uppercase, display its corresponding lowercase character. If the character is lowercase, display its corresponding uppercase character. In all other cases, display the character as it is.

Input: Q
Output: q

Input: m
Output: M

Input: 4
Output: 4

Input: %
Output: %

*/


#include <stdio.h>

void Display(char ch)
{
    if (ch >= 'A' && ch <= 'Z')
    {
        printf("%c\n", ch + 32);
    }
    else if (ch >= 'a' && ch <= 'z')
    {
        printf("%c\n", ch - 32);
    }
    else
    {
        printf("%c\n", ch);
    }
}

int main()
{
    char cValue = '\0';

    printf("Enter the character: ");
    scanf("%c", &cValue);

    Display(cValue);

    return 0;
}