#include<stdio.h>
int main(){
    int n,i,j;
    printf("Enter a number of rows and colonms: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        char ch=65;
        for(j=1;j<=i;j++){
            printf("%d %c ",j,ch);
            ch++;
        }
        printf("\n");
    }
    return 0;
}