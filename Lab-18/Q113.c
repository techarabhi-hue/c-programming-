#include <stdio.h>
int main() {
    int n,k,arr[100];
    printf("Enter size: "); scanf("%d",&n);
    printf("Enter elements: ");
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);
    printf("Enter k: "); scanf("%d",&k);
    for(int i=0;i<n-1;i++)
        for(int j=0;j<n-i-1;j++)
            if(arr[j]>arr[j+1]) {
                int t=arr[j]; arr[j]=arr[j+1]; arr[j+1]=t;
            }
    printf("Kth smallest = %d",arr[k-1]);
    return 0;
}
