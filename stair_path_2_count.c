#include<stdio.h>
int stair(int p){
    if(p==1)
        return 1;
    if(p==2)
        return 2;
    if(p==3)
        return 4;
    int stairAns=stair(p-1)+stair(p-2)+stair(p-3);
    return stairAns;
}
int main(){
    int n;
    printf("enter a number: ");
    scanf("%d",&n);
    int ways=stair(n);
    printf("The stair path: %d",ways);
    return 0; 
}