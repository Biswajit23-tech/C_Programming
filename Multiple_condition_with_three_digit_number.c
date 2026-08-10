#include<stdio.h>
int main(){
    int x;
    printf("Enter the number: ");
    scanf("%d",&x);
    if(x>99 && x<1000){
        printf("%d is a three digit number",x);
    }
    else{
        printf("%d is a not three digit number.",x);
    }
    return 0;
}