#include<stdio.h>
int main(){
    int p,q;
    printf("enter a 1st number: ");
    scanf("%d",&p);
    printf("enter a 2nd number: ");
    scanf("%d",&q);
    p=p+q;
    q=p-q;
    p=p-q;
    printf("The first swapping number is: %d\n",p);
    printf("The 2nd swapping number is: %d ",q);
    return 0;
}