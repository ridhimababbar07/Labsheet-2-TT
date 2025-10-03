#include <stdio.h>

int main(){
    int n, target;
    printf("Enter number of elements: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter sorted elements: ");
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);

    printf("Enter number to search: ");
    scanf("%d",&target);

    int low=0, high=n-1, mid, found=0;
    while(low<=high){
        mid = (low+high)/2;
        printf("Low=%d, High=%d, Mid=%d\n", low, high, mid);
        if(arr[mid]==target){
            printf("Found at index %d\n", mid);
            found=1;
            break;
        }
        else if(arr[mid]<target) low=mid+1;
        else high=mid-1;
    }
    if(!found) printf("Not found\n");

    return 0;
}
