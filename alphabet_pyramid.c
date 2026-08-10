#include<stdio.h>
int main(){
    int n,m=1,i,j,k;
    printf("Enter a number of lines: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        char ch=65;
        for(j=1;j<=n-i;j++){//for space
            printf("  ");
        }
        for(k=1;k<=m;k=k+1){
            printf("%c ",ch);
            ch=ch+1;
        }
        m=m+2;

        printf("\n");
    }
    return 0;
}