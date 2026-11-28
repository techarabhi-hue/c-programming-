#include <stdio.h>
int main(){enum Day{SUNDAY,MONDAY,TUESDAY,WEDNESDAY,THURSDAY,FRIDAY,SATURDAY};char *n[]={"SUNDAY","MONDAY","TUESDAY","WEDNESDAY","THURSDAY","FRIDAY","SATURDAY"};for(int i=SUNDAY;i<=SATURDAY;i++)printf("%s = %d\n",n[i],i);return 0;}
