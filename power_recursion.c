#include<stdio.h>
int power(int x,int q){
    if(q==0)
        return 1;
    int return_power=x*power(x,q-1);
    return return_power;
}
int main(){
    int a,b;
    printf("Enter 1st base: ");
    scanf("%d",&a);
    printf("Enter 2nd power: ");
    scanf("%d",&b);
    int p=power(a,b);
    printf("%d raised to the power %d is: %d.",a,b,p);
    return 0;
}