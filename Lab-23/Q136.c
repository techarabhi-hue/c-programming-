#include <stdio.h>
int main(){enum Choice{ADD=1,SUBTRACT,MULTIPLY};int a=12,b=5;enum Choice ch=ADD;switch(ch){case ADD:printf("Result = %d\n",a+b);break;case SUBTRACT:printf("Result = %d\n",a-b);break;case MULTIPLY:printf("Result = %d\n",a*b);break;}return 0;}
