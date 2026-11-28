#include <stdio.h>
int main(){int m,n,a[50],b[50],c[100],i=0,j=0,k=0;scanf("%d",&m);for(int x=0;x<m;x++)scanf("%d",&a[x]);scanf("%d",&n);for(int x=0;x<n;x++)scanf("%d",&b[x]);while(i<m&&j<n)c[k++]=(a[i]<b[j])?a[i++]:b[j++];while(i<m)c[k++]=a[i++];while(j<n)c[k++]=b[j++];for(i=0;i<k;i++)printf("%d%s",c[i],i==k-1?"\n":" ");return 0;}
