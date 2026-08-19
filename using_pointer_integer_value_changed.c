#include<stdio.h>
int main(){
    int a=5;
    int* x=&a;
    *x=7;//a ki value change
    printf("%d",a);
    return 0;
}