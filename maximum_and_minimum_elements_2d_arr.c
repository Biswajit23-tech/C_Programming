#include<stdio.h>
#define R 3
#define C 3
void find_max_min(int arr[R][C],int rows,int columns,int *max,int *min){
    *max=arr[0][0];
    *min=arr[0][0];
    for(int i=0;i<rows;i++){
        for(int j=0;j<columns;j++){
            if(arr[i][j]>*max){
                *max=arr[i][j];
            }
            if(arr[i][j]<*min){
                *min=arr[i][j];
            }
        }
    }
}
int main(){
    int r,c;
    printf("Enter the number of rows: ");
    scanf("%d",&r);
    printf("Enter the number of columns: ");
    scanf("%d",&c);
    int arr[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    int max_element,min_element;
    find_max_min(arr,r,c,&max_element,&min_element);
    printf("Maximum element: %d\n",max_element);
    printf("Minimum element: %d\n",min_element);
    return 0;
}