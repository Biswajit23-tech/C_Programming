#include<stdio.h>
#include<limits.h>
int main(){
    int arr[6]={1,23,12,2,13,6};
    int max=INT_MIN;
    int second_max=INT_MIN;
    for(int i=0;i<6;i++){
        if(max<arr[i])
            max=arr[i];
    }
    for(int j=0;j<6;j++){
        if(arr[j]!=max && second_max<arr[j])
            second_max=arr[j];
    }
    printf("%d",second_max);
    return 0;

}
