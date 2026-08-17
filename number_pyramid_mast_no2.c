#include<stdio.h>
int main(){
    int p,i,j,k,l,m;
    printf("Enter a number of lines: ");
    scanf("%d",&p);
    int nst=p;
    int nsp=1;
    for(l=1;l<=p+1;l++){
        printf("%d ",l);
    }
        int c=p;
        for(int l=1;l<=p;l++){
            printf("%d ",c);
            c--;
        }
    
    printf("\n");
    for(i=1;i<=p;i++){
        int a=1;
        for(j=1;j<=nst;j++){//for star
            printf("%d ",a);
            a++;
        }
        for(k=1;k<=nsp;k++){//for spaces
            printf("  ");
        }
        for(m=1;m<=nst;m++){//for star
            a--;
            printf("%d ",a);
        }
        nst--;
        nsp+=2;
        printf("\n");
    }
    return 0;
}