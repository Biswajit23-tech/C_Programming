#include<stdio.h>
int main(){
    int n,m,i,j;
    printf("Enter a number of rows: ");
    scanf("%d",&n);
    printf("Enter a number of  colonms: ");
    scanf("%d",&m);
    for(i=1;i<=n;i++){
        for(j=1;j<=m;j++){
            
            if(j==1 || i==1 || j==m || i==n)
                printf("* ");
            else
                printf("  ");
        }
        printf("\n");
    }
    return 0;
}