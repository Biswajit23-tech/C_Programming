#include<stdio.h>
int main(){
    int i,n;
    int a=0;
    printf("Enter the number: ");
    scanf("%d",&n);
    for(i=2;i<=n-1;i=i+1){
        if(n%i==0){
            a=1;
            break;
        }
    }
    if(n==1)
        printf("1 is neither prime nor composite.");
    else if(a==0)
        printf("The given number is composite\n");
    else
        printf("The number is prime.");
    
    return 0;
}
