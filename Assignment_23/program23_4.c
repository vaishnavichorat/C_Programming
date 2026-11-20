/*

Write a program which accepts a string from the user and displays only the digits present in that string.

Input: marve89llous121

Output: 89121

Input: "Demo"

Output:


*/


#include <stdio.h>

void DisplayDigit(char *str)
{
    while (*str != '\0')
    {
        if (*str >= '0' && *str <= '9')
        {
            printf("%c", *str);
        }
        str++;
    }
}

int main()
{
    char arr[20];

    printf("Enter string: ");
    scanf("%[^\n]", arr);

    printf("Digits from string are: ");
    DisplayDigit(arr);

    return 0;
}