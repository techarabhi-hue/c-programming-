#include <stdio.h>
int main() {
    int n,a[100],i,total=0,left=0,ans=-1;
    printf("Enter size: "); scanf("%d",&n);
    printf("Enter array: ");
    for(i=0;i<n;i++){ scanf("%d",&a[i]); total+=a[i]; }
    for(i=0;i<n;i++) {
        if(left==total-left-a[i]) { ans=i; break; }
        left+=a[i];
    }
    printf("Pivot index: %d\n",ans);
    return 0;
}
