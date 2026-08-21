#include<stdio.h>
void increasing(int p){
    if(p==0)
        return;
    increasing(p-1);
    printf("%d\n",p);
    return;
}
int main(){
    int n;
    printf("enter a number: ");
    scanf("%d",&n);
    increasing(n);
    return 0; 
}