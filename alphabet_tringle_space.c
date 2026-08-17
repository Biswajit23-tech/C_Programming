#include<stdio.h>
int main(){
    int n,i,j,k;
    printf("Enter a number of rows: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        char ch=65;
        for(j=1;j<=n-i;j++){//for space
            printf("  ");
        }
        for(k=1;k<=i;k++){
            printf("%c ",ch);
            ch++;
        }
        printf("\n");
    }
    return 0;
}