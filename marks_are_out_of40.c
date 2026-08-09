#include<stdio.h>
int main(){
    int s1=35;
    int s2=30;
    int s3=25;
    int s4=20;
    float total_obtain=(s1+s2+s3+s4);
    float total_marks=4*40;
    float p=(total_obtain/total_marks)*100;
    printf("%f",p);
    return 0;
}