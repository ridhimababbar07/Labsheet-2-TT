#include <stdio.h>
int partition(int a[],int l,int h,int *c){
    int p=a[l],i=l+1,j=h;
    while(1){
        while(i<=h && a[i]<=p){(*c)++; i++;}
        while(a[j]>p){(*c)++; j--;}
        if(i<j){int t=a[i];a[i]=a[j];a[j]=t;}
        else{int t=a[l];a[l]=a[j];a[j]=t;return j;}
    }
}
void quickSort(int a[],int l,int h,int *c){
    if(l<h){int pi=partition(a,l,h,c);quickSort(a,l,pi-1,c);quickSort(a,pi+1,h,c);}
}
int main(){
    int n,c=0; scanf("%d",&n);
    int a[n]; for(int i=0;i<n;i++) scanf("%d",&a[i]);
    quickSort(a,0,n-1,&c);
    for(int i=0;i<n;i++) printf("%d ",a[i]);
    printf("\nComparisons=%d",c);
}
