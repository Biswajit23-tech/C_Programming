#include<stdio.h>
int maze2(int n,int m ){
    int right_ways=0;
    int down_ways=0;
    if(n==1 && m==1)
        return 1;
    if(n==1)
        right_ways+=maze2(n,m-1);
    if(m==1)
        down_ways+=maze2(n-1,m);
    if(n>1 && m>1){
        right_ways+=maze2(n,m-1);
        down_ways+=maze2(n-1,m);
    }
    int total_ways=right_ways+down_ways;
    return total_ways;
}
int main(){
    int a,b;
    printf("Enter no of rows of the maze: ");
    scanf("%d",&a);
    printf("Enter no of columns of the maze: ");
    scanf("%d",&b);
    int no_of_ways=maze2(a,b);
    printf("maze path is: %d.",no_of_ways);
    return 0;
}