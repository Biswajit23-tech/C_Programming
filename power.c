#include<stdio.h>
int main(){
    int power=1,i,a,b;
    printf("Enter the number : ");
    scanf("%d",&a);
    printf("Enter the number : ");
    scanf("%d",&b);
    for(i=1;i<=b;i++){
        power = power*a;
        printf("the factorial of %d is : %d\n",i,power);
    }
    return 0;
}