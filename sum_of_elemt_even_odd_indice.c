#include<stdio.h>
int main(){
    int arr[7]={1,2,3,4,5,6,7};
    int sum_even=0,sum_odd=0;
    for(int i=0;i<7;i++){
        if(i%2==0)
            sum_even+=arr[i];
        else
            sum_odd+=arr[i];
    }
    printf("sum even: %d\nsum odd: %d",sum_even,sum_odd);
    printf("\ndifference sum of even & odd indice: %d ",sum_even-sum_odd);
    return 0;
}