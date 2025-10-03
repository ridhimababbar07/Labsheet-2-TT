#include <stdio.h>
#include <math.h>
#include <time.h>

int linear_search(int arr[], int n, int target){
    for(int i=0;i<n;i++)
        if(arr[i]==target) return i;
    return -1;
}

int jump_search(int arr[], int n, int target){
    int step = sqrt(n);
    int prev = 0;
    while(arr[(step<n?step:n)-1]<target){
        prev = step;
        step += sqrt(n);
        if(prev>=n) return -1;
    }
    for(int i=prev;i<(step<n?step:n);i++)
        if(arr[i]==target) return i;
    return -1;
}

int main(){
    int n,target;
    printf("Enter size of sorted array: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++) arr[i]=i*2; // example sorted array

    printf("Enter number to search: ");
    scanf("%d",&target);

    clock_t start,end;
    double time_taken;

    start = clock();
    int lin=linear_search(arr,n,target);
    end = clock();
    time_taken = ((double)(end-start))/CLOCKS_PER_SEC;
    printf("Linear Search index=%d, time=%.6f sec\n", lin, time_taken);

    start = clock();
    int jmp=jump_search(arr,n,target);
    end = clock();
    time_taken = ((double)(end-start))/CLOCKS_PER_SEC;
    printf("Jump Search index=%d, time=%.6f sec\n", jmp, time_taken);

    return 0;
}
