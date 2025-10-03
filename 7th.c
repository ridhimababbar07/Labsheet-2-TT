#include <stdio.h>
struct Student{int roll,marks;};

void selectionSort(struct Student s[],int n){
    for(int i=0;i<n-1;i++){
        int min=i;
        for(int j=i+1;j<n;j++)
            if(s[j].marks<s[min].marks) min=j;
        if(min!=i){
            struct Student t=s[i]; s[i]=s[min]; s[min]=t;
        }
    }
}

int main(){
    int n; scanf("%d",&n);
    struct Student s[n];
    for(int i=0;i<n;i++) scanf("%d%d",&s[i].roll,&s[i].marks);
    selectionSort(s,n);
    for(int i=0;i<n;i++) printf("%d %d\n",s[i].roll,s[i].marks);
}
