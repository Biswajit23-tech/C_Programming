#include<stdio.h>
int main(){
    int i,n;
    int a=4;
    printf("Enter the number: ");
    scanf("%d",&n);
        for(i=1;i<=n;i=i+1){
            printf("%d,  ",a);
            a=a+3;
    }
    return 0;
}
