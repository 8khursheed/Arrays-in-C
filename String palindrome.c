
#include <stdio.h>
#include <string.h>

int isPalindrome(char *str, int length)
{
    char *start = str;
    char *end = str + length - 1;

    while (start < end)
    {
        if (*start != *end)
        {
            return 0;
        }

        start++;
        end--;
    }

    return 1;
}

int main()
{
    char str[] = "madam";

    if (isPalindrome(str, strlen(str)))
    {
        printf("Palindrome: 1");
    }
    else
    {
        printf("Palindrome: 0");
    }

    return 0;
}
