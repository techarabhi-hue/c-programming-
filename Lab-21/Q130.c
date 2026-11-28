#include <stdio.h>
int main(){FILE *fp;char name[30];int roll,marks,n;fp=fopen("students.txt","w");scanf("%d",&n);for(int i=0;i<n;i++){scanf("%29s %d %d",name,&roll,&marks);fprintf(fp,"%s %d %d\n",name,roll,marks);}fclose(fp);fp=fopen("students.txt","r");while(fscanf(fp,"%29s %d %d",name,&roll,&marks)==3)printf("%s %d %d\n",name,roll,marks);fclose(fp);return 0;}
