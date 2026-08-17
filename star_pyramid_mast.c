#include<stdio.h>
int main(){
    int n,i,j,k,l,m;
    printf("Enter a number of lines: ");
    scanf("%d",&n);
    int nst=n;
    int nsp=1;
    for(l=1;l<=2*n+1;l++){
        printf("* ");
    }
    printf("\n");
    for(i=1;i<=n;i++){
        for(j=1;j<=nst;j++){//for star
            printf("* ");
        }
        for(k=1;k<=nsp;k=k+1){//for spaces
            printf("  ");
        }
        for(m=1;m<=nst;m++){//for star
            printf("* ");
        }
        nst--;
        nsp+=2;
        printf("\n");
    }
    return 0;
}