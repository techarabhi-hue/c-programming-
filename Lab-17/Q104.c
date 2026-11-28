#include <stdio.h>
int main() {
    int n,x,ans=-1;
    printf("Enter n: "); scanf("%d",&n);
    for(x=1;x<=n;x++) {
        int left=x*(x+1)/2;
        int right=n*(n+1)/2-(x-1)*x/2;
        if(left==right) { ans=x; break; }
    }
    printf("Pivot integer: %d\n",ans);
    return 0;
}
