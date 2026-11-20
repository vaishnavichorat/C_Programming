/*

Write a program which accepts a string from the user and accepts one character. Return the frequency (number of occurrences) of that character in the given string.

Input: "Marvellous Multi OS"
        M

Output: 2

Input: "Marvellous Multi OS"
        W

Output: 0


*/


#include <stdio.h>

int CountChar(char *str, char ch)
{
    int iCount = 0;

    while (*str != '\0')
    {
        if (*str == ch)
        {
            iCount++;
        }
        str++;
    }

    return iCount;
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

    iRet = CountChar(arr, cValue);

    printf("Character frequency is %d\n", iRet);

    return 0;
}