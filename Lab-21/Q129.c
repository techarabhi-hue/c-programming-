#include <stdio.h>
int main(){FILE *fp=fopen("numbers.txt","r");int x,sum=0,count=0;if(!fp){puts("File not found");return 0;}while(fscanf(fp,"%d",&x)==1){sum+=x;count++;}fclose(fp);printf("Sum = %d\n",sum);if(count)printf("Average = %.2f\n",(float)sum/count);return 0;}
