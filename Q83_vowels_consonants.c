#include <stdio.h>
#include <ctype.h>

int main()
{
    char str[] = "Programming in C";
    int i, vowels = 0, consonants = 0;
    char ch;

    for(i = 0; str[i] != '\0'; i++)
    {
        ch = tolower((unsigned char)str[i]);
        if(ch >= 'a' && ch <= 'z')
        {
            if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                vowels++;
            else
                consonants++;
        }
    }

    printf("Vowels = %d, Consonants = %d\n", vowels, consonants);
    return 0;
}
