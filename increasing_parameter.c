#include<stdio.h>
void greeting(int p,int q){
    if(p>q)
        return;
    printf("%d\n",p);
    greeting(p+1,q);
    return;
}
int main(){
    int n;
    printf("enter a number: ");
    scanf("%d",&n);
    greeting(1,n);
    return 0; 
}