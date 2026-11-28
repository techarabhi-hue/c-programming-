#include <stdio.h>
#include <string.h>
int main(){char s[100],t[100];int f[26]={0};scanf("%99s %99s",s,t);if(strlen(s)!=strlen(t)){puts("Not Anagram");return 0;}for(int i=0;s[i];i++){f[s[i]-'a']++;f[t[i]-'a']--;}for(int i=0;i<26;i++)if(f[i]){puts("Not Anagram");return 0;}puts("Anagram");return 0;}
