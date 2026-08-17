#include<stdio.h>
int main(){
    int n,i,j;
    printf("Enter a number of rows and colonms: ");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        char ch=65;
        for(j=1;j<=i;j++){
            if(i%2==0)
                printf("%c ",ch);
            else
                printf("%d ",j);
            ch++;
        }
        printf("\n");
    }
    return 0;
}