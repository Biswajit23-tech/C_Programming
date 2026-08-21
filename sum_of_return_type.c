#include<stdio.h>
int sum(int p){
    if(p==1 || p==0)
        return 1;
    int retAns=p+sum(p-1);
    return retAns;
}
int main(){
    int n;
    printf("enter a number: ");
    scanf("%d",&n);
    int return_sum=sum(n);
    printf("%d",return_sum);
    return 0; 
}