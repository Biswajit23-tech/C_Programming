#include <stdio.h>
int main()
{
    int a, b, c,d;
    printf("Enter the first number: ");
    scanf("%d", &a);
    printf("Enter the 2nd number:");
    scanf("%d",&b);
    printf("Enter the 3rd number: ");
    scanf("%d",&c);
    printf("Enter the 4th number: ");
    scanf("%d",&d);
    if (a > b && a > c && a>d)
    {
        printf("%d is greatest number.",a);
    }
    if (b > a && b > c && b>d)
    {
        printf("%d is greatest number.",b);
    }
    if (c > a && c > b && c>d)
    {
        printf("%d is greatest number.",c);
    }
    if(d>a && d>b && d>c){
        printf("%d is greatest number.",d);
    }
    else{
        printf("a,b,c,d is equal number");
    }
    return 0;
}