/*

Accept a character from the user. If it is a capital letter, display all characters from that character up to Z. If it is a small letter, display all characters in reverse order from that character down to a. In other cases, return directly without displaying anything.

Input: Q
Output: Q R S T U V W X Y Z

Input: m
Output: m l k j i h g f e d c b a

Input: 8
Output:

*/



#include <stdio.h>

void Display(char ch)
{
    char cCnt = '\0';

    if (ch >= 'A' && ch <= 'Z')
    {
        for (cCnt = ch; cCnt <= 'Z'; cCnt++)
        {
            printf("%c ", cCnt);
        }
    }
    else if (ch >= 'a' && ch <= 'z')
    {
        for (cCnt = ch; cCnt >= 'a'; cCnt--)
        {
            printf("%c ", cCnt);
        }
    }
    else
    {
        return;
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

