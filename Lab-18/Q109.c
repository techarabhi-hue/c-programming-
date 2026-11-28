#include <stdio.h>
int main() {
    int n,k,arr[100];
    printf("Enter size: "); scanf("%d",&n);
    printf("Enter elements: ");
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);
    printf("Enter k: "); scanf("%d",&k);
    int maxSum=-2147483647;
    for(int i=0;i<=n-k;i++) {
        int sum=0;
        for(int j=i;j<i+k;j++) sum+=arr[j];
        if(sum>maxSum) maxSum=sum;
    }
    printf("Maximum sum = %d",maxSum);
    return 0;
}
