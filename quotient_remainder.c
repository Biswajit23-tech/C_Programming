#include<stdio.h>
int main(){
    int a,b,quotient,remainder;
    printf("enter the two numbers:");
    scanf("%d %d",&a,&b);
    quotient=a/b;
    remainder=a-(b*quotient);//or remainder=a%b;//
    printf("the quotient is %d \n",quotient);
    printf("the remainder is %d",remainder);
    return 0;
}