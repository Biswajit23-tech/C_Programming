#include<stdio.h>
int main(){
    int arr[6]={1,2,3,4,5,6};
    arr[3]=40;//{1,2,3,40,5,6}
    arr[1]=20;//{1,20,3,4,5,6}
    printf("%d %d %d %d %d %d\n",arr[0],arr[1],arr[2],arr[3],arr[4],arr[5]);
    char ar[6]={'A','B','C','D','E','F'};
    ar[1]='D';
    ar[3]='B';
    printf("%c %c %c %c %c %c",ar[0],ar[1],ar[2],ar[3],ar[4],ar[5]);
    return 0;

}