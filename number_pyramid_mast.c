#include<stdio.h>
int main(){
    int n,i,j,k,l;
    printf("Enter a number of lines: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(j=1;j<=n-i;j++){//for space
            printf("  ");
        }
        for(k=1;k<=i;k=k+1){//number tringle
            printf("%d ",k);
        }
        int a=i-1;//extra cheez
        for(l=1;l<=i-1;l++){
            printf("%d ",a);
            a--;
         }
        printf("\n");
    }
    return 0;
}