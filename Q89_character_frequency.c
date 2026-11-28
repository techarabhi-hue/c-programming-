#include <stdio.h>

int main()
{
    char str[] = "success";
    char target = 's';
    int i, count = 0;

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == target)
            count++;
    }

    printf("Frequency of %c = %d\n", target, count);
    return 0;
}
