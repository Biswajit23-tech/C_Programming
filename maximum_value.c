#include<stdio.h>
int main(){
    int arr[6]={1,23,12,2,13,6};
    int max=arr[0];
    for(int i=0;i<6;i++){
        if(max<arr[i])
            max=arr[i];
    }
    printf("%d",max);
    return 0;

}