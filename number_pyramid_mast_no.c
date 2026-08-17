#include<stdio.h>
int main(){
    int p,i,j,k,l,m;
    printf("Enter a number of lines: ");
    scanf("%d",&p);
    int nst=p;
    int nsp=1;
    for(l=1;l<=2*p+1;l++){
        printf("%d ",l);
    }
    printf("\n");
    for(i=1;i<=p;i++){
        int a=1;
        for(j=1;j<=nst;j++){//for star
            printf("%d ",a);
            a++;
        }
        for(k=1;k<=nsp;k=k+1){//for spaces
            printf("  ");
            a++;
        }

        for(m=1;m<=nst;m++){//for star
            printf("%d ",a);
            a++;
        }
        nst--;
        nsp+=2;
        printf("\n");
    }
    return 0;
}