#include<stdio.h>
int main(){
    int n;
    printf("Enter percentage: ");
    scanf("%d",&n);
    if(n>=90 && n<=100){
        printf("Excellent.");
    }
    else if(n>=80 && n<=90){
        printf("very good.");
    }
    else if(n>=70 && n<=80){
        printf("good.");
    }
    else if(n>=60 && n<=70){
        printf("A");
    }
    else if(n>=50 && n<=60){
        printf("B");
    }
    else if(n>=40 && n<=50){
        printf("C");
    }
    else
    printf("Fail.");
    return 0;
}