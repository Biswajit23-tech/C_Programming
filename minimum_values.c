#include<stdio.h>
#include<limits.h>
int main(){
    int arr[6]={1,23,12,2,13,6};
    int min=INT_MAX;
    for(int i=0;i<6;i++){
        if(min>arr[i])
            min=arr[i];
    }
    printf("%d",min);
    return 0;

}