#include <stdio.h>
#include <string.h>
int main() {
    char s[200];
    printf("Enter string: ");
    scanf("%199s",s);
    int maxLen=0;
    for(int i=0;s[i]!='\0';i++) {
        int seen[256]={0}, len=0;
        for(int j=i;s[j]!='\0';j++) {
            unsigned char c=s[j];
            if(seen[c]) break;
            seen[c]=1; len++;
        }
        if(len>maxLen) maxLen=len;
    }
    printf("Length = %d",maxLen);
    return 0;
}
