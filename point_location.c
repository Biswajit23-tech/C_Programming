#include<stdio.h>
int main(){
    int x,y;
    printf("Enter the coordinates: ");
    scanf("%d %d",&x,&y);
    if(x==0 && y==0){
        printf("The point is origin.");//origin=0,0//
    }
    else if(x==0){
        printf("lies on the y-axis.");//y-axis= 0,a//
    }
    else if(y==0){
        printf("lies on the x-axis.");// x-axis= a,0//
    }
    else{
        printf("The point does not lie on x and y axis.");// x=7,y=9//
    }
    return 0;
}