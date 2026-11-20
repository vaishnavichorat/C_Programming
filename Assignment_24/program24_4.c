/*

Write a program which accepts a string from the user and accepts one character. Return the index of the last occurrence of that character in the string.

Input: "Marvellous Multi OS"
        M

Output: 11

Input: "Marvellous Multi OS"
        W

Output: -1

Input: "Marvellous Multi OS"
        e

Output: 4


*/

#include <stdio.h>

int LastChar(char *str, char ch)
{
    int i = 0;
    int iPos = -1;

    while (*str != '\0')
    {
        if (*str == ch)
        {
            iPos = i;
        }

        str++;
        i++;
    }

    return iPos;
}

int main()
{
    char arr[100];
    char cValue;
    int iRet = 0;

    printf("Enter string: ");
    scanf("%[^\n]", arr);

    printf("Enter the character: ");
    scanf(" %c", &cValue);

    iRet = LastChar(arr, cValue);

    printf("Character location is %d\n", iRet);

    return 0;
}