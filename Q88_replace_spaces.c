#include <stdio.h>

int main()
{
    char str[] = "Keep It Simple";
    int i;

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == ' ')
            str[i] = '-';
    }

    printf("Result = %s\n", str);
    return 0;
}
