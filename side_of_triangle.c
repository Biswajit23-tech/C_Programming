#include <stdio.h>
int main()
{
    int a, b, c;
    printf("Enter the first number: ");
    scanf("%d", &a);
    printf("Enter the 2nd number:");
    scanf("%d",&b);
    printf("Enter the 3rd number: ");
    scanf("%d",&c);
    if (a+b > c && a+c > b && b+c > a){
        printf("valid triangle.");
    }
    else{
        printf("invalid triangle.");
    }
    return 0;
}