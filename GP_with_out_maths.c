#include<stdio.h>
int main(){
    int i,n;
    printf("Enter the number: ");
    scanf("%d",&n);
    int a=1;

        for(i=1;i<=n;i=i+1){
            printf("%d,  ",a);
             a=a*2;
    }
    return 0;
}
