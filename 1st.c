#include <stdio.h>

int main() {
    int n, target, count = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int arr[n];

    printf("Enter elements: ");
    for(int i=0;i<n;i++)
        scanf("%d",&arr[i]);

    printf("Enter number to search: ");
    scanf("%d",&target);

    printf("Number found at positions: ");
    for(int i=0;i<n;i++){
        if(arr[i]==target){
            printf("%d ",i);
            count++;
        }
    }

    if(count==0) printf("Not found");
    else printf("\nTotal occurrences: %d",count);

    return 0;
}
