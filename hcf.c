#include<stdio.h>
int min(int e ,int f){
if(e<f) 
    return e;
else 
    return f;
}
int gcd(int c,int d){
    int hcf;
    for(int i=min(c,d);i>=1;i--){
        if(c%i==0 && d%i==0){
            hcf=i;
            break;
        }
    }
}
int main(){
    int a,b;
    printf("Enter 1st number: ");
    scanf("%d",&a);
    printf("enter 2nd number: ");
    scanf("%d",&b);
    int hcf=gcd(a,b);
    printf("The HCF and GCD of %d and %d is:%d ",a,b,hcf);
}