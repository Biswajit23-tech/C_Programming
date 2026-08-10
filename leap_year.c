#include<stdio.h>
int main(){
    int y;//y==year//
    printf("Enter the year to check:");
    scanf("%d",&y);
    if(y%400==0 && y%4==0){
        printf("leap year");
    }
    else{
        printf("not leap year.");
    }
    return 0;
}