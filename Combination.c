#include<stdio.h>
int factorial(int x){
    int fact=1;
    for(int i=2;i<=x;i++){
        fact=fact*i;
    }
    return fact;
}
int combination(int n,int r){
    int ncr=factorial(n)/(factorial(r)*factorial(n-r));
    return ncr;
}
int main(){
    int p;
    printf("enter p: ");
    scanf("%d",&p);
    int q;
    printf("enter q: ");
    scanf("%d",&q);
    int nCr=combination(p,q);
    printf("%d",nCr);
    return 0;
}