#include<stdio.h>
int main(){
    int sum=1,a=1,b=1,i,n;
    printf("Enter the number : ");
    scanf("%d",&n);
    for(i=1;i<=n-2;i=i+1){
        sum=a+b;
        a=b;
        b=sum;
        printf("the factorial of %d is : %d\n",i,sum);  
    }
    return 0;
}