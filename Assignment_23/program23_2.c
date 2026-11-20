/*

Write a program which accepts a string from the user and converts it into uppercase.

Input: "Marvellous Multi OS"

Output: "MARVELLOUS MULTI OS"


*/


#include <stdio.h>

void struprx(char *str)
{
    while (*str != '\0')
    {
        if (*str >= 'a' && *str <= 'z')
        {
            *str = *str - 32;
        }
        str++;
    }
}

int main()
{
    char arr[20];

    printf("Enter string: ");
    scanf("%[^\n]", arr);

    struprx(arr);

    printf("Modified string is %s\n", arr);

    return 0;
}