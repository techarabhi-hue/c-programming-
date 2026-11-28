#include <stdio.h>
int main(){char name[50],ch;FILE *fp;scanf("%49s",name);fp=fopen(name,"r");if(fp==NULL){puts("File does not exist");return 0;}while((ch=fgetc(fp))!=EOF)putchar(ch);fclose(fp);return 0;}
