#include<stdio.h>
int main(){
    int n,i;
    printf("Enter a number of rows and colonms: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){//outer loop => no of lines
        for(int j=1;j<=n;j++){//inner loop => no of stars in each line
            printf("*");
        }
        printf("\n");
    }
    return 0;
}