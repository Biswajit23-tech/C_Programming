#include<stdio.h>
void tower(int m,char s,char h,char d){//s=source,h=helper,d=destination
    if(m==0)
        return;
    tower(m-1,s,d,h);
    printf("%c -> %c\n",s,d);
    tower(m-1,h,s,d);
    return;
}
int main(){
    int n;
    printf("Enter number of disks: ");
    scanf("%d",&n);
    tower(n,'A','B','C');//A=source,B=helper,C=destination//
    return 0;
}