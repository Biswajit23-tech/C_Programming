#include<stdio.h>
int main(){
    int sum=1,a=1,b=1,i,n;
    printf("Enter the number : ");
    scanf("%d",&n);
    for(i=1;i<=n-2;i++){
        sum=a+b;
        a=b;
        b=sum;
       
    }
     printf("the factorial of %d is : %d\n",n,sum);
    return 0;
}