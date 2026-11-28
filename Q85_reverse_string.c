#include <stdio.h>

int main()
{
    char str[] = "DataStructures";
    int i, j, len = 0;
    char temp;

    while(str[len] != '\0')
        len++;

    for(i = 0, j = len - 1; i < j; i++, j--)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }

    printf("Reversed = %s\n", str);
    return 0;
}
