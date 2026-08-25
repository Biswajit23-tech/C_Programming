#include<stdio.h>
void reverse(int arr[],int si,int ei){//si=starting input,ei=ending input
for(int i=si,j=ei;i<j;i++,j--){
    int temp=arr[i];
    arr[i]=arr[j];
    arr[j]=temp;
}
return;
}
int main(){
    int n;
    int k=3;
    printf("enter number: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<=n-1;i++){
        printf("");
        scanf("%d ",&arr[i]);
    }
    k=k%n;
    reverse(arr,0,n-1);
    reverse(arr,0,k-1);
    reverse(arr,k,n-1);
    for(int j=0;j<n;j++){
        printf("%d ",arr[j]);
    }
    return 0;
}