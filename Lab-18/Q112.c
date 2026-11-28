#include <stdio.h>
int main() {
    int n,arr[100];
    printf("Enter size: "); scanf("%d",&n);
    printf("Enter elements: ");
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);
    int current=arr[0], maxSum=arr[0];
    for(int i=1;i<n;i++) {
        if(current+arr[i]>arr[i]) current=current+arr[i];
        else current=arr[i];
        if(current>maxSum) maxSum=current;
    }
    printf("Maximum sum = %d",maxSum);
    return 0;
}
