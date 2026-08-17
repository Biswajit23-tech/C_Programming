#include<stdio.h>
int main(){
    int n,i,j;
    printf("Enter a number of rows and colonms: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        for(j=1;j<=n;j++){
            int a=n/2+1;//let n=5, so a = n/2+1 => 5/2+1 => 2+1 => 3,a=3
            if(j==a || i==a)
                printf("* ");
            else
                printf("  ");
        }
        printf("\n");
    }
    return 0;
}