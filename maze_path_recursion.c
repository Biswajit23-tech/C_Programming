#include<stdio.h>
int maze(int cr,int cc,int er,int ec ){//cr=current_rows,cc=current_columns,er=Ending_rows,ec=Ending_columns
    int right_ways=0;
    int down_ways=0;
    if(cr==er && cc==ec)
        return 1;
    if(cr==er)//only rightways call
        right_ways=maze(cr,cc+1,er,ec);
    if(cc==ec)// only downwas call 
        down_ways=maze(cr+1,cc,er,ec);
    if(cr<er && cc<ec){
        right_ways=maze(cr,cc+1,er,ec);
        down_ways=maze(cr+1,cc,er,ec);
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
    int no_of_rows=maze(1,1,a,b);
    printf("maze path is: %d.",no_of_rows);
    return 0;
}