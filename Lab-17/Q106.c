#include <stdio.h>
int main() {
    int n,a[100],i,j,next;
    printf("Enter size: "); scanf("%d",&n);
    printf("Enter array: "); for(i=0;i<n;i++) scanf("%d",&a[i]);
    printf("Next greater elements: ");
    for(i=0;i<n;i++) {
        next=-1;
        for(j=i+1;j<n;j++) if(a[j]>a[i]) { next=a[j]; break; }
        printf("%d%s",next,(i==n-1)?"\n":", ");
    }
    return 0;
}
