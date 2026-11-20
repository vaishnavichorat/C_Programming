/*

Write a program which accepts a string from the user and counts the number of white spaces present in that string.

Input: "MarvellouS"

Output: 0

Input: "MarvellouS Infosystems"

Output: 1

Input: "Marvellous Infosystems by Piyush Manohar Khairnar"

Output: 5


*/


#include <stdio.h>

int CountWhite(char *str)
{
    int iCount = 0;

    while (*str != '\0')
    {
        if (*str == ' ')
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
    int iRet = 0;

    printf("Enter string: ");
    scanf("%[^\n]", arr);

    iRet = CountWhite(arr);

    printf("%d\n", iRet);

    return 0;
}