#include<stdio.h>
int power(int x,int q){
    if(q==0)
        return 1;
    if(q==1)
        return x;
    int p=power(x,q/2);
    if(q%2==0)
        return p*p;
    else
        return p*p*x;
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