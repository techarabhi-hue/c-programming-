#include <stdio.h>

int main()
{
    char str[] = "radar";
    int i, len = 0, palindrome = 1;

    while(str[len] != '\0')
        len++;

    for(i = 0; i < len / 2; i++)
    {
        if(str[i] != str[len - i - 1])
        {
            palindrome = 0;
            break;
        }
    }

    if(palindrome)
        printf("It is a palindrome.\n");
    else
        printf("Not a palindrome.\n");

    return 0;
}
