#include<stdio.h>
int main(){
    int i,n,a=3;
    printf("Enter the number: ");
    scanf("%d",&n);
        for(i=1;i<=n;i=i+1){
            printf("%d,  ",a);
             a=a*4;
    }
    return 0;
}
