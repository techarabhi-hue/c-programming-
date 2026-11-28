#include <stdio.h>
#include <string.h>
int main() {
    char date[20], dd[3], yyyy[5];
    printf("Enter date (dd/04/yyyy): ");
    scanf("%19s", date);
    dd[0]=date[0]; dd[1]=date[1]; dd[2]='\0';
    strcpy(yyyy, date+6);
    printf("Formatted date: %s-Apr-%s\n", dd, yyyy);
    return 0;
}
