#include<stdio.h>
void pre_in_post(int m){
    if(m==0)
        return;
    printf("pre %d\n",m);
    pre_in_post(m-1);
    printf("In %d\n",m);
    pre_in_post(m-1);
    printf("post %d\n",m);
    return;
}
int main(){
    int n;
    printf("Enter an number: ");
    scanf("%d",&n);
    pre_in_post(n);
    return 0;
}