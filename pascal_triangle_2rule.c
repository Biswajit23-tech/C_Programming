#include<stdio.h>
int main(){
    int p;
    printf("enter p: ");
    scanf("%d",&p);
    for(int i=0;i<=p;i++){
        int first=1;
        for(int k=0;k<=p-i;k++){
            printf("  ");
         }
        for(int j=0;j<=i;j++){
            printf(" %d  ",first);
            first=first*(i-j)/(j+1);
        }
        printf("\n");
    }
    return 0;
}
