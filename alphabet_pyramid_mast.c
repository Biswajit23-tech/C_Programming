#include<stdio.h>
int main(){
    int n,i,j,k,l;
    printf("Enter a number of lines: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(j=1;j<=n-i;j++){//for space
            printf("  ");
        }
        for(k=1;k<=i;k=k+1){
            char ch=k+64;
            printf("%c ",ch);
        }
        int a=i-1;//extra cheez
        for(l=1;l<=i-1;l++){
            char ch =a+64;
            printf("%c ",ch);
            a=a-1;
         }
        printf("\n");
    }
    return 0;
}