#include<stdio.h>
int main(){
    int p,i,j,k,l,m;
    char b=65;
    printf("Enter a number of lines: ");
    scanf("%d",&p);
    int nst=p;
    int nsp=1;
    for(l=1;l<=2*p+1;l++){
        printf("%c ",b);
        b++;
    }
    printf("\n");
    for(i=1;i<=p;i++){
        char ch=65;
        for(j=1;j<=nst;j++){//for star
            printf("%c ",ch);
            ch++;
        }
        for(k=1;k<=nsp;k=k+1){//for spaces
            printf("  ");
            ch++;
        }

        for(m=1;m<=nst;m++){//for star
            printf("%c ",ch);
            ch++;
        }
        nst--;
        nsp+=2;
        printf("\n");
    }
    return 0;
}