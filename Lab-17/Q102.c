#include <stdio.h>
int main() {
    int n,a[100],x,i,ans=-1;
    printf("Enter size: "); scanf("%d",&n);
    printf("Enter sorted array: "); for(i=0;i<n;i++) scanf("%d",&a[i]);
    printf("Enter x: "); scanf("%d",&x);
    for(i=0;i<n;i++) if(a[i]>=x) { ans=i; break; }
    printf("Ceil index: %d\n",ans);
    return 0;
}
