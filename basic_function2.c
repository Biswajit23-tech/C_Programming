#include<stdio.h>
void england(){
    printf("you are in England.\n");
    return;
}
void astralia(){
    printf("you are in Astralia.\n");
    england();
    return;
}
void india(){
    printf("you are in India.\n");
    astralia();
    return;
}
int main(){
    india();
    return 0;
}