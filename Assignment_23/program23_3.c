/*

Write a program which accepts a string from the user and toggles the case.

Input: "Marvellous Multi OS"

Output: "mARVELLOUS mULTI os"


*/


#include <stdio.h>

void strtogglex(char *str)
{
    while (*str != '\0')
    {
        if (*str >= 'A' && *str <= 'Z')
        {
            *str = *str + 32;
        }
        else if (*str >= 'a' && *str <= 'z')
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

    strtogglex(arr);

    printf("Modified string is %s\n", arr);

    return 0;
}
