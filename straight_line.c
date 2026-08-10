#include<stdio.h>
int main(){
    int x1,y1,x2,y2,x3,y3;
    int m1;
    int m2;
    printf("Enter the no. x1: ");
    scanf("%d",&x1);
    printf("Enter the no. x2: ");
    scanf("%d",&x2);
    printf("Enter the no. x3: ");
    scanf("%d",&x3);
    printf("Enter the no. y1: ");
    scanf("%d",&y1);
    printf("Enter the no. y2: ");
    scanf("%d",&y2);
    printf("Enter the no. y3: ");
    scanf("%d",&y3);
    m1=(y2-y1)/(x2-x1);
    m2=(y3-y2)/(x3-x2);
    if(m1==m2){
        printf("straight line .");
    }
    else{
        printf("not straight line.");
    }
    return 0;
}