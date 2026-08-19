#include<stdio.h>
void swap(int *x,int *y){
    int temp=*x;
    *x=*y;
    *y=temp;
    return;
}
int main(){
    int a=5;
    int b=6;
    swap(&a,&b);
    printf("The first swapping number is: %d\n",a);
    printf("The 2nd swapping number is: %d ",b);
    return 0;
}