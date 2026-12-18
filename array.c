#include<stdio.h>
int main(){
    int n=5;
    int arr[n];

    for(int i=1;i<=n;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=1;i<=n;i++){
        printf("%d ",arr[i]);
}
}