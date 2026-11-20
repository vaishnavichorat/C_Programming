/*

Write a program which accepts a string from the user and accepts one character. Return the index of the first occurrence of that character in the string.

Input: "Marvellous Multi OS"
        M

Output: 0

Input: "Marvellous Multi OS"
        W

Output: -1

Input: "Marvellous Multi OS"
        e

Output: 4


*/


#include <stdio.h>

int FirstChar(char *str, char ch)
{
    int i = 0;

    while (*str != '\0')
    {
        if (*str == ch)
        {
            return i;
        }

        str++;
        i++;
    }

    return -1;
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

    iRet = FirstChar(arr, cValue);

    printf("Character location is %d\n", iRet);

    return 0;
}