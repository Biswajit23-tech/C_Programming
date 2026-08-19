#include<stdio.h>
int main(){
    int p,temp,q;
    printf("enter a 1st number: ");
    scanf("%d",&p);
    printf("enter a 2nd number: ");
    scanf("%d",&q);
    temp=p;
    p=q;
    q=temp;
    printf("The first swapping number is: %d\n",p);
    printf("The 2nd swapping number is: %d ",q);
    return 0;
}
