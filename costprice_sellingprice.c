#include<stdio.h>
int main(){
    int cp;//cost price//
    printf("Enter the cost price:");
    scanf("%d",&cp);
    int sp;//selling price//
    printf("Enter the selling price: ");
    scanf("%d",&sp);
    if(cp<sp){
        printf("profit.");
    }
    if(cp>sp){
        printf("loss");
    }
    if (cp==sp)
    {
        printf("no loss, no profit .");
       
    }
    

    
    return 0;
}