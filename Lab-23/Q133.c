#include <stdio.h>
int main(){enum Month{JAN,FEB,MAR,APR,MAY,JUN,JUL,AUG,SEP,OCT,NOV,DEC};char *n[]={"Jan","Feb","Mar","Apr","May","Jun","Jul","Aug","Sep","Oct","Nov","Dec"};int d[]={31,28,31,30,31,30,31,31,30,31,30,31};for(int i=JAN;i<=DEC;i++)printf("%s = %d days\n",n[i],d[i]);return 0;}
