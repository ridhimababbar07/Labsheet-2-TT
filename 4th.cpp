#include <stdio.h>

int binary_search(int arr[], int n, int target, int *steps){
    int low=0, high=n-1, mid;
    *steps=0;
    while(low<=high){
        (*steps)++;
        mid = (low+high)/2;
        if(arr[mid]==target) return mid;
        else if(arr[mid]<target) low=mid+1;
        else high=mid-1;
    }
    return -1;
}

int interpolation_search(int arr[], int n, int target, int *steps){
    int low=0, high=n-1;
    *steps=0;
    while(low<=high && target>=arr[low] && target<=arr[high]){
        (*steps)++;
        int pos = low + ((double)(high-low)*(target-arr[low]))/(arr[high]-arr[low]);
        if(arr[pos]==target) return pos;
        else if(arr[pos]<target) low=pos+1;
        else high=pos-1;
    }
    return -1;
}

int main(){
    int n,target;
    printf("Enter array size: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++) arr[i]=i*2; // uniformly spaced sorted array

    printf("Enter number to search: ");
    scanf("%d",&target);

    int bsteps, isteps;
    int bres=binary_search(arr,n,target,&bsteps);
    int ires=interpolation_search(arr,n,target,&isteps);

    printf("Binary Search: index=%d, steps=%d\n", bres, bsteps);
    printf("Interpolation Search: index=%d, steps=%d\n", ires, isteps);

    return 0;
}
