/*

Write a program which accepts a string from the user and reverses that string in-place.

Input: "abcd"
Output: "dcba"

Input: "abba"
Output: "abba"


*/


#include <stdio.h>

void StrRevX(char *str)
{
    char *start = str;
    char *end = str;
    char temp;

    // Find the last character of the string
    while (*end != '\0')
    {
        end++;
    }
    end--;

    // Reverse the string in-place
    while (start < end)
    {
        temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }
}

int main()
{
    char arr[20];

    printf("Enter string: ");
    scanf("%[^\n]", arr);

    StrRevX(arr);

    printf("Modified string is %s\n", arr);

    return 0;
}