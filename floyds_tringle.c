#include<stdio.h>
int main(){
    int n,i,a=1;
    printf("Enter a number of rows: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){//outer loop => no of lines
        for(int j=1;j<=i;j++){//inner loop => no of stars in each line
            printf("%d ",a);
            a++;
        }
        printf("\n");
    }
    return 0;
}