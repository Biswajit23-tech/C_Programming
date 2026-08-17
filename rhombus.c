#include<stdio.h>
int main(){
    int n,m,i;
    printf("Enter a number of rows: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){//for space
            printf("  ");
        }
        for(int k=1;k<=n;k++){
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}