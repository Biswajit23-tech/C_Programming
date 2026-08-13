#include<stdio.h>
int main(){
    int fact=1,i,n;
    printf("Enter the number : ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        fact=fact*i;
        printf("the factorial of %d is : %d\n",i,fact);
    }
    return 0;
}