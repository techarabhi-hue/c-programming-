#include <stdio.h>
int main() {
    int n,a[100],i,j,prev;
    printf("Enter size: "); scanf("%d",&n);
    printf("Enter array: "); for(i=0;i<n;i++) scanf("%d",&a[i]);
    printf("Previous greater elements: ");
    for(i=0;i<n;i++) {
        prev=-1;
        for(j=i-1;j>=0;j--) if(a[j]>a[i]) { prev=a[j]; break; }
        printf("%d%s",prev,(i==n-1)?"\n":", ");
    }
    return 0;
}
