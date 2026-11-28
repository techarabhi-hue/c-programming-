#include <stdio.h>
int main(){enum Light{RED,YELLOW,GREEN};enum Light signal=GREEN;switch(signal){case RED:puts("Stop");break;case YELLOW:puts("Wait");break;case GREEN:puts("Go");break;}return 0;}
