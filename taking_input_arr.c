#include<stdio.h>
int main(){
    int arr[5];
    for(int i=0;i<=4;i++){
        int a=i+1;
        printf("\nEnter element number %d is:",a);
        scanf("%d ",&arr[i]);
    }
    for(int j=5;j<0;j--){
        printf("\n%d ",arr[j]);
    }
    return 0;
}