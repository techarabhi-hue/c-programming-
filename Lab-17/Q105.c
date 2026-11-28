#include <stdio.h>
int main() {
    int n,a[100],i,j,count,ans=-1;
    printf("Enter size: "); scanf("%d",&n);
    printf("Enter array: "); for(i=0;i<n;i++) scanf("%d",&a[i]);
    for(i=0;i<n;i++) {
        count=0; for(j=0;j<n;j++) if(a[j]==a[i]) count++;
        if(count>n/2){ ans=a[i]; break; }
    }
    printf("Majority element: %d\n",ans);
    return 0;
}
