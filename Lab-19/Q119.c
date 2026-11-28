#include <stdio.h>
int main(){int n,a[100],freq[101]={0};scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);for(int i=0;i<n;i++){freq[a[i]]++;if(freq[a[i]]==2){printf("%d\n",a[i]);break;}}return 0;}
