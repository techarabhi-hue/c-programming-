#include <stdio.h>
int main(){enum Color{RED,GREEN,BLUE,YELLOW};char *n[]={"RED","GREEN","BLUE","YELLOW"};for(int i=RED;i<=YELLOW;i++)printf("%s = %d\n",n[i],i);return 0;}
