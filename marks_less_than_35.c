#include<stdio.h>
int main(){
    int marks[10];
    for(int i=0;i<10;i++){
        printf("Enter element number %d of marks:\n ",i);
        scanf("%d ",&marks[i]);
    }
    for(int j=0;j<10;j++){
        if(marks[j]<35)
            printf("%d ",j);
    }
    return 0;
}