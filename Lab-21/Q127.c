#include <stdio.h>
#include <ctype.h>
int main(){FILE *in=fopen("input.txt","r"),*out=fopen("output.txt","w");int ch;if(!in||!out){puts("Error opening file");return 0;}while((ch=fgetc(in))!=EOF)fputc(toupper(ch),out);fclose(in);fclose(out);puts("Data converted and saved to output.txt");return 0;}
