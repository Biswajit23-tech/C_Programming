#include<stdio.h>
void zig_zag(int m){
    if(m==0)
        return;
    printf("%d",m);
    zig_zag(m-1);
    printf("%d",m);
    zig_zag(m-1);
    printf("%d",m);
    return;
}
int main(){
    int n;
    printf("Enter an number: ");
    scanf("%d",&n);
    zig_zag(n);
    return 0;
}