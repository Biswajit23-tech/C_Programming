#include<stdio.h>
int main(){
    int arr[7]={1,2,8,4,5,6,7};
    int x=3,count=0;
    for(int i=0;i<7;i++){
        if(arr[i]>x){
            printf("%d ",arr[i]);
            count++;
        }
    }
    printf("\nCount of the number of elements:%d ",count);
    return 0;
}